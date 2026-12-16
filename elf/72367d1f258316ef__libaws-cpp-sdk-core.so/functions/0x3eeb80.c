// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x3eeb80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_cognito_identity_provider_token_pair,
   Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair> >::~vector() */

vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
* __thiscall
std::
vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
::~vector(vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
          *this)

{
  StlAllocator *pSVar1;
  aws_cognito_identity_provider_token_pair *paVar2;
  aws_cognito_identity_provider_token_pair *paVar3;

  paVar2 = *(aws_cognito_identity_provider_token_pair **)(this + 4);
  paVar3 = *(aws_cognito_identity_provider_token_pair **)(this + 8);
  pSVar1 = (StlAllocator *)
           _Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
                       *)this);
  _Destroy<aws_cognito_identity_provider_token_pair*,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
            (paVar2,paVar3,pSVar1);
  _Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
  ::~_Vector_base((_Vector_base<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
                   *)this);
  return this;
}
