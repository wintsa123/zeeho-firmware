// 功能：创建 IMDS 客户端：要求 bootstrap，分配并初始化互斥量、条件变量、响应缓冲区、重试策略，并用配置建立 HTTP 连接。
// 名称：aws_imds_client_new
// 地址：0x4085d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_imds_client_new(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 *local_b8;
  undefined4 local_b4;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 *local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int *local_18;
  undefined4 *local_14;

  local_b8 = param_2;
  local_b4 = param_1;
  if (param_2[2] == 0) {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_18 + 4))(local_18,0x1802), 1 < uVar1)) {
      (**(code **)*local_18)(local_18,2,0x1802,"Client bootstrap is required for querying IMDS");
    }
    FUN_004071d0(0x22);
  }
  else {
    local_14 = (undefined4 *)aws_mem_calloc(param_1,1,0xa8);
    if (local_14 != (undefined4 *)0x0) {
      iVar2 = aws_mutex_init(local_14 + 0x13);
      if (((iVar2 == 0) && (iVar2 = aws_condition_variable_init(local_14 + 0x1a), iVar2 == 0)) &&
         (iVar2 = aws_byte_buf_init(local_14 + 7,local_b4,0x40), iVar2 == 0)) {
        FUN_00407bdc(local_14 + 0xf);
        FUN_00408244(local_14 + 0x29,1);
        *local_14 = local_b4;
        if (local_b8[6] == 0) {
          uVar3 = g_aws_credentials_provider_http_function_table;
        }
        else {
          uVar3 = local_b8[6];
        }
        local_14[3] = uVar3;
        *(bool *)(local_14 + 6) = local_b8[4] != 1;
        *(undefined1 *)(local_14 + 0x28) = *(undefined1 *)(local_b8 + 5);
        uVar3 = local_b8[1];
        local_14[4] = *local_b8;
        local_14[5] = uVar3;
        memset(&local_2c,0,0x14);
        local_2c = 0;
        local_28 = 0;
        local_24 = FUN_004084c0(2,0,1,1000,0);
        memset(&local_88,0,0x58);
        local_88 = local_b8[2];
        local_84 = 0xffff;
        local_80 = &local_2c;
        local_7c = 0;
        aws_byte_cursor_from_string(&local_c0,DAT_00672548);
        local_70 = local_c0;
        uStack_6c = uStack_bc;
        local_68 = 0x50;
        local_4c = 10;
        local_44 = 0x40854f;
        local_48 = local_14;
        uVar3 = (**(code **)local_14[3])(local_b4,&local_88);
        local_14[1] = uVar3;
        if (local_14[1] != 0) {
          if (local_b8[3] == 0) {
            uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_9c = 0;
            local_94 = 0;
            uStack_90 = 0;
            local_ac = *(undefined4 *)(local_b8[2] + 4);
            uStack_a8 = 1;
            uStack_8c = uStack_98;
            uVar3 = aws_retry_strategy_new_exponential_backoff(local_b4,&local_ac);
            local_14[2] = uVar3;
          }
          else {
            local_14[2] = local_b8[3];
            aws_retry_strategy_acquire(local_14[2]);
          }
          if (local_14[2] != 0) {
            return local_14;
          }
        }
      }
      FUN_00408500(local_14);
    }
  }
  return (undefined4 *)0x0;
}
