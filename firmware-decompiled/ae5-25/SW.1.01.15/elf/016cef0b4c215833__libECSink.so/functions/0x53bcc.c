// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x53bcc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::shared_ptr<OALWorkItem>*>::~allocator() */

allocator<std::shared_ptr<OALWorkItem>*> * __thiscall
std::allocator<std::shared_ptr<OALWorkItem>*>::~allocator
          (allocator<std::shared_ptr<OALWorkItem>*> *this)

{
  __gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>*>::~new_allocator
            ((new_allocator<std::shared_ptr<OALWorkItem>*> *)this);
  return this;
}
