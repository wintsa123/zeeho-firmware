// 功能：析构 NMServiceNotify 对象。
// 名称：~NMServiceNotify
// 地址：0x153a8
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceNotify::~NMServiceNotify() */

NMServiceNotify * __thiscall network::NMServiceNotify::~NMServiceNotify(NMServiceNotify *this)

{
  ~NMServiceNotify(this);
  operator_delete(this,0xc);
  return this;
}
