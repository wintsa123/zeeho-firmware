// 功能：析构 IMemory 对象。
// 名称：~IMemory
// 地址：0x304fc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000303ee) */
/* WARNING: Removing unreachable block (ram,0x000303f4) */
/* android::IMemory::~IMemory() */

IMemory * __thiscall android::IMemory::~IMemory(IMemory *this)

{
  *(undefined4 *)this = 0x47d2c;
  *(undefined4 *)(this + 4) = 0x47d5c;
  IInterface::~IInterface((IInterface *)this);
  return this;
}
