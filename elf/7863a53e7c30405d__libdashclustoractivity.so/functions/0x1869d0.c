// 功能：发出 DashTheme04 的 sig_updateFrontPressure 信号。
// 名称：sig_updateFrontPressure
// 地址：0x1869d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::sig_updateFrontPressure(QString, bool) */

void DashTheme04::sig_updateFrontPressure(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)staticMetaObject,1,&local_14);
  return;
}
