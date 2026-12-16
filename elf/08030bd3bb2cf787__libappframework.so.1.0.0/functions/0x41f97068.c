// 功能：通过过程链接表转发对 spappframework::ActivityManagerImpl::addActivity 的调用。
// 名称：addActivity
// 地址：0x41f97068
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
spappframework::ActivityManagerImpl::addActivity
          (ActivityManagerImpl *this,QString *param_1,QPluginLoader *param_2,Activity *param_3)

{
  addActivity(this,param_1,param_2,param_3);
  return;
}
