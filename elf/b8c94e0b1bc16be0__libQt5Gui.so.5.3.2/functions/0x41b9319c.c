// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::~QPainterPath，读写参数对象字段，返回处理结果。
// 名称：FUN_41b9319c
// 地址：0x41b9319c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPainterPath * FUN_41b9319c(QPainterPath *param_1)

{
  QPainterPath::~QPainterPath(param_1 + 4);
  QPainterPath::~QPainterPath(param_1);
  return param_1;
}
