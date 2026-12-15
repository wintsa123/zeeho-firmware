// 功能：析构 NMServiceReply 对象。
// 名称：~NMServiceReply
// 地址：0x182c6
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NMServiceReply::~NMServiceReply() */

void __thiscall network::NMServiceReply::~NMServiceReply(NMServiceReply *this)

{
  ~NMServiceReply(this + *(int *)(*(int *)this + -0xc));
  return;
}
