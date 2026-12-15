// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006c808，操作全局量 LAB_0006ce40，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006ce34
// 地址：0x6ce34
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0006ce34(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;

  uVar1 = 0;
  puVar2 = (undefined4 *)0x0;
  while (puVar4 = param_1, puVar4 != (undefined4 *)0x0) {
    uVar1 = uVar1 + 1;
    if (param_2 < uVar1) goto LAB_0006ce40;
    puVar2 = puVar4;
    param_1 = (undefined4 *)*puVar4;
  }
  if (param_2 < uVar1) {
LAB_0006ce40:
    iVar3 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      iVar3 = 0;
      while (puVar4 != (undefined4 *)0x0) {
        puVar4 = (undefined4 *)*puVar4;
        iVar3 = iVar3 + 1;
        FUN_0006c808();
      }
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}
