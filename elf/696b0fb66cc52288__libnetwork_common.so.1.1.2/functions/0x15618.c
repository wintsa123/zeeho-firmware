// 功能：构造 NMServiceNotifyFactory 对象。
// 名称：NMServiceNotifyFactory
// 地址：0x15618
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceNotifyFactory::NMServiceNotifyFactory() */

NMServiceNotifyFactory * __thiscall
network::NMServiceNotifyFactory::NMServiceNotifyFactory(NMServiceNotifyFactory *this)

{
  android::RefBase::RefBase((RefBase *)(this + 4));
  *(undefined4 *)this = 0x27d58;
  *(undefined4 *)(this + 4) = 0x27d80;
  return this;
}
