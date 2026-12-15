// 功能：构造 QStatusBar 对象。
// 名称：QStatusBar
// 地址：0x418f670c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStatusBar::QStatusBar(QWidget*) */

QStatusBar * __thiscall QStatusBar::QStatusBar(QStatusBar *this,QWidget *param_1)

{
  QWidgetPrivate *this_00;
  int iVar1;

  this_00 = operator_new(0x114);
  QWidgetPrivate::QWidgetPrivate(this_00,0x50302);
  *(undefined ***)this_00 = &PTR_FUN_418f6e4c_1_41a2b248;
  *(undefined4 **)(this_00 + 0x100) = &QListData::shared_null;
  *(undefined4 **)(this_00 + 0x104) = &QArrayData::shared_null;
  QWidget::QWidget((QWidget *)this,this_00,param_1,0);
  *(undefined ***)this = &PTR_metaObject_41a32840;
  iVar1 = *(int *)(this + 4);
  *(undefined ***)(this + 8) = &PTR__QStatusBar_41a32910;
  *(undefined4 *)(iVar1 + 0x108) = 0;
  *(undefined4 *)(iVar1 + 0x10c) = 0;
  reformat(this);
  return this;
}
