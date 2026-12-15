// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBrush::~QBrush、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b4c98e
// 地址：0x41b4c98e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4c98e(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  QBrush::~QBrush((QBrush *)((int)param_1 + 0xc));
  operator_delete(param_1);
  return;
}
