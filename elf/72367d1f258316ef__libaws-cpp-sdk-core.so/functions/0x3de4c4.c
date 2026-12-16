// 功能：解引用 move_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x3de4c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::Endpoint::EndpointParameter*>::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::move_iterator<Aws::Endpoint::EndpointParameter*>::operator*
          (move_iterator<Aws::Endpoint::EndpointParameter*> *this)

{
  return *(undefined4 *)this;
}
