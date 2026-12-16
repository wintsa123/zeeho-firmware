// 功能：TryAcquire 的等待谓词：已关闭或资源池非空时返回真
// 名称：operator()
// 地址：0x32786c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::ExclusiveOwnershipResourceManager<void*>::TryAcquire(void*)::{lambda()#1}::TEMPNAMEPLACEHOLDERVALUE()
   const */

undefined4 __thiscall
Aws::Utils::ExclusiveOwnershipResourceManager<void*>::TryAcquire(void*)::{lambda()#1}::operator()
          (_lambda___1_ *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = std::atomic<bool>::load((atomic<bool> *)(*(int *)this + 0x58),5);
  if ((iVar1 == 0) &&
     (iVar1 = std::vector<void*,std::allocator<void*>>::size
                        (*(vector<void*,std::allocator<void*>> **)this), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
