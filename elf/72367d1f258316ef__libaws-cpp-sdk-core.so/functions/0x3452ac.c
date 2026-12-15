// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3452ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::FileSystem::DirectoryEntry*>::~allocator() */

allocator<Aws::FileSystem::DirectoryEntry*> * __thiscall
std::allocator<Aws::FileSystem::DirectoryEntry*>::~allocator
          (allocator<Aws::FileSystem::DirectoryEntry*> *this)

{
  __gnu_cxx::new_allocator<Aws::FileSystem::DirectoryEntry*>::~new_allocator
            ((new_allocator<Aws::FileSystem::DirectoryEntry*> *)this);
  return this;
}
