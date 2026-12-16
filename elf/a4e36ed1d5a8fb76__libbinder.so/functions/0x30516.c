// 功能：析构 IMemory 对象。
// 名称：~IMemory
// 地址：0x30516
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IMemory::~IMemory() */

IMemory * __thiscall android::IMemory::~IMemory(IMemory *this)

{
  ~IMemory(this);
  operator_delete(this,0xc);
  return this;
}
