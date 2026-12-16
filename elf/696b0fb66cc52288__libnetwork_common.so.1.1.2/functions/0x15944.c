// 功能：构造 NMServiceReply 对象。
// 名称：NMServiceReply
// 地址：0x15944
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceReply::NMServiceReply() */

NMServiceReply * __thiscall network::NMServiceReply::NMServiceReply(NMServiceReply *this)

{
  accessory::ServiceReply::ServiceReply((ServiceReply *)this);
  *(undefined4 *)this = 0x27ab0;
  *(undefined4 *)(this + 4) = 0x27ae0;
  return this;
}
