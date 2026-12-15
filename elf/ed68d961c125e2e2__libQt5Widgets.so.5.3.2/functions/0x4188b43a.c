// 功能：构造 QWidgetAction 对象。
// 名称：QWidgetAction
// 地址：0x4188b43a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetAction::QWidgetAction(QObject*) */

QWidgetAction * __thiscall QWidgetAction::QWidgetAction(QWidgetAction *this,QObject *param_1)

{
  QActionPrivate *this_00;

  this_00 = operator_new(0xa8);
  QActionPrivate::QActionPrivate(this_00);
  *(undefined **)this_00 = &DAT_41a271f4;
  *(undefined4 *)(this_00 + 0x94) = 0;
  *(undefined4 *)(this_00 + 0x98) = 0;
  *(undefined4 **)(this_00 + 0x9c) = &QListData::shared_null;
  this_00[0xa0] = (QActionPrivate)((byte)this_00[0xa0] & 0xfc);
  QAction::QAction((QAction *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41a28818;
  return this;
}
