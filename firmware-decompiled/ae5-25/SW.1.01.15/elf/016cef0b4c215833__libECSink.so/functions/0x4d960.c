// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<VideoSinkCallbacks,OALVideoSink*>
// 地址：0x4d960
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<VideoSinkCallbacks>::construct<VideoSinkCallbacks,OALVideoSink*>
          (new_allocator<VideoSinkCallbacks> *this,VideoSinkCallbacks *param_1,
          OALVideoSink **param_2)

{
  construct<VideoSinkCallbacks,OALVideoSink*>(this,param_1,param_2);
  return;
}
