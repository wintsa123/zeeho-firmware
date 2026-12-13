// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x53e8e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>*>::~new_allocator() */

new_allocator<std::shared_ptr<OALWorkItem>*> * __thiscall
__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>*>::~new_allocator
          (new_allocator<std::shared_ptr<OALWorkItem>*> *this)

{
  return this;
}
