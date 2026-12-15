// 功能：ArrayDeleter：执行函数调用运算。
// 名称：operator()
// 地址：0x33e2a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::CryptoBuffer*)
   const */

void __thiscall
Aws::ArrayDeleter<Aws::Utils::CryptoBuffer>::operator()
          (ArrayDeleter<Aws::Utils::CryptoBuffer> *this,CryptoBuffer *param_1)

{
  DeleteArray<Aws::Utils::CryptoBuffer>(param_1);
  return;
}
