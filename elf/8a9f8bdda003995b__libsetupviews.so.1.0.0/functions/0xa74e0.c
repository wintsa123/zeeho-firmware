// 功能：OnoffHelpWidget：禁用 IconClicked。
// 名称：disableIconClicked
// 地址：0xa74e0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffHelpWidget::disableIconClicked(QStandardItem*) */

void __thiscall OnoffHelpWidget::disableIconClicked(OnoffHelpWidget *this,QStandardItem *param_1)

{
  QStandardItem *local_14;
  void *local_10;
  QStandardItem **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
