// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFileInfo::QFileInfo、FUN_41920da4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41920dc4
// 地址：0x41920dc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41920dc4(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = &QArrayData::shared_null;
    QFileInfo::QFileInfo((QFileInfo *)(param_1 + 1));
  }
  else {
    FUN_41920da4();
  }
  return param_1;
}
