// 功能：QDBusPendingReplyData：设置 MetaTypes。
// 名称：setMetaTypes
// 地址：0x3ff3a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingReplyData::setMetaTypes(int, int const*) */

void __thiscall
QDBusPendingReplyData::setMetaTypes(QDBusPendingReplyData *this,int param_1,int *param_2)

{
  QMutex::lock();
  FUN_0003f850(*(undefined4 *)this,param_1,param_2);
  FUN_0003f6dc(*(undefined4 *)this);
  QMutex::unlock();
  return;
}
