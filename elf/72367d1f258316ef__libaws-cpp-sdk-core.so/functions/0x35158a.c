// 功能：将调用转交给 FinalizeCipher。
// 名称：Finalize
// 地址：0x35158a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoBufSrc::Finalize() */

void __thiscall Aws::Utils::Crypto::SymmetricCryptoBufSrc::Finalize(SymmetricCryptoBufSrc *this)

{
  FinalizeCipher(this);
  return;
}
