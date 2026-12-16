// 功能：实现 _bip_ccmp_protect：处理相关业务逻辑；调用 omac1_aes_128、printk、omac1_aes_256，使用字符串 "%s%sRTW: ERROR %s : omac1_aes_128 fail!"，根据条件分支处理。
// 名称：_bip_ccmp_protect
// 地址：0x66f76
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
_bip_ccmp_protect(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0x10) {
    iVar2 = omac1_aes_128(param_1,param_3,param_4,param_5);
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else if (rtw_drv_log_level < 2) {
      uVar1 = 0;
    }
    else {
      printk("%s%sRTW: ERROR %s : omac1_aes_128 fail!",&_LC0,&_LC0,"_bip_ccmp_protect");
      uVar1 = 0;
    }
  }
  else if (param_2 == 0x20) {
    iVar2 = omac1_aes_256();
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else if (rtw_drv_log_level < 2) {
      uVar1 = 0;
    }
    else {
      printk("%s%sRTW: ERROR %s : omac1_aes_256 fail!",&_LC0,&_LC0,"_bip_ccmp_protect");
      uVar1 = 0;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar1 = 0;
  }
  else {
    printk("%s%sRTW: ERROR %s : key_len not match!",&_LC0,&_LC0,"_bip_ccmp_protect");
    uVar1 = 0;
  }
  return uVar1;
}
