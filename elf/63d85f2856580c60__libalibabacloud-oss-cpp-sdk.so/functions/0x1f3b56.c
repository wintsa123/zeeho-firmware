// 功能：实现 __alloc_on_copy<std::allocator<std::__cxx11::string>>：初始化、分配或创建对象并建立所需关联；调用 std::__alloc_on_copy<std::allocator<std::__cxx11::string > >、std::__alloc_on_copy<std::allocator<std::__cxx11::string>>、__do_alloc_on_copy<std::allocator<std::__cxx11::string>>。
// 名称：__alloc_on_copy<std::allocator<std::__cxx11::string>>
// 地址：0x1f3b56
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__alloc_on_copy<std::allocator<std::__cxx11::string >
   >(std::allocator<std::__cxx11::string >&, std::allocator<std::__cxx11::string > const&) */

void std::__alloc_on_copy<std::allocator<std::__cxx11::string>>
               (allocator *param_1,allocator *param_2)

{
  __do_alloc_on_copy<std::allocator<std::__cxx11::string>>(param_1,param_2);
  return;
}
