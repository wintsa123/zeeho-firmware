// 功能：校验密钥长度与 IV 长度是否符合所选 EVP_CIPHER 要求，不符合时记录错误并返回失败。
// 名称：CheckKeyAndIVLength
// 地址：0x38dee8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::OpenSSLCipher::CheckKeyAndIVLength(unsigned int, unsigned int) */

byte __thiscall
Aws::Utils::Crypto::OpenSSLCipher::CheckKeyAndIVLength
          (OpenSSLCipher *this,uint param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  ostream *poVar4;
  ostringstream aoStack_dc [200];
  int *local_14;

  if ((this[0x28] == (OpenSSLCipher)0x1) ||
     ((uVar2 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(this + 4)), param_1 == uVar2
      && (uVar2 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(this + 0x10)),
         param_2 == uVar2)))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    local_14 = (int *)Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_dc);
      poVar4 = std::operator<<((ostream *)aoStack_dc,"Expected Key size is: ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,param_1);
      poVar4 = std::operator<<(poVar4," and expected IV size is: ");
      std::ostream::operator<<(poVar4,param_2);
      (**(code **)(*local_14 + 0x14))(local_14,2,DAT_006717e0,aoStack_dc);
      std::__cxx11::ostringstream::~ostringstream(aoStack_dc);
    }
    this[0x28] = (OpenSSLCipher)0x1;
  }
  return (byte)this[0x28] ^ 1;
}
