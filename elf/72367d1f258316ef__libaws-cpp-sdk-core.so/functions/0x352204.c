// 功能：构造 SymmetricCryptoStream 对象。
// 名称：SymmetricCryptoStream
// 地址：0x352204
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoStream::SymmetricCryptoStream(std::ostream&,
   Aws::Utils::Crypto::CipherMode, Aws::Utils::Crypto::SymmetricCipher&, unsigned int, short) */

SymmetricCryptoStream * __thiscall
Aws::Utils::Crypto::SymmetricCryptoStream::SymmetricCryptoStream
          (SymmetricCryptoStream *this,undefined4 *param_1,ostream *param_3,undefined4 param_4,
          SymmetricCipher *param_5,uint param_6,short param_7)

{
  SymmetricCryptoBufSink *pSVar1;
  undefined4 local_20;
  ostream *local_1c;
  undefined4 *local_18;
  SymmetricCryptoStream *local_14;

  local_20 = param_4;
  local_1c = param_3;
  local_18 = param_1;
  local_14 = this;
  pSVar1 = New<Aws::Utils::Crypto::SymmetricCryptoBufSink,std::ostream&,Aws::Utils::Crypto::SymmetricCipher&,Aws::Utils::Crypto::CipherMode&,unsigned_int&,short&>
                     (PTR_s_Aws_Utils_Crypto_SymmetricCry_006715e8,param_3,param_5,
                      (CipherMode *)&local_20,&param_6,&param_7);
  *(SymmetricCryptoBufSink **)(local_14 + 0xc) = pSVar1;
  std::iostream::iostream((iostream *)this,(streambuf *)(param_1 + 1));
  *(undefined4 *)local_14 = *local_18;
  *(undefined4 *)(local_14 + *(int *)(*(int *)local_14 + -0xc)) = local_18[8];
  *(undefined4 *)(local_14 + 8) = local_18[9];
  local_14[0x10] = (SymmetricCryptoStream)0x1;
  return local_14;
}
