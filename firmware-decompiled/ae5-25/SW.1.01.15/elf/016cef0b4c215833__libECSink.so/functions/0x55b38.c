// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<VideoSessionECReport,void>
// 地址：0x55b38
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<ECReportEvent, (__gnu_cxx::_Lock_policy)2>::__shared_ptr<VideoSessionECReport,
   void>(VideoSessionECReport*) */

__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<VideoSessionECReport,void>
          (__shared_ptr<ECReportEvent,(__gnu_cxx::_Lock_policy)2> *this,
          VideoSessionECReport *param_1)

{
  *(VideoSessionECReport **)this = param_1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<VideoSessionECReport*>
            (this + 4,param_1);
  _M_enable_shared_from_this_with<VideoSessionECReport,VideoSessionECReport>
            ((VideoSessionECReport *)this);
  return this;
}
