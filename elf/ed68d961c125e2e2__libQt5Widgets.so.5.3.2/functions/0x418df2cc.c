// 功能：析构 QLabel 对象。
// 名称：~QLabel
// 地址：0x418df2cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::~QLabel() */

QLabel * __thiscall QLabel::~QLabel(QLabel *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2a6b4;
  *(undefined ***)(this + 8) = &PTR__QLabel_41a2a784;
  FUN_418df1da(*(undefined4 *)(this + 4));
  QFrame::~QFrame((QFrame *)this);
  return this;
}
