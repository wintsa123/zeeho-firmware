// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::ensureData_helper，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b93282
// 地址：0x41b93282
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b93282(int *param_1)

{
  if (*param_1 == 0) {
    QPainterPath::ensureData_helper();
    return;
  }
  return;
}
