// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x50146
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase> >::~new_allocator() */

new_allocator<std::shared_ptr<OALServiceBase>> * __thiscall
__gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::~new_allocator
          (new_allocator<std::shared_ptr<OALServiceBase>> *this)

{
  return this;
}
