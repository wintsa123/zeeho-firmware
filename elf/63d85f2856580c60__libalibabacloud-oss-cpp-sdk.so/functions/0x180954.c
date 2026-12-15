// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x180954
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::__cxx11::string >
   >::deallocate(std::allocator<std::__cxx11::string >&, std::__cxx11::string*, unsigned int) */

void std::allocator_traits<std::allocator<std::__cxx11::string>>::deallocate
               (allocator *param_1,string *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<std::__cxx11::string>::deallocate((string *)param_1,(uint)param_2);
  return;
}
