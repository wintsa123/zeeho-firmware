// 功能：new_allocator：销毁指定对象。
// 名称：destroy<MediaAudioSinkCallbacks>
// 地址：0x5bed6
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::destroy<MediaAudioSinkCallbacks>(MediaAudioSinkCallbacks*)
    */

void __thiscall
__gnu_cxx::new_allocator<MediaAudioSinkCallbacks>::destroy<MediaAudioSinkCallbacks>
          (new_allocator<MediaAudioSinkCallbacks> *this,MediaAudioSinkCallbacks *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
