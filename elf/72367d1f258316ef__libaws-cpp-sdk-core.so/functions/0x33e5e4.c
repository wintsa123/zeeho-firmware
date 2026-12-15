// 功能：tuple 索引 0 const 访问器（CryptoBuffer*）：经 _M_head 返回只读的 CryptoBuffer 指针成员地址。
// 名称：__get_helper<0u,Aws::Utils::CryptoBuffer*,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>
// 地址：0x33e5e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::CryptoBuffer* const& std::__get_helper<0u, Aws::Utils::CryptoBuffer*,
   Aws::ArrayDeleter<Aws::Utils::CryptoBuffer> >(std::_Tuple_impl<0u, Aws::Utils::CryptoBuffer*,
   Aws::ArrayDeleter<Aws::Utils::CryptoBuffer> > const&) */

CryptoBuffer **
std::__get_helper<0u,Aws::Utils::CryptoBuffer*,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>
          (_Tuple_impl *param_1)

{
  CryptoBuffer **ppCVar1;

  ppCVar1 = (CryptoBuffer **)
            _Tuple_impl<0u,Aws::Utils::CryptoBuffer*,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>::
            _M_head(param_1);
  return ppCVar1;
}
