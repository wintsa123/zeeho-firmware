// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 driver_get_log_level、fprintf，使用字符串 "[GOC-D] %s internal_command.opcode = %04X opc…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00028ff0
// 地址：0x28ff0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

bool FUN_00028ff0(byte *param_1)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;

  bVar1 = *param_1;
  if (bVar1 == 0xe) {
    uVar2 = *(ushort *)(param_1 + 3);
    iVar4 = driver_get_log_level();
    if (1 < iVar4) {
      fprintf(stdout,"[GOC-D] %s internal_command.opcode = %04X opcode = %04x%s",
              "internal_command_event_match",0,(uint)uVar2,"\n");
    }
    bVar3 = uVar2 == 0;
  }
  else {
    iVar4 = driver_get_log_level();
    if (iVar4 < 1) {
      bVar3 = false;
    }
    else {
      fprintf(stderr,"[GOC-E] %s: Unhandled event type %02X%s","internal_command_event_match",
              (uint)bVar1,"\n");
      bVar3 = false;
    }
  }
  return bVar3;
}
