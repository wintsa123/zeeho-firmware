// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<VideoSinkCallbacks,OALVideoSink*>
// 地址：0x565de
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<VideoSinkCallbacks>::construct<VideoSinkCallbacks,
   OALVideoSink*>(VideoSinkCallbacks*, OALVideoSink*&&) */

void __thiscall
__gnu_cxx::new_allocator<VideoSinkCallbacks>::construct<VideoSinkCallbacks,OALVideoSink*>
          (new_allocator<VideoSinkCallbacks> *this,VideoSinkCallbacks *param_1,
          OALVideoSink **param_2)

{
  OALVideoSink **ppOVar1;
  VideoSinkCallbacks *this_00;
  OALVideoSink *pOVar2;

  ppOVar1 = std::forward<OALVideoSink*>((type *)param_2);
  pOVar2 = *ppOVar1;
  this_00 = operator_new(8,param_1);
  VideoSinkCallbacks::VideoSinkCallbacks(this_00,pOVar2);
  return;
}
