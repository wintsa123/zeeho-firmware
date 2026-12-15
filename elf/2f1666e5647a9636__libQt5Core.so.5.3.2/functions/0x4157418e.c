// 功能：析构 QFileSelector 对象。
// 名称：~QFileSelector
// 地址：0x4157418e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSelector::~QFileSelector() */

QFileSelector * __thiscall QFileSelector::~QFileSelector(QFileSelector *this)

{
  *(undefined ***)this = &PTR_metaObject_417875b0;
  QObject::~QObject((QObject *)this);
  return this;
}
