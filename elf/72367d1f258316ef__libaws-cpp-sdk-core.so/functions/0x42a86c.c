// 功能：请求切换协议：检查待发送流链表是否为空，为空则置协议切换标志与错误码基准 0x80b 并返回 0；仍有待处理流时记录日志并返回错误码 0x26
// 名称：FUN_0042a86c
// 地址：0x42a86c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042a86c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x216);
  }
  iVar2 = FUN_0042944c(param_1 + 0xd0);
  iVar3 = FUN_00429574(param_1 + 0xd0);
  if (iVar2 == iVar3) {
    piVar4 = (int *)aws_logger_get();
    if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x801), 5 < uVar5)) {
      (**(code **)*piVar4)
                (piVar4,6,0x801,
                 "id=%p: Connection has switched protocols, another channel handler must be installed to deal with further data."
                 ,param_1);
    }
    *(byte *)(param_1 + 0x168) = *(byte *)(param_1 + 0x168) | 4;
    aws_h1_connection_lock_synced_data(param_1);
    *(undefined4 *)(param_1 + 0x1a0) = 0x80b;
    aws_h1_connection_unlock_synced_data(param_1);
    uVar6 = 0;
  }
  else {
    piVar4 = (int *)aws_logger_get();
    if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 4))(piVar4,0x801), 1 < uVar5)) {
      (**(code **)*piVar4)
                (piVar4,2,0x801,
                 "id=%p: Cannot switch protocols while further streams are pending, closing connection."
                 ,param_1);
    }
    uVar6 = FUN_00428868(0x26);
  }
  return uVar6;
}
