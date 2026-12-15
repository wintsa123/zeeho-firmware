// 功能：取回 unique_ptr<Aws::Utils::Crypto::Sha256,Aws::Deleter<Sha256>> 的删除器对象。
// 名称：_M_deleter
// 地址：0x3c4940
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Utils::Crypto::Sha256, Aws::Deleter<Aws::Utils::Crypto::Sha256>
   >::_M_deleter() */

type * __thiscall
std::__uniq_ptr_impl<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>>::
_M_deleter(__uniq_ptr_impl<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>>
           *this)

{
  type *ptVar1;

  ptVar1 = get<1u,Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>>
                     ((tuple *)this);
  return ptVar1;
}
