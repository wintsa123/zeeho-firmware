// 功能：KeyWrapAlgorithmMapper::GetKeyWrapAlgorithmForName：对名称做 HashString，与预置哈希比对返回 0..3（kms、kms+context、AESWrap、AES/GCM），未知名称断言失败。
// 名称：GetKeyWrapAlgorithmForName
// 地址：0x3528e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::KeyWrapAlgorithmMapper::GetKeyWrapAlgorithmForName(std::__cxx11::string
   const&) */

undefined4 Aws::Utils::Crypto::KeyWrapAlgorithmMapper::GetKeyWrapAlgorithmForName(string *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  iVar2 = HashingUtils::HashString(pcVar1);
  if (iVar2 == DAT_00688e50) {
    uVar3 = 0;
  }
  else if (iVar2 == DAT_00688e54) {
    uVar3 = 1;
  }
  else if (iVar2 == DAT_00688e58) {
    uVar3 = 2;
  }
  else {
    if (iVar2 != DAT_00688e5c) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("0",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/crypto/KeyWrapAlgorithm.cpp"
                    ,0x2c,
                    "Aws::Utils::Crypto::KeyWrapAlgorithm Aws::Utils::Crypto::KeyWrapAlgorithmMapper::GetKeyWrapAlgorithmForName(const String&)"
                   );
    }
    uVar3 = 3;
  }
  return uVar3;
}
