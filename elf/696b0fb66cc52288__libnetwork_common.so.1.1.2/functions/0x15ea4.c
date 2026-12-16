// 功能：析构 NMServiceReplyFactory 对象。
// 名称：~NMServiceReplyFactory
// 地址：0x15ea4
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceReplyFactory::~NMServiceReplyFactory() */

NMServiceReplyFactory * __thiscall
network::NMServiceReplyFactory::~NMServiceReplyFactory(NMServiceReplyFactory *this)

{
  ~NMServiceReplyFactory(this);
  operator_delete(this,0xc);
  return this;
}
