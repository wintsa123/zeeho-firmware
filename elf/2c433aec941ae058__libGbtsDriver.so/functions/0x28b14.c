// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 driver_get_log_level、fprintf，使用字符串 "[GOC-D] %s internal_command.opcode = %04X opc…"，并访问全局量 DAT_001386b4，根据条件分支处理。
// 名称：FUN_00028b14
// 地址：0x28b14
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

bool FUN_00028b14(byte *param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  bool bVar4;

  bVar1 = *param_1;
  if (bVar1 == 0xe) {
    uVar2 = *(ushort *)(param_1 + 3);
    iVar3 = driver_get_log_level();
    if (1 < iVar3) {
      fprintf(stdout,"[GOC-D] %s internal_command.opcode = %04X opcode = %04x%s",
              "internal_command_event_match",(uint)DAT_001386b4,(uint)uVar2,"\n");
    }
    bVar4 = (uint)DAT_001386b4 == (uint)uVar2;
  }
  else {
    iVar3 = driver_get_log_level();
    if (iVar3 < 1) {
      bVar4 = false;
    }
    else {
      fprintf(stderr,"[GOC-E] %s: Unhandled event type %02X%s","internal_command_event_match",
              (uint)bVar1,"\n");
      bVar4 = false;
    }
  }
  return bVar4;
}
