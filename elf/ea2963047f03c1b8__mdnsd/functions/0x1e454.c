// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c、FUN_00033476、s、FUN_000336f0、FUN_0001db40，使用字符串 "No cache space: Delivering non-cached result …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e454
// 地址：0x1e454
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001e454(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  FUN_0003cd9c(0,"No cache space: Delivering non-cached result for %##s",
               *(undefined4 *)(param_1 + 0x7ffc),0x7ffc,param_4);
  iVar2 = *(int *)(param_1 + 700);
  if (iVar2 != 0) {
    uVar1 = FUN_00033476(*(undefined2 *)(iVar2 + 0x270));
    FUN_0003cd9c(0,"NoCacheAnswer ERROR m->CurrentQuestion already set: %##s (%s)",iVar2 + 0x170,
                 uVar1,param_4);
  }
  *(undefined4 *)(param_1 + 700) = *(undefined4 *)(param_1 + 0x2b4);
  while (puVar3 = *(undefined4 **)(param_1 + 700), puVar3 != (undefined4 *)0x0) {
    iVar2 = FUN_000336f0(param_2 + 4,puVar3);
    if (iVar2 != 0) {
      FUN_0001db40(param_1,param_2,2);
    }
    if (*(undefined4 **)(param_1 + 700) == puVar3) {
      *(undefined4 *)(param_1 + 700) = *puVar3;
    }
  }
  return;
}
