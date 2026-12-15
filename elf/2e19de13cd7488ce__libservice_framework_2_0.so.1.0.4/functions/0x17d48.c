// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000179b4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00017d48
// 地址：0x17d48
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

int FUN_00017d48(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = param_1 + 4;
  iVar1 = *(int *)(param_1 + 8);
  iVar4 = iVar2;
  while (iVar3 = iVar1, iVar3 != 0) {
    iVar1 = FUN_000179b4(iVar3 + 0x10,param_2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(iVar3 + 8);
      iVar4 = iVar3;
    }
    else {
      iVar1 = *(int *)(iVar3 + 0xc);
    }
  }
  if ((iVar2 != iVar4) && (iVar1 = FUN_000179b4(param_2,iVar4 + 0x10), iVar1 != 0)) {
    iVar4 = iVar2;
  }
  return iVar4;
}
