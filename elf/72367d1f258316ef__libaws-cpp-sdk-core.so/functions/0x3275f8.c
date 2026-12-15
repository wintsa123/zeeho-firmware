// 功能：构造 ExclusiveOwnershipResourceManager 对象。
// 名称：ExclusiveOwnershipResourceManager
// 地址：0x3275f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::ExclusiveOwnershipResourceManager<void*>::ExclusiveOwnershipResourceManager() */

ExclusiveOwnershipResourceManager<void*> * __thiscall
Aws::Utils::ExclusiveOwnershipResourceManager<void*>::ExclusiveOwnershipResourceManager
          (ExclusiveOwnershipResourceManager<void*> *this)

{
  std::vector<void*,std::allocator<void*>>::vector((vector<void*,std::allocator<void*>> *)this);
  std::mutex::mutex((mutex *)(this + 0xc));
  std::condition_variable::condition_variable((condition_variable *)(this + 0x28));
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0x58),false);
  return this;
}
