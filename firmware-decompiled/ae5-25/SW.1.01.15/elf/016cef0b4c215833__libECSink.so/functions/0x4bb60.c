// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<AudioRecordCallbacks>
// 地址：0x4bb60
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AudioRecordCallbacks>::destroy<AudioRecordCallbacks>
          (new_allocator<AudioRecordCallbacks> *this,AudioRecordCallbacks *param_1)

{
  destroy<AudioRecordCallbacks>(this,param_1);
  return;
}
