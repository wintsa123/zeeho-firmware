// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41587058、FUN_4158c3fe，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_415886fa
// 地址：0x415886fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415886fa(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_24;
  undefined4 uStack_20;

  iVar3 = param_2 - param_1 >> 3;
  uStack_20 = param_3;
  while (0 < iVar3) {
    iVar4 = iVar3 >> 1;
    local_24 = param_1;
    FUN_41587058(&local_24,iVar4);
    iVar1 = local_24;
    iVar2 = FUN_4158c3fe(param_3,local_24);
    if (iVar2 == 0) {
      param_1 = iVar1 + 8;
      iVar4 = (iVar3 - iVar4) + -1;
    }
    iVar3 = iVar4;
  }
  return param_1;
}
