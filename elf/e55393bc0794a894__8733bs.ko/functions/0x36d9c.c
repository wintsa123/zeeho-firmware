// 功能：接收 disconnect。
// 名称：receive_disconnect
// 地址：0x36d9c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 receive_disconnect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = get_my_bssid(param_1 + 0xb3e);
  iVar2 = _rtw_memcmp(param_2,uVar1,6);
  if (iVar2 != 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s\n",&_LC1,&_LC1,"receive_disconnect");
    }
    uVar3 = *(uint *)(param_1 + 0xa14);
    if ((uVar3 & 3) == 2) {
      if ((uVar3 & 0x4000) == 0) {
        if ((uVar3 & 0x2700) == 0) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s(%s) - End to Disconnect\n",&_LC1,&_LC1,"receive_disconnect",
                   *(undefined4 *)(param_1 + 0x463c));
          }
        }
        else {
          iVar2 = report_join_res(param_1,0xfffffffe,param_3);
          if (iVar2 != 0) {
            *(undefined4 *)(param_1 + 0xa14) = 0;
          }
        }
      }
      else {
        iVar2 = report_del_sta_event(param_1,param_2,param_3,1,param_4);
        if (iVar2 != 0) {
          *(undefined4 *)(param_1 + 0xa14) = 0;
        }
      }
    }
  }
  return 1;
}
