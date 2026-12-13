// 功能：构造 new_allocator 对象。
// 名称：new_allocator
// 地址：0x5d614
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<AudioRecordCallbacks>::new_allocator(__gnu_cxx::new_allocator<AudioRecordCallbacks>
   const&) */

new_allocator *
__gnu_cxx::new_allocator<AudioRecordCallbacks>::new_allocator(new_allocator *param_1)

{
  return param_1;
}
