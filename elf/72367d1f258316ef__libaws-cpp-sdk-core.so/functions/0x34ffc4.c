// 功能：ContentCryptoSchemeMapper::GetNameForContentCryptoScheme：按枚举 0/1/2 返回 'AES/CBC/PKCS5Padding'、'AES/CTR/NoPadding'、'AES/GCM/NoPadding'，越界值触发断言。
// 名称：GetNameForContentCryptoScheme[abi:cxx11]
// 地址：0x34ffc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::ContentCryptoSchemeMapper::GetNameForContentCryptoScheme[abi:cxx11](Aws::Utils::Crypto::ContentCryptoScheme)
    */

ContentCryptoSchemeMapper * __thiscall
Aws::Utils::Crypto::ContentCryptoSchemeMapper::GetNameForContentCryptoScheme_abi_cxx11_
          (ContentCryptoSchemeMapper *this,int param_2)

{
  allocator aaStack_18 [4];
  allocator aaStack_14 [4];
  allocator aaStack_10 [8];

  if (param_2 == 2) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"AES/GCM/NoPadding",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  }
  else {
    if (2 < param_2) {
LAB_00350060:
                    /* WARNING: Subroutine does not return */
      __assert_fail("0",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/crypto/ContentCryptoScheme.cpp"
                    ,0x36,
                    "Aws::String Aws::Utils::Crypto::ContentCryptoSchemeMapper::GetNameForContentCryptoScheme(Aws::Utils::Crypto::ContentCryptoScheme)"
                   );
    }
    if (param_2 == 0) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string((string *)this,"AES/CBC/PKCS5Padding",aaStack_18);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    }
    else {
      if (param_2 != 1) goto LAB_00350060;
      std::allocator<char>::allocator();
      std::__cxx11::string::string((string *)this,"AES/CTR/NoPadding",aaStack_14);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    }
  }
  return this;
}
