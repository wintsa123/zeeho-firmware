// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x3b2cb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter>
   >::~vector() */

vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>> *
__thiscall
std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
~vector(vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
        *this)

{
  allocator *paVar1;
  EndpointParameter *pEVar2;
  EndpointParameter *pEVar3;

  pEVar2 = *(EndpointParameter **)this;
  pEVar3 = *(EndpointParameter **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                       *)this);
  _Destroy<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>(pEVar2,pEVar3,paVar1)
  ;
  _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
  ~_Vector_base((_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                 *)this);
  return this;
}
