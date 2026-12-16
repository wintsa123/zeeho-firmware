// 功能：实现 driver_bt_vendor_mct_stop：清理、释放相关资源或注销对象；调用 driver_get_log_level、fprintf、memset，使用字符串 "[GOC-D] bt mct stop start%s"，并访问全局量 DAT_0013cd28，根据条件分支处理。
// 名称：driver_bt_vendor_mct_stop
// 地址：0x29be8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_bt_vendor_mct_stop(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_14 [2];

  local_14[0] = 0;
  DAT_0013cd28 = 0;
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] bt mct stop start%s","\n");
  }
  iVar1 = (*DAT_00143ba0)(0,local_14);
  if (iVar1 < 0) {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] BT_VND_OP_POWER_CTRL off error,result:%d%s",iVar1,"\n");
    }
  }
  else {
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] BT_VND_OP_POWER_CTRL off succeed%s","\n");
    }
  }
  (*DAT_00143ba0)(4,0);
  memset(&DAT_0013135c,-1,0x10);
  return;
}
