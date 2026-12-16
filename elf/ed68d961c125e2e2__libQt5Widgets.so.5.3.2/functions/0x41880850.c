// 功能：QWidgetPrivate：设置 SystemClip。
// 名称：setSystemClip
// 地址：0x41880850
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setSystemClip(QPaintDevice*, QRegion const&) */

void __thiscall
QWidgetPrivate::setSystemClip(QWidgetPrivate *this,QPaintDevice *param_1,QRegion *param_2)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  QRegion::operator=((QRegion *)(*(int *)(iVar1 + 0x10) + 0xc),param_2);
  return;
}
