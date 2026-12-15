// 功能：将调用转交给 aws_mem_release。
// 名称：deallocate
// 地址：0x3537ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<char>::deallocate(char*, unsigned int) */

void Aws::Crt::StlAllocator<char>::deallocate(char *param_1,uint param_2)

{
  aws_mem_release(*(undefined4 *)param_1,param_2);
  return;
}
