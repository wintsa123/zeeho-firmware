// 功能：实现 should_forbid_n_rate：检查条件或比较数据并返回判断结果；调用 rtw_get_capability、_rtw_memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：should_forbid_n_rate
// 地址：0x3ff8e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
should_forbid_n_rate(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  uVar2 = rtw_get_capability(param_1 + 0x105);
  if ((uVar2 & 0x10) == 0) {
    uVar3 = 0;
  }
  else if (*(uint *)(param_1 + 0x18d) < 0xd) {
    uVar3 = 1;
  }
  else {
    uVar2 = 0xc;
    do {
      iVar5 = param_1 + 0x191 + uVar2;
      cVar1 = *(char *)(param_1 + 0x191 + uVar2);
      if (cVar1 == '0') {
        iVar4 = _rtw_memcmp(iVar5 + 10,&RSN_CIPHER_SUITE_CCMP,4,0x30,param_4);
        if (iVar4 != 0) {
          return 0;
        }
        iVar4 = _rtw_memcmp(iVar5 + 0xe,&RSN_CIPHER_SUITE_CCMP,4);
        if (iVar4 != 0) {
          return 0;
        }
      }
      else if ((cVar1 == -0x23) &&
              (iVar4 = _rtw_memcmp(iVar5 + 2,&RTW_WPA_OUI,4,0xdd,param_4), iVar4 != 0)) {
        iVar4 = _rtw_memcmp(iVar5 + 0xe,&WPA_CIPHER_SUITE_CCMP,4);
        if (iVar4 != 0) {
          return 0;
        }
        iVar4 = _rtw_memcmp(iVar5 + 0x12,&WPA_CIPHER_SUITE_CCMP,4);
        if (iVar4 != 0) {
          return 0;
        }
      }
      uVar2 = uVar2 + *(byte *)(iVar5 + 1) + 2;
    } while (uVar2 < *(uint *)(param_1 + 0x18d));
    uVar3 = 1;
  }
  return uVar3;
}
