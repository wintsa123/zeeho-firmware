// 功能：检查 database。
// 名称：check_database
// 地址：0x1e85c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 check_database(void)

{
  int iVar1;

  iVar1 = access((char *)&DAT_001315b4,0);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = driver_get_log_level();
  if (iVar1 < 1) {
    return 0;
  }
  fprintf(stderr,"[GOC-E] file not access%s","\n");
  return 0;
}
