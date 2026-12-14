// 功能：实现 pop_front：处理相关业务逻辑；调用 _M_pop_front_aux、std::shared_ptr<OALWorkItem>>>:: destroy<std::shared_ptr<OALWorkItem>>，根据条件分支处理，读写参数对象字段。
// 名称：pop_front
// 地址：0x58874
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::deque<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> >
   >::pop_front() */

void __thiscall
std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::pop_front
          (deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> *this)

{
  if (*(int *)(this + 8) == *(int *)(this + 0x10) + -8) {
    _M_pop_front_aux(this);
  }
  else {
    allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>>>::
    destroy<std::shared_ptr<OALWorkItem>>((allocator *)this,*(shared_ptr **)(this + 8));
    *(int *)(this + 8) = *(int *)(this + 8) + 8;
  }
  return;
}
