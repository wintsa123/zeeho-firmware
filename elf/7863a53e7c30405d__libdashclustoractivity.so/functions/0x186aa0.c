// 功能：发出 DashTheme04 的 sig_updateFrontDeviceNoLearn 信号。
// 名称：sig_updateFrontDeviceNoLearn
// 地址：0x186aa0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::sig_updateFrontDeviceNoLearn(bool) */

void DashTheme04::sig_updateFrontDeviceNoLearn(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)staticMetaObject,5,&local_10);
  return;
}
