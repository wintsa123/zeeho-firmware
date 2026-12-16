// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x3d39b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::Endpoint::EndpointParameter*>::move_iterator(Aws::Endpoint::EndpointParameter*)
    */

move_iterator<Aws::Endpoint::EndpointParameter*> * __thiscall
std::move_iterator<Aws::Endpoint::EndpointParameter*>::move_iterator
          (move_iterator<Aws::Endpoint::EndpointParameter*> *this,EndpointParameter *param_1)

{
  *(EndpointParameter **)this = param_1;
  return this;
}
