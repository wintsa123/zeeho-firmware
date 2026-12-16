// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x21806a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::thread, std::allocator<std::thread> >::_M_deallocate(std::thread*,
   unsigned int) */

void __thiscall
std::_Vector_base<std::thread,std::allocator<std::thread>>::_M_deallocate
          (_Vector_base<std::thread,std::allocator<std::thread>> *this,thread *param_1,uint param_2)

{
  if (param_1 != (thread *)0x0) {
    allocator_traits<std::allocator<std::thread>>::deallocate((allocator *)this,param_1,param_2);
  }
  return;
}
