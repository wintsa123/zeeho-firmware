// 功能：发出 BaseWidget 的 sig_sendDeviceIdLearn 信号。
// 名称：sig_sendDeviceIdLearn
// 地址：0x17f0bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::sig_sendDeviceIdLearn(bool, bool) */

void BaseWidget::sig_sendDeviceIdLearn(bool param_1,bool param_2)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)staticMetaObject,8,&local_14);
  return;
}
