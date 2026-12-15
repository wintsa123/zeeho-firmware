// 功能：析构 NMServiceReply 对象。
// 名称：~NMServiceReply
// 地址：0x159c8
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001597e) */
/* WARNING: Removing unreachable block (ram,0x00015984) */
/* network::NMServiceReply::~NMServiceReply() */

NMServiceReply * __thiscall network::NMServiceReply::~NMServiceReply(NMServiceReply *this)

{
  *(undefined4 *)this = 0x27ab0;
  *(undefined4 *)(this + 4) = 0x27ae0;
  accessory::ServiceReply::~ServiceReply((ServiceReply *)this);
  return this;
}
