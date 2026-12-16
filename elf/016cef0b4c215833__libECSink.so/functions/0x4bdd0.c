// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<MediaAudioSinkCallbacks>
// 地址：0x4bdd0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::destroy<MediaAudioSinkCallbacks>
          (new_allocator<MediaAudioSinkCallbacks> *this,MediaAudioSinkCallbacks *param_1)

{
  destroy<MediaAudioSinkCallbacks>(this,param_1);
  return;
}
