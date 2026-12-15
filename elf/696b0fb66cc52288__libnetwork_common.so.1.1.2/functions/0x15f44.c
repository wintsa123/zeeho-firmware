// 功能：析构 NMServiceItemFactory 对象。
// 名称：~NMServiceItemFactory
// 地址：0x15f44
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceItemFactory::~NMServiceItemFactory() */

NMServiceItemFactory * __thiscall
network::NMServiceItemFactory::~NMServiceItemFactory(NMServiceItemFactory *this)

{
  ~NMServiceItemFactory(this);
  operator_delete(this,0xc);
  return this;
}
