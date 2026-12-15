// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3de4a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::Endpoint::EndpointParameter*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<Aws::Endpoint::EndpointParameter*> * __thiscall
std::move_iterator<Aws::Endpoint::EndpointParameter*>::operator++
          (move_iterator<Aws::Endpoint::EndpointParameter*> *this)

{
  *(int *)this = *(int *)this + 0x3c;
  return this;
}
