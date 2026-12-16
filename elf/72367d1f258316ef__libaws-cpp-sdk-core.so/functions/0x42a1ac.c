// 功能：H1 连接更新读窗口：根据写回压或下游窗口算出可补充字节数，累加到连接窗口统计并调用 aws_channel_slot_increment_read_window；失败时打日志并返回 -1
// 名称：FUN_0042a1ac
// 地址：0x42a1ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042a1ac(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  code *pcVar7;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x123);
  }
  if ((*(byte *)(param_1 + 0x168) & 1) == 0) {
    if ((*(byte *)(param_1 + 0x168) & 4) == 0) {
      uVar2 = FUN_0042a064(param_1);
    }
    else {
      uVar2 = FUN_00429fd8(param_1);
    }
    iVar3 = FUN_00428ba0(uVar2,*(undefined4 *)(param_1 + 0x130));
    if (iVar3 != 0) {
      *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + iVar3;
      uVar2 = FUN_00428b64(*(undefined4 *)(param_1 + 0x134),iVar3);
      *(undefined4 *)(param_1 + 0x134) = uVar2;
      iVar3 = aws_channel_slot_increment_read_window(*(undefined4 *)(param_1 + 0x14),iVar3);
      if (iVar3 != 0) {
        piVar4 = (int *)aws_logger_get();
        if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x801), 1 < uVar5))
        {
          pcVar7 = *(code **)*piVar4;
          uVar2 = aws_last_error();
          uVar6 = aws_last_error();
          uVar6 = aws_error_name(uVar6);
          (*pcVar7)(piVar4,2,0x801,
                    "id=%p: Failed to increment read window, error %d (%s). Closing connection.",
                    param_1,uVar2,uVar6);
        }
        return 0xffffffff;
      }
    }
  }
  return 0;
}
