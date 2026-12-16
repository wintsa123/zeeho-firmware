// 功能：析构 ServiceReply 对象。
// 名称：~ServiceReply
// 地址：0x17f5c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017f10) */
/* WARNING: Removing unreachable block (ram,0x00017f16) */
/* accessory::ServiceReply::~ServiceReply() */

void __thiscall accessory::ServiceReply::~ServiceReply(ServiceReply *this)

{
  *(undefined4 *)this = 0x3da44;
  *(undefined4 *)(this + 4) = 0x3da74;
  *(undefined **)this = &DAT_0003d9e4;
  *(undefined **)(this + 4) = &DAT_0003da10;
  return;
}
