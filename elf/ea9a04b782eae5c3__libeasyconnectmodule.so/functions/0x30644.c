// 功能：发出 EasyConnectModuleImpl 的 supportPhoneControlMirrorSigal 信号。
// 名称：supportPhoneControlMirrorSigal
// 地址：0x30644
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::supportPhoneControlMirrorSigal(bool) */

void EasyConnectModuleImpl::supportPhoneControlMirrorSigal(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,5,&local_10);
  return;
}
