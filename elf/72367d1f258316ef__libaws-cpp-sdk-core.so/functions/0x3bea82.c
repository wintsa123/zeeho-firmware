// 功能：把指向 EndpointParameter 的迭代器前进 n 个元素（按每项0x3c字节偏移），由原指针加 n*0x3c 构造新迭代器返回。
// 名称：operator+
// 地址：0x3bea82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   >::TEMPNAMEPLACEHOLDERVALUE(int) const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
::operator+(__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
            *this,int param_1)

{
  undefined4 local_10;
  EndpointParameter *local_c;

  local_c = (EndpointParameter *)(param_1 * 0x3c + *(int *)this);
  __normal_iterator((__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                     *)&local_10,&local_c);
  return local_10;
}
