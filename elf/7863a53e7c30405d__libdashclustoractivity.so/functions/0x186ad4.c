// 功能：发出 DashTheme04 的 sig_updateRearDeviceNoLearn 信号。
// 名称：sig_updateRearDeviceNoLearn
// 地址：0x186ad4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::sig_updateRearDeviceNoLearn(bool) */

void DashTheme04::sig_updateRearDeviceNoLearn(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)staticMetaObject,6,&local_10);
  return;
}
