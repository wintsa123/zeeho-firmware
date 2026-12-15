// 功能：析构 QInputMethod 对象。
// 名称：~QInputMethod
// 地址：0x41aea83c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethod::~QInputMethod() */

QInputMethod * __thiscall QInputMethod::~QInputMethod(QInputMethod *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf15fc;
  QObject::~QObject((QObject *)this);
  return this;
}
