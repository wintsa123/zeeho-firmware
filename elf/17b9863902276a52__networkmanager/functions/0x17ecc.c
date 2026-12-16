// 功能：析构 ServiceNotify 对象。
// 名称：~ServiceNotify
// 地址：0x17ecc
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017e80) */
/* WARNING: Removing unreachable block (ram,0x00017e86) */
/* accessory::ServiceNotify::~ServiceNotify() */

void __thiscall accessory::ServiceNotify::~ServiceNotify(ServiceNotify *this)

{
  *(undefined4 *)this = 0x3d990;
  *(undefined4 *)(this + 4) = 0x3d9c0;
  *(undefined **)this = &DAT_0003d930;
  *(undefined **)(this + 4) = &DAT_0003d95c;
  return;
}
