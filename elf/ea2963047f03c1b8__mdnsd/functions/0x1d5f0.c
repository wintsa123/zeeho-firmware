// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034170、FUN_0003cd9c、FUN_00031012、FUN_0001d584，使用字符串 "DiscardDeregistrations ERROR m->CurrentRecord…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d5f0
// 地址：0x1d5f0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001d5f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = *(int *)(param_1 + 0x2170);
  if (iVar1 != 0) {
    uVar2 = FUN_00034170(iVar1 + 4,*(int *)(iVar1 + 0x24) + 4,param_1 + 0x2f,0x2170,param_4);
    FUN_0003cd9c(0,"DiscardDeregistrations ERROR m->CurrentRecord already set %s",uVar2);
  }
  *(undefined4 *)(param_1 + 0x2170) = *(undefined4 *)(param_1 + 0x2164);
  while (puVar3 = *(undefined4 **)(param_1 + 0x2170), puVar3 != (undefined4 *)0x0) {
    if ((((puVar3[7] == 0) && (*(char *)((int)puVar3 + 0x4a) == '\0')) &&
        (iVar1 = FUN_00031012(puVar3[8]), iVar1 == 0)) || (*(char *)(puVar3 + 1) != '\x01')) {
      *(undefined4 *)(param_1 + 0x2170) = *puVar3;
    }
    else {
      FUN_0001d584(param_1,puVar3);
    }
  }
  return;
}
