// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x4fddc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::shared_ptr<OALServiceBase> >::~allocator() */

allocator<std::shared_ptr<OALServiceBase>> * __thiscall
std::allocator<std::shared_ptr<OALServiceBase>>::~allocator
          (allocator<std::shared_ptr<OALServiceBase>> *this)

{
  __gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::~new_allocator
            ((new_allocator<std::shared_ptr<OALServiceBase>> *)this);
  return this;
}
