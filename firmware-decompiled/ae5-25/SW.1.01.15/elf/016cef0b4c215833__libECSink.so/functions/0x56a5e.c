// 功能：new_allocator：销毁指定对象。
// 名称：destroy<VideoSinkCallbacks>
// 地址：0x56a5e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<VideoSinkCallbacks>::destroy<VideoSinkCallbacks>(VideoSinkCallbacks*) */

void __thiscall
__gnu_cxx::new_allocator<VideoSinkCallbacks>::destroy<VideoSinkCallbacks>
          (new_allocator<VideoSinkCallbacks> *this,VideoSinkCallbacks *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
