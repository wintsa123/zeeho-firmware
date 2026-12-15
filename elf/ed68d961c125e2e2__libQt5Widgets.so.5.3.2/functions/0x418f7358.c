// 功能：构造 QTabBar 对象。
// 名称：QTabBar
// 地址：0x418f7358
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::QTabBar(QWidget*) */

QTabBar * __thiscall QTabBar::QTabBar(QTabBar *this,QWidget *param_1)

{
  QWidgetPrivate *this_00;

  this_00 = operator_new(0x158);
  QWidgetPrivate::QWidgetPrivate(this_00,0x50302);
  *(undefined4 *)(this_00 + 0x100) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x104) = 0xffffffff;
  *(undefined2 *)(this_00 + 0x10c) = 0x100;
  *(undefined ***)this_00 = &PTR_FUN_418fa7b4_1_41a2b26c;
  *(undefined4 *)(this_00 + 0x108) = 0;
  *(undefined4 *)(this_00 + 0x110) = 0;
  *(undefined4 *)(this_00 + 0x128) = 0xffffffff;
  *(undefined4 *)(this_00 + 300) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x130) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x134) = 0xffffffff;
  *(undefined4 **)(this_00 + 0x114) = &QListData::shared_null;
  *(undefined2 *)(this_00 + 0x13e) = 0x100;
  *(undefined4 *)(this_00 + 0x144) = 1;
  *(undefined4 *)(this_00 + 0x148) = 0;
  *(undefined4 *)(this_00 + 0x14c) = 0;
  *(undefined4 *)(this_00 + 0x150) = 1;
  *(undefined4 *)(this_00 + 0x120) = 0;
  *(undefined4 *)(this_00 + 0x124) = 0;
  this_00[0x13c] = (QWidgetPrivate)0x0;
  this_00[0x140] = (QWidgetPrivate)0x0;
  *(undefined4 *)(this_00 + 0x154) = 0;
  QWidget::QWidget((QWidget *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2b2ec;
  *(undefined ***)(this + 8) = &PTR__QTabBar_41a2b3d0;
  FUN_418f71fc(*(undefined4 *)(this + 4));
  return this;
}
