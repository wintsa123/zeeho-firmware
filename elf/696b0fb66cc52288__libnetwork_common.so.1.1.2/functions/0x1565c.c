// 功能：构造 NMServiceItemFactory 对象。
// 名称：NMServiceItemFactory
// 地址：0x1565c
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceItemFactory::NMServiceItemFactory() */

NMServiceItemFactory * __thiscall
network::NMServiceItemFactory::NMServiceItemFactory(NMServiceItemFactory *this)

{
  android::RefBase::RefBase((RefBase *)(this + 4));
  *(undefined4 *)this = 0x27cc0;
  *(undefined4 *)(this + 4) = 0x27ce8;
  return this;
}
