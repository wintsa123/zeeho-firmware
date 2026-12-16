// 功能：从 NVM 文件读取 0x290 字节数据库块并用 CRC16-CCITT-FALSE 校验其完整性。
// 名称：FUN_000321c4
// 地址：0x321c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool FUN_000321c4(int param_1)

{
  int iVar1;
  int iVar2;
  FILE *__stream;
  int iVar3;
  size_t sVar4;
  int iVar5;
  char *__name;
  bool bVar6;

  if (param_1 == 1) {
    __name = &DAT_000e9198;
  }
  else {
    __name = &DAT_000e91d8;
  }
  iVar2 = access(__name,4);
  if ((iVar2 != 0) ||
     (__stream = fopen(__name,"rb+"), iVar2 = DAT_000e94a4, __stream == (FILE *)0x0)) {
    return false;
  }
  iVar3 = mem_is_zero(&DAT_000e9218,0x290);
  sVar4 = fread(&DAT_000e9218,0x290,1,__stream);
  iVar1 = DAT_000e94a4;
  if (sVar4 != 1) {
    bw_debug(0,"nvm_read_database %s failed",__name);
    fclose(__stream);
    return false;
  }
  iVar5 = crc16_ccitt_false(&DAT_000e9218,0x28c);
  if (iVar1 != iVar5) {
    bw_debug(0,"nvm_read_database %s crc check",__name);
  }
  bVar6 = iVar1 == iVar5;
  if ((iVar3 == 0) && (iVar2 != DAT_000e94a4)) {
    bw_debug(0,"nvm_read_database %s crc cmp",__name);
    bVar6 = false;
  }
  fclose(__stream);
  return bVar6;
}
