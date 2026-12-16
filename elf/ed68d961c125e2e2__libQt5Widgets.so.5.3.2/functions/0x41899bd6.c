// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_41899bd6
// 地址：0x41899bd6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41899bd6(int param_1)

{
  int iVar1;

  if (param_1 < 0x18) {
    iVar1 = 4;
  }
  else {
    iVar1 = param_1 / 6;
  }
  if (param_1 / 2 <= iVar1) {
    iVar1 = param_1 / 2;
  }
  return iVar1;
}
