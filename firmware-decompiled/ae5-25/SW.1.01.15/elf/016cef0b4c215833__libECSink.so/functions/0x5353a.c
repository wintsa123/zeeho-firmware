// 功能：析构 _Deque_base 对象。
// 名称：~_Deque_base
// 地址：0x5353a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> >
   >::~_Deque_base() */

_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> * __thiscall
std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
~_Deque_base(_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
             *this)

{
  if (*(int *)this != 0) {
    _M_destroy_nodes(this,*(shared_ptr ***)(this + 0x14),(shared_ptr **)(*(int *)(this + 0x24) + 4))
    ;
    _M_deallocate_map(this,*(shared_ptr ***)this,*(uint *)(this + 4));
  }
  _Deque_impl::~_Deque_impl((_Deque_impl *)this);
  return this;
}
