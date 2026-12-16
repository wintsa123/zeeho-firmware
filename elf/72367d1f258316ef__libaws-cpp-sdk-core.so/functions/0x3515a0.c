// 功能：将调用转交给 FinalizeCiphersAndFlushSink。
// 名称：Finalize
// 地址：0x3515a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoBufSink::Finalize() */

void __thiscall Aws::Utils::Crypto::SymmetricCryptoBufSink::Finalize(SymmetricCryptoBufSink *this)

{
  FinalizeCiphersAndFlushSink(this);
  return;
}
