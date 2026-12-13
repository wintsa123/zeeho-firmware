// 功能：new_allocator：销毁指定对象。
// 名称：destroy<NavAudioSinkCallbacks>
// 地址：0x5bea4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<NavAudioSinkCallbacks>::destroy<NavAudioSinkCallbacks>(NavAudioSinkCallbacks*)
    */

void __thiscall
__gnu_cxx::new_allocator<NavAudioSinkCallbacks>::destroy<NavAudioSinkCallbacks>
          (new_allocator<NavAudioSinkCallbacks> *this,NavAudioSinkCallbacks *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
