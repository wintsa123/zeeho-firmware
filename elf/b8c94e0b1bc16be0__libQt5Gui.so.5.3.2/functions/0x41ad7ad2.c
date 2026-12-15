// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6ab4、QArrayData::deallocate，操作全局量 DAT_41bfa73c，根据条件分支处理，返回处理结果。
// 名称：FUN_41ad7ad2
// 地址：0x41ad7ad2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ad7ad2(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_41ad6ab4(*param_1);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)*param_1,4,4);
  }
  if (DAT_41bfa73c == -1) {
    DAT_41bfa73c = -2;
  }
  return param_1;
}
