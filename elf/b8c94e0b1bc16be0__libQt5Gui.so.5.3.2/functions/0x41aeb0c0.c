// 功能：析构 QKeyMapper 对象。
// 名称：~QKeyMapper
// 地址：0x41aeb0c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QKeyMapper::~QKeyMapper() */

QKeyMapper * __thiscall QKeyMapper::~QKeyMapper(QKeyMapper *this)

{
  ~QKeyMapper(this);
  operator_delete(this);
  return this;
}
