// 功能：通过过程链接表转发对 spappframework::ActivityManagerImpl::unloadPlugin 的调用。
// 名称：unloadPlugin
// 地址：0x41f95f24
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
spappframework::ActivityManagerImpl::unloadPlugin
          (ActivityManagerImpl *this,QPluginLoader *param_1,QString *param_2)

{
  unloadPlugin(this,param_1,param_2);
  return;
}
