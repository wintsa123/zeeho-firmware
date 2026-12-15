// 功能：析构 ResourceManagerReceiver 对象。
// 名称：~ResourceManagerReceiver
// 地址：0x233a8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* virtual thunk to resourcemanager::ResourceManagerReceiver::~ResourceManagerReceiver() */

void __thiscall
resourcemanager::ResourceManagerReceiver::~ResourceManagerReceiver(ResourceManagerReceiver *this)

{
  ~ResourceManagerReceiver(this + *(int *)(*(int *)this + -0xc));
  return;
}
