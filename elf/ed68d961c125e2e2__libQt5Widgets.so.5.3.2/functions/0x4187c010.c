// 功能：构造 QGridLayout 对象。
// 名称：QGridLayout
// 地址：0x4187c010
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::QGridLayout() */

QGridLayout * __thiscall QGridLayout::QGridLayout(QGridLayout *this)

{
  QLayoutPrivate *pQVar1;

  pQVar1 = operator_new(200);
  FUN_4187aa62();
  QLayout::QLayout((QLayout *)this,pQVar1,(QLayout *)0x0,(QWidget *)0x0);
  *(undefined ***)this = &PTR_metaObject_41a300cc;
  *(undefined ***)(this + 8) = &PTR__QGridLayout_41a3014c;
  FUN_4187ca50(*(undefined4 *)(this + 4),1);
  return this;
}
