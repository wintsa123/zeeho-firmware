// 功能：直接返回，伪代码中未见其他操作。
// 名称：_M_enable_shared_from_this_with<AudioSessionStopWorkItem,AudioSessionStopWorkItem>
// 地址：0x5ab2c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::enable_if<!std::__shared_ptr<OALWorkItem,
   (__gnu_cxx::_Lock_policy)2>::__has_esft_base<AudioSessionStopWorkItem, void>::value, void>::type
   std::__shared_ptr<OALWorkItem,
   (__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<AudioSessionStopWorkItem,
   AudioSessionStopWorkItem>(AudioSessionStopWorkItem*) */

void std::__shared_ptr<OALWorkItem,(__gnu_cxx::_Lock_policy)2>::
     _M_enable_shared_from_this_with<AudioSessionStopWorkItem,AudioSessionStopWorkItem>
               (AudioSessionStopWorkItem *param_1)

{
  return;
}
