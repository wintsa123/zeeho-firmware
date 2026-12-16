// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x3fe50a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<aws_host_address, Aws::Crt::StlAllocator<aws_host_address> >::~_Vector_base()
    */

_Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> * __thiscall
std::_Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::~_Vector_base
          (_Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *this)

{
  _M_deallocate(this,*(aws_host_address **)(this + 4),
                (*(int *)(this + 0xc) - *(int *)(this + 4) >> 3) * -0x33333333);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
