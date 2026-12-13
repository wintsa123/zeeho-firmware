// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<AudioSessionStartWorkItem,void>
// 地址：0x5a81a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<OALWorkItem,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<AudioSessionStartWorkItem,
   void>(AudioSessionStartWorkItem*) */

__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<AudioSessionStartWorkItem,void>
          (__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2> *this,
          AudioSessionStartWorkItem *param_1)

{
  *(AudioSessionStartWorkItem **)this = param_1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioSessionStartWorkItem*>
            (this + 4,param_1);
  _M_enable_shared_from_this_with<AudioSessionStartWorkItem,AudioSessionStartWorkItem>
            ((AudioSessionStartWorkItem *)this);
  return this;
}
