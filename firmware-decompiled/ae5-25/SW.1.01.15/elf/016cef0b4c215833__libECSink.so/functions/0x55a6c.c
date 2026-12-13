// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<VideoSessionStartWorkItem,void>
// 地址：0x55a6c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<OALWorkItem,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<VideoSessionStartWorkItem,
   void>(VideoSessionStartWorkItem*) */

__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<VideoSessionStartWorkItem,void>
          (__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2> *this,
          VideoSessionStartWorkItem *param_1)

{
  *(VideoSessionStartWorkItem **)this = param_1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<VideoSessionStartWorkItem*>
            (this + 4,param_1);
  _M_enable_shared_from_this_with<VideoSessionStartWorkItem,VideoSessionStartWorkItem>
            ((VideoSessionStartWorkItem *)this);
  return this;
}
