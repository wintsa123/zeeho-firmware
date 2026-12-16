// 功能：析构 NMSNotifyManagerCommon 对象。
// 名称：~NMSNotifyManagerCommon
// 地址：0x15450
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMSNotifyManagerCommon::~NMSNotifyManagerCommon() */

NMSNotifyManagerCommon * __thiscall
network::NMSNotifyManagerCommon::~NMSNotifyManagerCommon(NMSNotifyManagerCommon *this)

{
  ~NMSNotifyManagerCommon(this);
  operator_delete(this,0x44);
  return this;
}
