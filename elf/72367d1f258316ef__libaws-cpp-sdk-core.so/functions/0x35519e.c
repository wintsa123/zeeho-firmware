// 功能：CreateAES_CTRImplementation(CryptoBuffer&&,CryptoBuffer&&)：以右值移动方式把 key/iv 两个 CryptoBuffer 交给 AES-CTR 工厂 FUN_0035426c 的虚表偏移 0x14 重载创建实现。
// 名称：CreateAES_CTRImplementation
// 地址：0x35519e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CreateAES_CTRImplementation(Aws::Utils::CryptoBuffer&&,
   Aws::Utils::CryptoBuffer&&) */

Crypto * __thiscall
Aws::Utils::Crypto::CreateAES_CTRImplementation
          (Crypto *this,CryptoBuffer *param_1,CryptoBuffer *param_2)

{
  __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
  *this_00;
  int *piVar1;
  type *ptVar2;
  type *ptVar3;
  code *pcVar4;
  CryptoBuffer aCStack_30 [12];
  CryptoBuffer aCStack_24 [12];

  this_00 = (__shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
             *)FUN_0035426c();
  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(this_00);
  pcVar4 = *(code **)(*piVar1 + 0x14);
  ptVar2 = std::move<Aws::Utils::CryptoBuffer&>(param_1);
  ptVar3 = std::move<Aws::Utils::CryptoBuffer&>(param_2);
  CryptoBuffer::CryptoBuffer(aCStack_30,0);
  CryptoBuffer::CryptoBuffer(aCStack_24,0);
  (*pcVar4)(this,piVar1,ptVar2,ptVar3,aCStack_30,aCStack_24);
  CryptoBuffer::~CryptoBuffer(aCStack_24);
  CryptoBuffer::~CryptoBuffer(aCStack_30);
  return this;
}
