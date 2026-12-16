// 功能：直接返回，伪代码中未见其他操作。
// 名称：_M_enable_shared_from_this_with<MediaAudioSinkCallbacks,MediaAudioSinkCallbacks>
// 地址：0x5af9a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::enable_if<!std::__shared_ptr<MediaAudioSinkCallbacks,
   (__gnu_cxx::_Lock_policy)2>::__has_esft_base<MediaAudioSinkCallbacks, void>::value, void>::type
   std::__shared_ptr<MediaAudioSinkCallbacks,
   (__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<MediaAudioSinkCallbacks,
   MediaAudioSinkCallbacks>(MediaAudioSinkCallbacks*) */

void std::__shared_ptr<MediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::
     _M_enable_shared_from_this_with<MediaAudioSinkCallbacks,MediaAudioSinkCallbacks>
               (MediaAudioSinkCallbacks *param_1)

{
  return;
}
