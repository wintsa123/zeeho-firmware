// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41963abc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41980dbc
// 地址：0x41980dbc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41980dbc(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41963abc(*(undefined4 *)(*(int *)(param_1 + 0x20) + 4));
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
