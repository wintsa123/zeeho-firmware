// 功能：判断是否为 ap_in_tkip。
// 名称：is_ap_in_tkip
// 地址：0x3fef0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 is_ap_in_tkip(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar2 = rtw_get_capability(param_1 + 0xb86);
  if (((uVar2 & 0x10) != 0) && (0xc < *(uint *)(param_1 + 0xc0e))) {
    uVar2 = 0xc;
    do {
      iVar4 = param_1 + 0xc12 + uVar2;
      cVar1 = *(char *)(param_1 + 0xc12 + uVar2);
      if (cVar1 == '0') {
        iVar3 = _rtw_memcmp(iVar4 + 10,&RSN_TKIP_CIPHER,4,0x30,param_4);
        if (iVar3 != 0) {
          return 1;
        }
      }
      else if (((cVar1 == -0x23) &&
               (iVar3 = _rtw_memcmp(iVar4 + 2,&RTW_WPA_OUI,4,0xdd,param_4), iVar3 != 0)) &&
              (iVar3 = _rtw_memcmp(iVar4 + 0xe,&WPA_TKIP_CIPHER,4), iVar3 != 0)) {
        return 1;
      }
      uVar2 = uVar2 + *(byte *)(iVar4 + 1) + 2;
    } while (uVar2 < *(uint *)(param_1 + 0xc0e));
  }
  return 0;
}
