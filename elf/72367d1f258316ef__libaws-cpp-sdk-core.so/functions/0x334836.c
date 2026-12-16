// 功能：构造 _Head_base 对象。
// 名称：_Head_base<Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
// 地址：0x334836
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Deleter<Aws::Client::AWSErrorMarshaller>,
   true>::_Head_base<Aws::Deleter<Aws::Client::JsonErrorMarshaller>
   >(Aws::Deleter<Aws::Client::JsonErrorMarshaller>&&) */

_Head_base<1u,Aws::Deleter<Aws::Client::AWSErrorMarshaller>,true> * __thiscall
std::_Head_base<1u,Aws::Deleter<Aws::Client::AWSErrorMarshaller>,true>::
_Head_base<Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
          (_Head_base<1u,Aws::Deleter<Aws::Client::AWSErrorMarshaller>,true> *this,Deleter *param_1)

{
  forward<Aws::Deleter<Aws::Client::JsonErrorMarshaller>>((type *)param_1);
  Aws::Deleter<Aws::Client::AWSErrorMarshaller>::Deleter<Aws::Client::JsonErrorMarshaller,void>
            ((Deleter *)this);
  return this;
}
