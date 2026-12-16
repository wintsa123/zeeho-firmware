// 功能：Api_BtPhone：判断是否为 SignalAddr。
// 名称：isSignalAddr
// 地址：0x2f5ba
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::isSignalAddr(_BTAddr, _BTAddr) */

undefined4
Api_BtPhone::isSignalAddr
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_4;

  local_18 = param_2;
  uStack_14 = param_3;
  local_4 = param_4;
  iVar3 = 0;
  pcVar1 = (char *)&local_18;
  pcVar2 = (char *)&local_4;
  do {
    if (*pcVar1 != *pcVar2) {
      return 0;
    }
    iVar3 = iVar3 + 1;
    pcVar1 = pcVar1 + 1;
    pcVar2 = pcVar2 + 1;
  } while (iVar3 != 6);
  return 1;
}
