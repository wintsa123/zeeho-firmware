// 功能：根据输入 CryptoBuffer 的密钥、IV、认证数据与 MAC 参数构造 AES-GCM 实现并返回对称加密接口。（参数：Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&&）
// 名称：CreateAES_GCMImplementation
// 地址：0x3552b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CreateAES_GCMImplementation(Aws::Utils::CryptoBuffer&&,
   Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&&) */

Crypto * __thiscall
Aws::Utils::Crypto::CreateAES_GCMImplementation
          (Crypto *this,CryptoBuffer *param_1,CryptoBuffer *param_2,CryptoBuffer *param_3,
          CryptoBuffer *param_4)

{
  __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
  *this_00;
  int *piVar1;
  type *ptVar2;
  type *ptVar3;
  type *ptVar4;
  type *ptVar5;
  code *pcVar6;

  this_00 = (__shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
             *)FUN_003542f4();
  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(this_00);
  pcVar6 = *(code **)(*piVar1 + 0x14);
  ptVar2 = std::move<Aws::Utils::CryptoBuffer&>(param_1);
  ptVar3 = std::move<Aws::Utils::CryptoBuffer&>(param_2);
  ptVar4 = std::move<Aws::Utils::CryptoBuffer&>(param_3);
  ptVar5 = std::move<Aws::Utils::CryptoBuffer&>(param_4);
  (*pcVar6)(this,piVar1,ptVar2,ptVar3,ptVar4,ptVar5);
  return this;
}
