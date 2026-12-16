// 功能：析构 QStrokerOps 对象。
// 名称：~QStrokerOps
// 地址：0x41ba080e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStrokerOps::~QStrokerOps() */

QStrokerOps * __thiscall QStrokerOps::~QStrokerOps(QStrokerOps *this)

{
  ~QStrokerOps(this);
  operator_delete(this);
  return this;
}
