// 功能：new_allocator：销毁指定对象。
// 名称：destroy<AudioRecordCallbacks>
// 地址：0x5da96
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AudioRecordCallbacks>::destroy<AudioRecordCallbacks>(AudioRecordCallbacks*)
    */

void __thiscall
__gnu_cxx::new_allocator<AudioRecordCallbacks>::destroy<AudioRecordCallbacks>
          (new_allocator<AudioRecordCallbacks> *this,AudioRecordCallbacks *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
