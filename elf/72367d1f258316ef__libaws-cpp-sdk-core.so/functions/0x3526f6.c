// 功能：Aws::New<SymmetricCryptoBufSink>：用 Aws::Malloc 申请对象空间并 placement new 构造输出加密缓冲流，转发 ostream/cipher/mode/blockSize 及末尾 short 标志参数后返回指针。
// 名称：New<Aws::Utils::Crypto::SymmetricCryptoBufSink,std::ostream&,Aws::Utils::Crypto::SymmetricCipher&,Aws::Utils::Crypto::CipherMode&,unsigned_int&,short&>
// 地址：0x3526f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoBufSink* Aws::New<Aws::Utils::Crypto::SymmetricCryptoBufSink,
   std::ostream&, Aws::Utils::Crypto::SymmetricCipher&, Aws::Utils::Crypto::CipherMode&, unsigned
   int&, short&>(char const*, std::ostream&, Aws::Utils::Crypto::SymmetricCipher&,
   Aws::Utils::Crypto::CipherMode&, unsigned int&, short&) */

SymmetricCryptoBufSink *
Aws::
New<Aws::Utils::Crypto::SymmetricCryptoBufSink,std::ostream&,Aws::Utils::Crypto::SymmetricCipher&,Aws::Utils::Crypto::CipherMode&,unsigned_int&,short&>
          (char *param_1,ostream *param_2,SymmetricCipher *param_3,CipherMode *param_4,uint *param_5
          ,short *param_6)

{
  short sVar1;
  void *pvVar2;
  ostream *poVar3;
  SymmetricCipher *pSVar4;
  undefined4 *puVar5;
  uint *puVar6;
  short *psVar7;
  SymmetricCryptoBufSink *pSVar8;
  undefined4 uVar9;
  uint uVar10;

  pvVar2 = (void *)Malloc(param_1,0x3c);
  poVar3 = std::forward<std::ostream&>((type *)param_2);
  pSVar4 = std::forward<Aws::Utils::Crypto::SymmetricCipher&>((type *)param_3);
  puVar5 = (undefined4 *)std::forward<Aws::Utils::Crypto::CipherMode&>((type *)param_4);
  uVar9 = *puVar5;
  puVar6 = std::forward<unsigned_int&>((type *)param_5);
  uVar10 = *puVar6;
  psVar7 = std::forward<short&>((type *)param_6);
  sVar1 = *psVar7;
  pSVar8 = operator_new(0x3c,pvVar2);
  Utils::Crypto::SymmetricCryptoBufSink::SymmetricCryptoBufSink
            (pSVar8,poVar3,pSVar4,uVar9,uVar10,(int)sVar1);
  return pSVar8;
}
