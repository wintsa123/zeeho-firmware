// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_0009423c、FUN_0008a68c、FUN_0009426c、FUN_0009427c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008a698
// 地址：0x8a698
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0008a698(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  FUN_000a8b30(param_1,0x1e0,param_3,param_4,param_4);
  iVar1 = FUN_0009423c(param_2);
  piVar4 = (int *)(param_1 + 0x100);
  *(int *)(param_1 + 0x100) = iVar1;
  if (iVar1 == 0) {
    FUN_0008a68c(param_1);
    return 0xffffffff;
  }
  do {
    piVar4 = piVar4 + 1;
    *piVar4 = iVar1;
    iVar1 = iVar1 + 0x100;
  } while (piVar4 != (int *)(param_1 + 0x140));
  iVar1 = FUN_0009426c(param_3,param_4);
  do {
    piVar4 = piVar4 + 1;
    *piVar4 = iVar1;
    iVar1 = iVar1 + 0x100;
  } while (piVar4 != (int *)(param_1 + 0x180));
  iVar1 = FUN_0009427c(0,param_4);
  iVar2 = FUN_00094288(0,param_4);
  piVar4 = (int *)(param_1 + 0x7c);
  iVar3 = iVar1 + 0x2000;
  do {
    piVar4[-0x1f] = iVar1;
    iVar1 = iVar1 + 0x100;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar2;
    iVar2 = iVar2 + 0x100;
  } while (iVar3 != iVar1);
  return 0;
}
