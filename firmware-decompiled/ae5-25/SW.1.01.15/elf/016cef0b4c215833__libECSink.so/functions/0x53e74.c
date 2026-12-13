// 功能：构造 allocator 对象。
// 名称：allocator<std::shared_ptr<OALWorkItem>>
// 地址：0x53e74
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::shared_ptr<OALWorkItem>*>::allocator<std::shared_ptr<OALWorkItem>
   >(std::allocator<std::shared_ptr<OALWorkItem> > const&) */

allocator *
std::allocator<std::shared_ptr<OALWorkItem>*>::allocator<std::shared_ptr<OALWorkItem>>
          (allocator *param_1)

{
  __gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>*>::new_allocator
            ((new_allocator<std::shared_ptr<OALWorkItem>*> *)param_1);
  return param_1;
}
