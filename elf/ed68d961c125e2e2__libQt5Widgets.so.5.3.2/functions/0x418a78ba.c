// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBrush::QBrush、QPalette::setBrush、QBrush::~QBrush。
// 名称：FUN_418a78ba
// 地址：0x418a78ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a78ba(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_14;

  uStack_14 = param_2;
  QBrush::QBrush((QBrush *)&uStack_14,param_3,1,param_4,param_1);
  QPalette::setBrush(param_1,5,param_2,(QBrush *)&uStack_14);
  QBrush::~QBrush((QBrush *)&uStack_14);
  return;
}
