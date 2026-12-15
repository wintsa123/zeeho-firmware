// 功能：析构 NMServiceNotifyFactory 对象。
// 名称：~NMServiceNotifyFactory
// 地址：0x15fe4
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceNotifyFactory::~NMServiceNotifyFactory() */

NMServiceNotifyFactory * __thiscall
network::NMServiceNotifyFactory::~NMServiceNotifyFactory(NMServiceNotifyFactory *this)

{
  ~NMServiceNotifyFactory(this);
  operator_delete(this,0xc);
  return this;
}
