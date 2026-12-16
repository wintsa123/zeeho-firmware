// 功能：析构 NMServiceNotifyFactory 对象。
// 名称：~NMServiceNotifyFactory
// 地址：0x15ff8
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NMServiceNotifyFactory::~NMServiceNotifyFactory() */

void __thiscall
network::NMServiceNotifyFactory::~NMServiceNotifyFactory(NMServiceNotifyFactory *this)

{
  ~NMServiceNotifyFactory(this + *(int *)(*(int *)this + -0xc));
  return;
}
