// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7c6a、FUN_414d7b48，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415c7e98
// 地址：0x415c7e98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415c7e98(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_414d7c6a();
  iVar2 = FUN_414d7c6a(param_2);
  if (iVar1 == iVar2) {
    uVar3 = FUN_414d7b48(param_1 + 8,param_2 + 8);
    return uVar3;
  }
  return 0;
}
