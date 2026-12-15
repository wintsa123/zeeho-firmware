// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00091f88、FUN_00092770、FUN_0008a93c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00092810
// 地址：0x92810
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00092810(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = param_4 / 2;
  uVar5 = 0;
  uVar4 = 0;
  iVar2 = param_5;
  FUN_00091f88();
  iVar3 = iVar1 * 4;
  if (param_4 < 0x40) {
    param_1 = param_1 + iVar3;
    FUN_00092770(param_5,param_2,param_3 + iVar3,iVar1,uVar4,uVar5,iVar2);
    FUN_00092770(param_5 + iVar3,param_2 + iVar3,param_3,iVar1);
    FUN_0008a93c(param_1,param_1,param_5,iVar1);
    FUN_0008a93c(param_1,param_1,param_5 + iVar3,iVar1);
    return;
  }
  param_1 = param_1 + iVar3;
  iVar2 = param_5 + param_4 * 4;
  FUN_00092810(param_5,param_2,param_3 + iVar3,iVar1,iVar2);
  FUN_0008a93c(param_1,param_1,param_5,iVar1);
  FUN_00092810(param_5,param_2 + iVar3,param_3,iVar1,iVar2);
  FUN_0008a93c(param_1,param_1,param_5,iVar1);
  return;
}
