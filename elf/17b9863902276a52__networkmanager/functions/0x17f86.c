// 功能：析构 ServiceReply 对象。
// 名称：~ServiceReply
// 地址：0x17f86
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* virtual thunk to accessory::ServiceReply::~ServiceReply() */

void __thiscall accessory::ServiceReply::~ServiceReply(ServiceReply *this)

{
  ~ServiceReply(this + *(int *)(*(int *)this + -0xc));
  return;
}
