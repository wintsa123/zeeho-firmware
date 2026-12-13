// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<NavAudioSinkCallbacks,OALAudioSink*>
// 地址：0x4c754
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<NavAudioSinkCallbacks>::construct<NavAudioSinkCallbacks,OALAudioSink*>
          (new_allocator<NavAudioSinkCallbacks> *this,NavAudioSinkCallbacks *param_1,
          OALAudioSink **param_2)

{
  construct<NavAudioSinkCallbacks,OALAudioSink*>(this,param_1,param_2);
  return;
}
