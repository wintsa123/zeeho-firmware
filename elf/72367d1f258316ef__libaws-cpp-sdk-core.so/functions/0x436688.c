// 功能：处理入站 PING ACK：断言通道线程，从待处理 ping 链表取最旧项并比较 8 字节数据；匹配时用 aws_high_res_clock_get_ticks 取得当前时间、检查减出 RTT 并换算打印毫秒日志，触发用户 ping 回调，释放该项并返回；不匹配或不完整时处理错误
// 名称：FUN_00436688
// 地址：0x436688
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00436688(undefined4 *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 local_68;
  undefined4 uStack_64;
  int local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_5c = param_3;
  local_58 = param_2;
  local_54 = param_1;
  local_14 = param_3;
  iVar2 = FUN_00433054(param_3 + 0x18c);
  if (iVar2 == 0) {
    local_18 = FUN_004336ac(local_14 + 0x18c);
    local_1c = local_18 + -0x10;
    cVar1 = aws_array_eq(local_58,8,local_1c,8);
    if (cVar1 == '\x01') {
      iVar2 = aws_high_res_clock_get_ticks(&local_40);
      if (iVar2 == 0) {
        iVar2 = FUN_00433aec(local_40,uStack_3c,*(undefined4 *)(local_1c + 8),
                             *(undefined4 *)(local_1c + 0xc),&local_48);
        if (iVar2 == 0) {
          local_20 = (int *)aws_logger_get();
          if ((local_20 != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x801), 5 < uVar3)) {
            pcVar5 = *(code **)*local_20;
            __aeabi_ul2d(local_48,uStack_44);
            (*pcVar5)(local_20,6,0x801,"id=%p: Round trip time is %lf ms, approximately",local_14);
          }
          if (*(int *)(local_1c + 0x1c) != 0) {
            (**(code **)(local_1c + 0x1c))
                      (local_14,*(code **)(local_1c + 0x1c),local_48,uStack_44,0,
                       *(undefined4 *)(local_1c + 0x18));
          }
          aws_mem_release(*(undefined4 *)(local_14 + 0x18),local_1c);
          *local_54 = 0;
          local_54[1] = 0;
          return local_54;
        }
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_24 + 4))(local_24,0x801), 1 < uVar3)) {
          pcVar5 = *(code **)*local_24;
          uVar4 = aws_last_error();
          uVar4 = aws_error_name(uVar4);
          (*pcVar5)(local_24,2,0x801,
                    "id=%p: Overflow from time stamp when PING ACK received, error %s",local_14,
                    uVar4);
        }
        aws_h2err_from_last_error(&local_68);
        local_38 = local_68;
        local_34 = uStack_64;
      }
      else {
        local_28 = (int *)aws_logger_get();
        if ((local_28 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_28 + 4))(local_28,0x801), 1 < uVar3)) {
          pcVar5 = *(code **)*local_28;
          uVar4 = aws_last_error();
          uVar4 = aws_error_name(uVar4);
          (*pcVar5)(local_28,2,0x801,
                    "id=%p: Failed getting the time stamp when PING ACK received, error %s",local_14
                    ,uVar4);
        }
        aws_h2err_from_last_error(&local_68);
        local_38 = local_68;
        local_34 = uStack_64;
      }
    }
    else {
      local_2c = (int *)aws_logger_get();
      if ((local_2c != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_2c + 4))(local_2c,0x801), 1 < uVar3)) {
        (**(code **)*local_2c)
                  (local_2c,2,0x801,"id=%p: %s",local_14,
                   "Received PING ACK with mismatched opaque-data.");
      }
      aws_h2err_from_h2_code(&local_38,1);
    }
    if (*(int *)(local_1c + 0x1c) != 0) {
      (**(code **)(local_1c + 0x1c))
                (local_14,*(code **)(local_1c + 0x1c),0,0,local_34,*(undefined4 *)(local_1c + 0x18))
      ;
    }
    aws_mem_release(*(undefined4 *)(local_14 + 0x18),local_1c);
    *local_54 = local_38;
    local_54[1] = local_34;
  }
  else {
    local_30 = (int *)aws_logger_get();
    if ((local_30 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_30 + 4))(local_30,0x801), 1 < uVar3)) {
      (**(code **)*local_30)(local_30,2,0x801,"id=%p: %s",local_14,"Received extraneous PING ACK.");
    }
    aws_h2err_from_h2_code(local_54,1);
  }
  return local_54;
}
