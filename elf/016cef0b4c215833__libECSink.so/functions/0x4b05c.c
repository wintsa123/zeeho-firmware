// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<NavAudioSinkCallbacks>
// 地址：0x4b05c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<NavAudioSinkCallbacks>::destroy<NavAudioSinkCallbacks>
          (new_allocator<NavAudioSinkCallbacks> *this,NavAudioSinkCallbacks *param_1)

{
  destroy<NavAudioSinkCallbacks>(this,param_1);
  return;
}
