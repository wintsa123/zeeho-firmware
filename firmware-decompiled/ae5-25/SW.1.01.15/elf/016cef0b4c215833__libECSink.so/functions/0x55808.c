// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<VideoSessionStopWorkItem,void>
// 地址：0x55808
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<OALWorkItem>::shared_ptr<VideoSessionStopWorkItem,
   void>(VideoSessionStopWorkItem*) */

shared_ptr<OALWorkItem> * __thiscall
std::shared_ptr<OALWorkItem>::shared_ptr<VideoSessionStopWorkItem,void>
          (shared_ptr<OALWorkItem> *this,VideoSessionStopWorkItem *param_1)

{
  __shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<VideoSessionStopWorkItem,void>
            ((__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2> *)this,param_1);
  return this;
}
