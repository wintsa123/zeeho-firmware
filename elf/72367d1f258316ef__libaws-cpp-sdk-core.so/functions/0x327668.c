// 功能：ShutdownAndWait 的等待谓词：判断当前可用资源数是否已达到传入的目标数量
// 名称：operator()
// 地址：0x327668
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::ExclusiveOwnershipResourceManager<void*>::ShutdownAndWait(unsigned
   int)::{lambda()#1}::TEMPNAMEPLACEHOLDERVALUE() const */

bool __thiscall
Aws::Utils::ExclusiveOwnershipResourceManager<void*>::ShutdownAndWait(unsigned_int)::{lambda()#1}::
operator()(_lambda___1_ *this)

{
  int iVar1;

  iVar1 = std::vector<void*,std::allocator<void*>>::size
                    (*(vector<void*,std::allocator<void*>> **)this);
  return iVar1 == **(int **)(this + 4);
}
