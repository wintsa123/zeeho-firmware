// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<MediaAudioSinkCallbacks,OALAudioSink*>
// 地址：0x5b782
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::construct<MediaAudioSinkCallbacks,
   OALAudioSink*>(MediaAudioSinkCallbacks*, OALAudioSink*&&) */

void __thiscall
__gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::construct<MediaAudioSinkCallbacks,OALAudioSink*>
          (new_allocator<MediaAudioSinkCallbacks> *this,MediaAudioSinkCallbacks *param_1,
          OALAudioSink **param_2)

{
  OALAudioSink **ppOVar1;
  MediaAudioSinkCallbacks *this_00;
  OALAudioSink *pOVar2;

  ppOVar1 = std::forward<OALAudioSink*>((type *)param_2);
  pOVar2 = *ppOVar1;
  this_00 = operator_new(8,param_1);
  MediaAudioSinkCallbacks::MediaAudioSinkCallbacks(this_00,pOVar2);
  return;
}
