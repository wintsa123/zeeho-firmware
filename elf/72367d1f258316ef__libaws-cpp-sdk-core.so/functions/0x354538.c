// 功能：InitCrypto：依次检查 MD5/CRC32/CRC32C/SHA1/SHA256/HMAC/AES-CBC/CTR/GCM/KeyWrap 等全局工厂 shared_ptr，为空时 MakeShared 创建对应 Default 工厂，并对已有或新建工厂调用虚表偏移 0xc 的初始化钩子。
// 名称：InitCrypto
// 地址：0x354538
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::InitCrypto() */

void Aws::Utils::Crypto::InitCrypto(void)

{
  bool bVar1;
  __shared_ptr *p_Var2;
  __shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
  *p_Var3;
  int *piVar4;
  shared_ptr<Aws::Utils::Crypto::HashFactory> *psVar5;
  __shared_ptr_access<Aws::Utils::Crypto::HMACFactory,(__gnu_cxx::_Lock_policy)2,false,false>
  *p_Var6;
  shared_ptr<Aws::Utils::Crypto::HMACFactory> *this;
  __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
  *p_Var7;
  shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *psVar8;
  __shared_ptr_access<Aws::Utils::Crypto::SecureRandomFactory,(__gnu_cxx::_Lock_policy)2,false,false>
  *p_Var9;
  shared_ptr<Aws::Utils::Crypto::SecureRandomFactory> *this_00;
  shared_ptr<Aws::Utils::Crypto::SecureRandomBytes> *this_01;
  shared_ptr asStack_70 [8];
  shared_ptr asStack_68 [8];
  shared_ptr asStack_60 [8];
  shared_ptr asStack_58 [8];
  shared_ptr asStack_50 [8];
  shared_ptr asStack_48 [8];
  shared_ptr asStack_40 [8];
  shared_ptr asStack_38 [8];
  shared_ptr asStack_30 [8];
  shared_ptr asStack_28 [8];
  shared_ptr asStack_20 [8];
  shared_ptr asStack_18 [12];

  p_Var2 = (__shared_ptr *)FUN_00353eb4();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (bVar1) {
    p_Var3 = (__shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_00353eb4();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var3);
    (**(code **)(*piVar4 + 0xc))(piVar4);
  }
  else {
    psVar5 = (shared_ptr<Aws::Utils::Crypto::HashFactory> *)FUN_00353eb4();
    MakeShared<DefaultMD5Factory>((char *)asStack_70);
    std::shared_ptr<Aws::Utils::Crypto::HashFactory>::operator=(psVar5,asStack_70);
    std::shared_ptr<DefaultMD5Factory>::~shared_ptr((shared_ptr<DefaultMD5Factory> *)asStack_70);
    p_Var3 = (__shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_00353eb4();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var3);
    (**(code **)(*piVar4 + 0xc))(piVar4);
  }
  p_Var2 = (__shared_ptr *)FUN_00353f3c();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (!bVar1) {
    psVar5 = (shared_ptr<Aws::Utils::Crypto::HashFactory> *)FUN_00353f3c();
    MakeShared<DefaultCRC32Factory>((char *)asStack_68);
    std::shared_ptr<Aws::Utils::Crypto::HashFactory>::operator=(psVar5,asStack_68);
    std::shared_ptr<DefaultCRC32Factory>::~shared_ptr((shared_ptr<DefaultCRC32Factory> *)asStack_68)
    ;
  }
  p_Var2 = (__shared_ptr *)FUN_00353fc4();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (!bVar1) {
    psVar5 = (shared_ptr<Aws::Utils::Crypto::HashFactory> *)FUN_00353fc4();
    MakeShared<DefaultCRC32CFactory>((char *)asStack_60);
    std::shared_ptr<Aws::Utils::Crypto::HashFactory>::operator=(psVar5,asStack_60);
    std::shared_ptr<DefaultCRC32CFactory>::~shared_ptr
              ((shared_ptr<DefaultCRC32CFactory> *)asStack_60);
  }
  p_Var2 = (__shared_ptr *)FUN_0035404c();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (bVar1) {
    p_Var3 = (__shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_0035404c();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var3);
    (**(code **)(*piVar4 + 0xc))(piVar4);
  }
  else {
    psVar5 = (shared_ptr<Aws::Utils::Crypto::HashFactory> *)FUN_0035404c();
    MakeShared<DefaultSHA1Factory>((char *)asStack_58);
    std::shared_ptr<Aws::Utils::Crypto::HashFactory>::operator=(psVar5,asStack_58);
    std::shared_ptr<DefaultSHA1Factory>::~shared_ptr((shared_ptr<DefaultSHA1Factory> *)asStack_58);
    p_Var3 = (__shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_0035404c();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var3);
    (**(code **)(*piVar4 + 0xc))(piVar4);
  }
  p_Var2 = (__shared_ptr *)FUN_003540d4();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (bVar1) {
    p_Var3 = (__shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_003540d4();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var3);
    (**(code **)(*piVar4 + 0xc))(piVar4);
  }
  else {
    psVar5 = (shared_ptr<Aws::Utils::Crypto::HashFactory> *)FUN_003540d4();
    MakeShared<DefaultSHA256Factory>((char *)asStack_50);
    std::shared_ptr<Aws::Utils::Crypto::HashFactory>::operator=(psVar5,asStack_50);
    std::shared_ptr<DefaultSHA256Factory>::~shared_ptr
              ((shared_ptr<DefaultSHA256Factory> *)asStack_50);
    p_Var3 = (__shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_003540d4();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var3);
    (**(code **)(*piVar4 + 0xc))(piVar4);
  }
  p_Var2 = (__shared_ptr *)FUN_0035415c();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (bVar1) {
    p_Var6 = (__shared_ptr_access<Aws::Utils::Crypto::HMACFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_0035415c();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::HMACFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var6);
    (**(code **)(*piVar4 + 0xc))(piVar4);
  }
  else {
    this = (shared_ptr<Aws::Utils::Crypto::HMACFactory> *)FUN_0035415c();
    MakeShared<DefaultSHA256HmacFactory>((char *)asStack_48);
    std::shared_ptr<Aws::Utils::Crypto::HMACFactory>::operator=(this,asStack_48);
    std::shared_ptr<DefaultSHA256HmacFactory>::~shared_ptr
              ((shared_ptr<DefaultSHA256HmacFactory> *)asStack_48);
    p_Var6 = (__shared_ptr_access<Aws::Utils::Crypto::HMACFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_0035415c();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::HMACFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var6);
    (**(code **)(*piVar4 + 0xc))(piVar4);
  }
  p_Var2 = (__shared_ptr *)FUN_003541e4();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (bVar1) {
    p_Var7 = (__shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_003541e4();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var7);
    (**(code **)(*piVar4 + 0x18))(piVar4);
  }
  else {
    psVar8 = (shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *)FUN_003541e4();
    MakeShared<DefaultAES_CBCFactory>((char *)asStack_40);
    std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::operator=(psVar8,asStack_40);
    std::shared_ptr<DefaultAES_CBCFactory>::~shared_ptr
              ((shared_ptr<DefaultAES_CBCFactory> *)asStack_40);
    p_Var7 = (__shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_003541e4();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var7);
    (**(code **)(*piVar4 + 0x18))(piVar4);
  }
  p_Var2 = (__shared_ptr *)FUN_0035426c();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (bVar1) {
    p_Var7 = (__shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_0035426c();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var7);
    (**(code **)(*piVar4 + 0x18))(piVar4);
  }
  else {
    psVar8 = (shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *)FUN_0035426c();
    MakeShared<DefaultAES_CTRFactory>((char *)asStack_38);
    std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::operator=(psVar8,asStack_38);
    std::shared_ptr<DefaultAES_CTRFactory>::~shared_ptr
              ((shared_ptr<DefaultAES_CTRFactory> *)asStack_38);
    p_Var7 = (__shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_0035426c();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var7);
    (**(code **)(*piVar4 + 0x18))(piVar4);
  }
  p_Var2 = (__shared_ptr *)FUN_003542f4();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (bVar1) {
    p_Var7 = (__shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_003542f4();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var7);
    (**(code **)(*piVar4 + 0x18))(piVar4);
  }
  else {
    psVar8 = (shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *)FUN_003542f4();
    MakeShared<DefaultAES_GCMFactory>((char *)asStack_30);
    std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::operator=(psVar8,asStack_30);
    std::shared_ptr<DefaultAES_GCMFactory>::~shared_ptr
              ((shared_ptr<DefaultAES_GCMFactory> *)asStack_30);
    p_Var7 = (__shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_003542f4();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var7);
    (**(code **)(*piVar4 + 0x18))(piVar4);
  }
  p_Var2 = (__shared_ptr *)FUN_0035437c();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (!bVar1) {
    psVar8 = (shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *)FUN_0035437c();
    MakeShared<DefaultAES_KeyWrapFactory>((char *)asStack_28);
    std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::operator=(psVar8,asStack_28);
    std::shared_ptr<DefaultAES_KeyWrapFactory>::~shared_ptr
              ((shared_ptr<DefaultAES_KeyWrapFactory> *)asStack_28);
  }
  p_Var7 = (__shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
            *)FUN_0035437c();
  piVar4 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(p_Var7);
  (**(code **)(*piVar4 + 0x18))(piVar4);
  p_Var2 = (__shared_ptr *)FUN_00354404();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(p_Var2);
  if (bVar1) {
    p_Var9 = (__shared_ptr_access<Aws::Utils::Crypto::SecureRandomFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_00354404();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::SecureRandomFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var9);
    (**(code **)(*piVar4 + 0xc))(piVar4);
  }
  else {
    this_00 = (shared_ptr<Aws::Utils::Crypto::SecureRandomFactory> *)FUN_00354404();
    MakeShared<DefaultSecureRandFactory>((char *)asStack_20);
    std::shared_ptr<Aws::Utils::Crypto::SecureRandomFactory>::operator=(this_00,asStack_20);
    std::shared_ptr<DefaultSecureRandFactory>::~shared_ptr
              ((shared_ptr<DefaultSecureRandFactory> *)asStack_20);
    p_Var9 = (__shared_ptr_access<Aws::Utils::Crypto::SecureRandomFactory,(__gnu_cxx::_Lock_policy)2,false,false>
              *)FUN_00354404();
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::SecureRandomFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(p_Var9);
    (**(code **)(*piVar4 + 0xc))(piVar4);
  }
  this_01 = (shared_ptr<Aws::Utils::Crypto::SecureRandomBytes> *)FUN_0035448c();
  p_Var9 = (__shared_ptr_access<Aws::Utils::Crypto::SecureRandomFactory,(__gnu_cxx::_Lock_policy)2,false,false>
            *)FUN_00354404();
  piVar4 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::SecureRandomFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(p_Var9);
  (**(code **)(*piVar4 + 8))(asStack_18,piVar4);
  std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes>::operator=(this_01,asStack_18);
  std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::SecureRandomBytes> *)asStack_18);
  return;
}
