// 功能：析构 ServiceNotify 对象。
// 名称：~ServiceNotify
// 地址：0x2481c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000247d0) */
/* WARNING: Removing unreachable block (ram,0x000247d6) */
/* accessory::ServiceNotify::~ServiceNotify() */

void __thiscall accessory::ServiceNotify::~ServiceNotify(ServiceNotify *this)

{
  *(undefined4 *)this = 0x39a3c;
  *(undefined4 *)(this + 4) = 0x39a6c;
  *(undefined **)this = &DAT_000399dc;
  *(undefined **)(this + 4) = &DAT_00039a08;
  return;
}
