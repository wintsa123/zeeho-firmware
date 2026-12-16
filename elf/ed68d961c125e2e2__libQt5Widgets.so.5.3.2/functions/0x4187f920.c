// 功能：构造 QStackedLayout 对象。
// 名称：QStackedLayout
// 地址：0x4187f920
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedLayout::QStackedLayout(QLayout*) */

QStackedLayout * __thiscall QStackedLayout::QStackedLayout(QStackedLayout *this,QLayout *param_1)

{
  QLayoutPrivate *this_00;

  this_00 = operator_new(0x7c);
  QLayoutPrivate::QLayoutPrivate(this_00);
  *(undefined ***)this_00 = &PTR_FUN_41880138_1_41a27194;
  *(undefined4 **)(this_00 + 0x70) = &QListData::shared_null;
  *(undefined4 *)(this_00 + 0x74) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x78) = 0;
  QLayout::QLayout((QLayout *)this,this_00,param_1,(QWidget *)0x0);
  *(undefined ***)this = &PTR_metaObject_41a302b0;
  *(undefined ***)(this + 8) = &PTR__QStackedLayout_41a3032c;
  return this;
}
