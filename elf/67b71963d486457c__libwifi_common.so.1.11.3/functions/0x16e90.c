// 功能：析构 ServiceNotify 对象。
// 名称：~ServiceNotify
// 地址：0x16e90
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016e44) */
/* WARNING: Removing unreachable block (ram,0x00016e4a) */
/* accessory::ServiceNotify::~ServiceNotify() */

void __thiscall accessory::ServiceNotify::~ServiceNotify(ServiceNotify *this)

{
  *(undefined4 *)this = 0x2944c;
  *(undefined4 *)(this + 4) = 0x2947c;
  *(undefined **)this = &DAT_000293ec;
  *(undefined **)(this + 4) = &DAT_00029418;
  return;
}
