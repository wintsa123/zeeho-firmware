// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_414f55b6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415ae522
// 地址：0x415ae522
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415ae522(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = operator_new(8);
  iVar2 = *param_2;
  piVar1[1] = param_2[1];
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    FUN_414f55b6();
  }
  *param_1 = piVar1;
  return;
}
