// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>,char_const(&)[1]>
// 地址：0x2f9610
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>,char_const(&)[1]>
               (allocator *param_1,char *param_2)

{
  allocate_shared<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>,char_const(&)[1]>
            (param_1,param_2);
  return;
}
