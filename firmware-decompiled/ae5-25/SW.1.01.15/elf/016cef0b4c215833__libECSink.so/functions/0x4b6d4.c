// 功能：通过过程链接表转发对 std::__shared_ptr::_M_enable_shared_from_this_with 的调用。
// 名称：_M_enable_shared_from_this_with<MediaAudioSinkCallbacks,MediaAudioSinkCallbacks>
// 地址：0x4b6d4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::__shared_ptr<MediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::
     _M_enable_shared_from_this_with<MediaAudioSinkCallbacks,MediaAudioSinkCallbacks>
               (MediaAudioSinkCallbacks *param_1)

{
  _M_enable_shared_from_this_with<MediaAudioSinkCallbacks,MediaAudioSinkCallbacks>(param_1);
  return;
}
