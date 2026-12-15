// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "Failed to initialize driver \'%s\'"，并访问全局量 DAT_0015ff00，根据条件分支处理。
// 名称：FUN_000c8fbe
// 地址：0xc8fbe
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c8fbe(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  puVar3 = (undefined4 *)(&DAT_0015ff00)[param_2];
  iVar2 = *param_1;
  if (((code *)puVar3[0x1b] != (code *)0x0) &&
     (iVar4 = *(int *)(iVar2 + 0x50), *(int *)(iVar4 + param_2 * 4) == 0)) {
    uVar1 = (*(code *)puVar3[0x1b])(iVar2);
    *(undefined4 *)(iVar4 + param_2 * 4) = uVar1;
    if (*(int *)(*(int *)(iVar2 + 0x50) + param_2 * 4) == 0) {
      FUN_000204c8(5,"Failed to initialize driver \'%s\'",*puVar3);
      return 0xffffffff;
    }
  }
  iVar2 = *(int *)(iVar2 + 0x50);
  param_1[0x6a] = (int)puVar3;
  param_1[0x4b] = *(int *)(iVar2 + param_2 * 4);
  return 0;
}
