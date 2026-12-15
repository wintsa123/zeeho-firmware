// 功能：析构 ServiceReply 对象。
// 名称：~ServiceReply
// 地址：0x171b4
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017168) */
/* WARNING: Removing unreachable block (ram,0x0001716e) */
/* accessory::ServiceReply::~ServiceReply() */

void __thiscall accessory::ServiceReply::~ServiceReply(ServiceReply *this)

{
  *(undefined4 *)this = 0x29990;
  *(undefined4 *)(this + 4) = 0x299c0;
  *(undefined **)this = &DAT_00029930;
  *(undefined **)(this + 4) = &DAT_0002995c;
  return;
}
