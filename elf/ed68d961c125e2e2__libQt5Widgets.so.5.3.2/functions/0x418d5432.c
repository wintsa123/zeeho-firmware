// 功能：QDockWidget：设置 AllowedAreas。
// 名称：setAllowedAreas
// 地址：0x418d5432
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::setAllowedAreas(QFlags<Qt::DockWidgetArea>) */

void __thiscall QDockWidget::setAllowedAreas(QDockWidget *this,uint param_2)

{
  uint uStack_14;
  void *pvStack_10;
  uint *puStack_c;

  uStack_14 = param_2 & 0xf;
  if (*(uint *)(*(int *)(this + 4) + 0x108) == uStack_14) {
    return;
  }
  *(uint *)(*(int *)(this + 4) + 0x108) = uStack_14;
  puStack_c = &uStack_14;
  pvStack_10 = (void *)0x0;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&pvStack_10);
  return;
}
