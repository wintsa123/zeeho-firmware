// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegion::~QRegion、QPainterPath::~QPainterPath，读写参数对象字段，返回处理结果。
// 名称：FUN_41b8edec
// 地址：0x41b8edec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b8edec(int param_1)

{
  QRegion::~QRegion((QRegion *)(param_1 + 0x38));
  QPainterPath::~QPainterPath((QPainterPath *)(param_1 + 0x34));
  return param_1;
}
