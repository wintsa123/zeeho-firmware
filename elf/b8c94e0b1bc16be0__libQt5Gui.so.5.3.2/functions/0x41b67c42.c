// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b67c42
// 地址：0x41b67c42
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b67c42(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = param_3 * param_2;
  if (iVar1 < param_4 * param_1) {
    iVar1 = param_4 * param_1;
  }
  iVar1 = param_1 * (0xff - param_4) + (0xff - param_3) * param_2 + iVar1;
  return iVar1 + (iVar1 >> 8) + 0x80 >> 8;
}
