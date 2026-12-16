// 功能：析构 ServiceNotify 对象。
// 名称：~ServiceNotify
// 地址：0x15300
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000152b4) */
/* WARNING: Removing unreachable block (ram,0x000152ba) */
/* accessory::ServiceNotify::~ServiceNotify() */

void __thiscall accessory::ServiceNotify::~ServiceNotify(ServiceNotify *this)

{
  *(undefined4 *)this = 0x275b4;
  *(undefined4 *)(this + 4) = 0x275e4;
  *(undefined **)this = &DAT_00027554;
  *(undefined **)(this + 4) = &DAT_00027580;
  return;
}
