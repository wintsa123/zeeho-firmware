// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x3fe4b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_host_address, Aws::Crt::StlAllocator<aws_host_address> >::vector() */

vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> * __thiscall
std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::vector
          (vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *this)

{
  _Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::_Vector_base
            ((_Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *)this);
  return this;
}
