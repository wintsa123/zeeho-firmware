// 功能：重新计算 NVM 数据库 CRC16 并写入第二页数据库文件、fsync 后再写第一页，实现双页冗余落盘。
// 名称：FUN_00032508
// 地址：0x32508
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool FUN_00032508(void)

{
  FILE *__s;
  size_t sVar1;
  int iVar2;

  DAT_000e94a4 = crc16_ccitt_false(&DAT_000e9218,0x28c);
  __s = fopen(&DAT_000e91d8,"wb+");
  if (__s == (FILE *)0x0) {
    bw_debug(0,"nvm_write_database %s failed,can\'t create",&DAT_000e91d8);
    return false;
  }
  sVar1 = fwrite(&DAT_000e9218,0x290,1,__s);
  if (sVar1 == 1) {
    bw_debug(0,"nvm_write_database %s success",&DAT_000e91d8);
    fflush(__s);
    iVar2 = fileno(__s);
    fsync(iVar2);
    fclose(__s);
    iVar2 = FUN_000322b4(1);
    return iVar2 != 0;
  }
  bw_debug(0,"nvm_write_database %s failed",&DAT_000e91d8);
  fclose(__s);
  return false;
}
