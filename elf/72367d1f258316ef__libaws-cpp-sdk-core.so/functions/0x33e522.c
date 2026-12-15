// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,Aws::Utils::CryptoBuffer*,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>
// 地址：0x33e522
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u, std::tuple<Aws::Utils::CryptoBuffer*,
   Aws::ArrayDeleter<Aws::Utils::CryptoBuffer> > >::type& std::get<1u, Aws::Utils::CryptoBuffer*,
   Aws::ArrayDeleter<Aws::Utils::CryptoBuffer> >(std::tuple<Aws::Utils::CryptoBuffer*,
   Aws::ArrayDeleter<Aws::Utils::CryptoBuffer> >&) */

type * std::get<1u,Aws::Utils::CryptoBuffer*,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>
                 (tuple *param_1)

{
  ArrayDeleter *pAVar1;

  pAVar1 = __get_helper<1u,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>((_Tuple_impl *)param_1);
  return (type *)pAVar1;
}
