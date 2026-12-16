// 功能：实现 _bip_gcmp_protect：处理相关业务逻辑；调用 _rtw_memcpy、aes_gmac、printk，使用字符串 "%s%sRTW: ERROR %s : aes_gmac fail!"，根据条件分支处理，读写参数对象字段。
// 名称：_bip_gcmp_protect
// 地址：0x679c8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
_bip_gcmp_protect(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_24 [6];
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;

  iVar2 = param_1 + param_2 + -0x16;
  _rtw_memcpy(auStack_24,param_1 + 10,6);
  local_1e = *(undefined1 *)(iVar2 + 5);
  local_1d = *(undefined1 *)(iVar2 + 4);
  local_1c = *(undefined1 *)(iVar2 + 3);
  local_1b = *(undefined1 *)(iVar2 + 2);
  local_1a = *(undefined1 *)(iVar2 + 1);
  local_19 = *(undefined1 *)(param_1 + param_2 + -0x16);
  iVar2 = aes_gmac(param_3,param_4,auStack_24,0xc,param_5,param_6,param_7);
  if (iVar2 == 0) {
    uVar1 = 1;
  }
  else if (rtw_drv_log_level < 2) {
    uVar1 = 0;
  }
  else {
    printk("%s%sRTW: ERROR %s : aes_gmac fail!",&_LC0,&_LC0,"_bip_gcmp_protect");
    uVar1 = 0;
  }
  return uVar1;
}
