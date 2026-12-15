// 功能：构造 SymmetricCryptoStream 对象。
// 名称：SymmetricCryptoStream
// 地址：0x3523e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoStream::SymmetricCryptoStream(Aws::Utils::Crypto::SymmetricCryptoBufSink&)
    */

SymmetricCryptoStream * __thiscall
Aws::Utils::Crypto::SymmetricCryptoStream::SymmetricCryptoStream
          (SymmetricCryptoStream *this,SymmetricCryptoBufSink *param_1)

{
  undefined4 in_r2;

  std::iostream::iostream((iostream *)this,(streambuf *)(param_1 + 4));
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0xc) = in_r2;
  this[0x10] = (SymmetricCryptoStream)0x0;
  return this;
}
