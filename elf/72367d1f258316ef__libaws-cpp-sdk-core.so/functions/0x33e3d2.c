// 功能：从 unique_ptr<CryptoBuffer, Aws::ArrayDeleter> 的 tuple 中取出索引 1 的 Aws::ArrayDeleter 删除器引用。
// 名称：_M_deleter
// 地址：0x33e3d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Utils::CryptoBuffer, Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>
   >::_M_deleter() */

type * __thiscall
std::__uniq_ptr_impl<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>::
_M_deleter(__uniq_ptr_impl<Aws::Utils::CryptoBuffer,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>
           *this)

{
  type *ptVar1;

  ptVar1 = get<1u,Aws::Utils::CryptoBuffer*,Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>>
                     ((tuple *)this);
  return ptVar1;
}
