// 功能：发出 DashTheme04 的 sig_updateFrontTemperature 信号。
// 名称：sig_updateFrontTemperature
// 地址：0x186a38
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::sig_updateFrontTemperature(QString, bool) */

void DashTheme04::sig_updateFrontTemperature(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)staticMetaObject,3,&local_14);
  return;
}
