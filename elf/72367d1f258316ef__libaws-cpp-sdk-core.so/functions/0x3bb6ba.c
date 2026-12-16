// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3bb6ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<Aws::Utils::Crypto::Sha256>::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Crypto::Sha256*)
   const */

void __thiscall
Aws::Deleter<Aws::Utils::Crypto::Sha256>::operator()
          (Deleter<Aws::Utils::Crypto::Sha256> *this,Sha256 *param_1)

{
  Delete<Aws::Utils::Crypto::Sha256>(param_1);
  return;
}
