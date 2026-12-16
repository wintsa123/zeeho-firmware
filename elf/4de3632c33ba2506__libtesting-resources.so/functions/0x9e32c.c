// 功能：析构 BaseTestMemorySystem 对象。
// 名称：~BaseTestMemorySystem
// 地址：0x9e32c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* BaseTestMemorySystem::~BaseTestMemorySystem() */

BaseTestMemorySystem * __thiscall
BaseTestMemorySystem::~BaseTestMemorySystem(BaseTestMemorySystem *this)

{
  *(undefined ***)this = &PTR__BaseTestMemorySystem_000eb698;
  Aws::Utils::Memory::MemorySystemInterface::~MemorySystemInterface((MemorySystemInterface *)this);
  return this;
}
