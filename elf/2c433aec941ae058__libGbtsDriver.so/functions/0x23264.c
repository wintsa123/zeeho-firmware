// 功能：读取 goc_random。
// 名称：get_goc_random
// 地址：0x23264
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

ulong get_goc_random(void)

{
  int iVar1;
  int iVar2;
  ulong local_14 [2];

  local_14[0] = 0;
  iVar1 = open("/dev/urandom",0);
  if (iVar1 == -1) {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      local_14[0] = 0;
    }
    else {
      fprintf(stderr,"[GOC-E] ---->goc urandom err%s","\n");
      local_14[0] = 0;
    }
  }
  else {
    read(iVar1,local_14,4);
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] --->goc random %lx%s",local_14[0],"\n");
    }
    close(iVar1);
  }
  return local_14[0];
}
