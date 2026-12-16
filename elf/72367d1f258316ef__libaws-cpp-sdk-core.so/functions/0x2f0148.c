// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<Aws::Utils::Crypto::SymmetricCryptoBufSink,std::ostream&,Aws::Utils::Crypto::SymmetricCipher&,Aws::Utils::Crypto::CipherMode&,unsigned_int&,short&>
// 地址：0x2f0148
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

SymmetricCryptoBufSink *
Aws::
New<Aws::Utils::Crypto::SymmetricCryptoBufSink,std::ostream&,Aws::Utils::Crypto::SymmetricCipher&,Aws::Utils::Crypto::CipherMode&,unsigned_int&,short&>
          (char *param_1,ostream *param_2,SymmetricCipher *param_3,CipherMode *param_4,uint *param_5
          ,short *param_6)

{
  SymmetricCryptoBufSink *pSVar1;

  pSVar1 = New<Aws::Utils::Crypto::SymmetricCryptoBufSink,std::ostream&,Aws::Utils::Crypto::SymmetricCipher&,Aws::Utils::Crypto::CipherMode&,unsigned_int&,short&>
                     (param_1,param_2,param_3,param_4,param_5,param_6);
  return pSVar1;
}
