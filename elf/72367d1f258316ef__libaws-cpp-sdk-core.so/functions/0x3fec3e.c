// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x3fec3e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_host_address, Aws::Crt::StlAllocator<aws_host_address> >::begin() */

undefined4 __thiscall
std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::begin
          (vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<aws_host_address*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
  ::__normal_iterator((__normal_iterator<aws_host_address*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
                       *)&local_c,(aws_host_address **)(this + 4));
  return local_c;
}
