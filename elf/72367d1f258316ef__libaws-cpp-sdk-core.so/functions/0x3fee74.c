// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x3fee74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_host_address, Aws::Crt::StlAllocator<aws_host_address> >::size() const */

int __thiscall
std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::size
          (vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *this)

{
  return (*(int *)(this + 8) - *(int *)(this + 4) >> 3) * -0x33333333;
}
