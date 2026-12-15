// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x33e390
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Utils::CryptoBuffer, Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>
   >::__uniq_ptr_impl(Aws::Utils::CryptoBuffer*) */

__uniq_ptr_impl<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>> * __thiscall
std::__uniq_ptr_impl<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>::
__uniq_ptr_impl(__uniq_ptr_impl<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>
                *this,CryptoBuffer *param_1)

{
  undefined4 *puVar1;

  tuple<Aws::Utils::CryptoBuffer*,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>::
  tuple<Aws::Utils::CryptoBuffer*,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>,true>
            ((tuple<Aws::Utils::CryptoBuffer*,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>> *)this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}
