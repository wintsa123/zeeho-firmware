// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x3fe548
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_host_address, Aws::Crt::StlAllocator<aws_host_address> >::~vector() */

vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> * __thiscall
std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::~vector
          (vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *this)

{
  StlAllocator *pSVar1;
  aws_host_address *paVar2;
  aws_host_address *paVar3;

  paVar2 = *(aws_host_address **)(this + 4);
  paVar3 = *(aws_host_address **)(this + 8);
  pSVar1 = (StlAllocator *)
           _Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::
           _M_get_Tp_allocator((_Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>
                                *)this);
  _Destroy<aws_host_address*,Aws::Crt::StlAllocator<aws_host_address>>(paVar2,paVar3,pSVar1);
  _Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::~_Vector_base
            ((_Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *)this);
  return this;
}
