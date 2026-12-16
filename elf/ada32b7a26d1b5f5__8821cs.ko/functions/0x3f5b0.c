// 功能：检查 ielen。
// 名称：check_ielen
// 地址：0x3f5b0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool check_ielen(char *param_1,int param_2)

{
  uint uVar1;
  bool bVar2;

  if (param_2 < 2) {
    return param_2 == 0;
  }
  while( true ) {
    uVar1 = (uint)(byte)param_1[1];
    param_2 = param_2 + -2;
    if (param_2 < (int)uVar1) {
      if (rtw_drv_log_level < 4) {
        return false;
      }
      printk("%s%sRTW: IEEE 802.11 element parse failed (id=%d elen=%d left=%lu)\n",&_LC2,&_LC2,
             *param_1,uVar1,param_2);
      return false;
    }
    bVar2 = uVar1 == 2;
    if (uVar1 < 3) {
      bVar2 = *param_1 == -0x23;
    }
    if (bVar2) break;
    param_2 = param_2 - uVar1;
    param_1 = param_1 + uVar1 + 2;
    if (param_2 < 2) {
      return param_2 == 0;
    }
  }
  return false;
}
