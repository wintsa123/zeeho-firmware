// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x334b7e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Deleter<Aws::Client::JsonErrorMarshaller>, true>::_Head_base() */

_Head_base<1u,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,true> * __thiscall
std::_Head_base<1u,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,true>::_Head_base
          (_Head_base<1u,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,true> *this)

{
  Aws::Deleter<Aws::Client::JsonErrorMarshaller>::Deleter
            ((Deleter<Aws::Client::JsonErrorMarshaller> *)this);
  return this;
}
