// 功能：析构 QKeyMapper 对象。
// 名称：~QKeyMapper
// 地址：0x41aeb080
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QKeyMapper::~QKeyMapper() */

QKeyMapper * __thiscall QKeyMapper::~QKeyMapper(QKeyMapper *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf37f8;
  QObject::~QObject((QObject *)this);
  return this;
}
