// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020a34、strcmp，使用字符串 "No ongoing scan/p2p-scan found to abort"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000d7ca0
// 地址：0xd7ca0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d7ca0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar4;
  char *__s1;

  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x20);
  puVar4 = (undefined4 *)*puVar1;
  do {
    if (puVar4 == puVar1) {
      FUN_00020a34(param_1,2,"No ongoing scan/p2p-scan found to abort");
      return 0xffffffff;
    }
    if ((puVar4[4] == param_1) && ((int)((uint)*(byte *)(puVar4 + 7) << 0x1f) < 0)) {
      __s1 = (char *)puVar4[3];
      iVar2 = strcmp(__s1,"scan");
      if ((iVar2 == 0) || (iVar2 = strcmp(__s1,"p2p-scan"), iVar2 == 0)) {
        FUN_00020a34(param_1,2,"Abort an ongoing scan");
        UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x1a8) + 0x260);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          return 0xffffffff;
        }
                    /* WARNING: Could not recover jumptable at 0x000d7d12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*UNRECOVERED_JUMPTABLE)
                          (*(undefined4 *)(param_1 + 0x128),UNRECOVERED_JUMPTABLE,
                           *(undefined4 *)(param_1 + 0x270),*(undefined4 *)(param_1 + 0x274));
        return uVar3;
      }
    }
    puVar4 = (undefined4 *)*puVar4;
  } while( true );
}
