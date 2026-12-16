// 功能：初始化后台日志通道：分配 0x80 字节状态，依次初始化互斥量、队列、条件变量和线程，设置 vtable 并以 AwsLogger 线程名启动 worker，失败逐项清理
// 名称：aws_log_channel_init_background
// 地址：0x578054
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_log_channel_init_background(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;

  local_34 = param_3;
  local_30 = param_2;
  local_2c = param_1;
  local_14 = aws_mem_calloc(param_2,1,0x80);
  if (local_14 != 0) {
    *(undefined1 *)(local_14 + 0x78) = 0;
    iVar1 = aws_mutex_init(local_14);
    if (iVar1 == 0) {
      iVar1 = FUN_005773dc(local_14 + 0x28,local_30,10,4);
      if (iVar1 == 0) {
        iVar1 = aws_condition_variable_init(local_14 + 0x40);
        if (iVar1 == 0) {
          iVar1 = aws_thread_init(local_14 + 0x1c,local_30);
          if (iVar1 == 0) {
            *local_2c = &DAT_006881fc;
            local_2c[1] = local_30;
            local_2c[3] = local_14;
            local_2c[2] = local_34;
            puVar2 = (undefined4 *)aws_default_thread_options();
            local_28 = *puVar2;
            uStack_24 = puVar2[1];
            uStack_20 = puVar2[2];
            local_1c = puVar2[3];
            local_18 = puVar2[4];
            aws_byte_cursor_from_c_str(&local_40,"AwsLogger");
            local_1c = local_40;
            local_18 = uStack_3c;
            iVar1 = aws_thread_launch(local_14 + 0x1c,0x577f15,local_2c,&local_28);
            if (iVar1 == 0) {
              return 0;
            }
            aws_thread_clean_up(local_14 + 0x1c);
          }
          aws_condition_variable_clean_up(local_14 + 0x40);
        }
        FUN_005775fa(local_14 + 0x28);
      }
      aws_mutex_clean_up(local_14);
    }
    aws_mem_release(local_30,local_14);
  }
  return 0xffffffff;
}
