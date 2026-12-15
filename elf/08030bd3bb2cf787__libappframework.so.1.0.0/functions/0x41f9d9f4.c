// 功能：ActivityManagerImpl：设置 DefaultActivity。
// 名称：setDefaultActivity
// 地址：0x41f9d9f4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::setDefaultActivity(QString const&) */

void __thiscall
spappframework::ActivityManagerImpl::setDefaultActivity(ActivityManagerImpl *this,QString *param_1)

{
  QString::operator=((QString *)(this + 0x1c),param_1);
  return;
}
