// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_cb_alloc、nl_cb_set、FUN_000db670、FUN_000dab18、FUN_000204c8，使用字符串 "connect"，并访问全局量 LAB_000d9e36_1，根据条件分支处理。
// 名称：FUN_000db6e4
// 地址：0xdb6e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000db6e4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = nl_cb_alloc(0);
  *(int *)(param_1 + 0x60) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    nl_cb_set(iVar1,8,3,&LAB_000d9e36_1,0,param_2);
    nl_cb_set(*(undefined4 *)(param_1 + 0x60),0,3,0xe7759,param_1);
    if (*(int *)(param_1 + 0x5c) == 0) {
      iVar1 = FUN_000db670(*(undefined4 *)(param_1 + 0x60),"connect");
      *(int *)(param_1 + 0x5c) = iVar1;
      uVar2 = 0;
      if (iVar1 != 0) {
        FUN_000dab18(param_1 + 0x5c,&LAB_000da05c_1,*(undefined4 *)(param_1 + 0x60),1);
        uVar2 = 0;
      }
    }
    else {
      FUN_000204c8(2,"nl80211: Connect handle already created (nl_connect=%p)",
                   *(int *)(param_1 + 0x5c));
      uVar2 = 0;
    }
  }
  return uVar2;
}
