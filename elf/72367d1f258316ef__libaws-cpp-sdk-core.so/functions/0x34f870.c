// 功能：IncrementCTRCounter：复制计数器缓冲区并断言长度≥12，读取末尾 4 字节按大端解析，加上增量 param_2 后以 bswap 结果写回末尾并返回新缓冲区。
// 名称：IncrementCTRCounter
// 地址：0x34f870
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0034f8c8) */
/* Aws::Utils::Crypto::IncrementCTRCounter(Aws::Utils::CryptoBuffer const&, unsigned int) */

Crypto * __thiscall
Aws::Utils::Crypto::IncrementCTRCounter(Crypto *this,CryptoBuffer *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;

  uVar1 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)param_1);
  if (uVar1 < 0xc) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("counter.GetLength() >= 12",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/crypto/Cipher.cpp"
                  ,0x28,
                  "Aws::Utils::CryptoBuffer Aws::Utils::Crypto::IncrementCTRCounter(const Aws::Utils::CryptoBuffer&, uint32_t)"
                 );
  }
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)this,param_1);
  iVar2 = Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)this);
  iVar3 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)this);
  puVar4 = (uint *)(iVar3 + -4 + iVar2);
  iVar2 = bswap<unsigned_int>(*puVar4,0,0);
  uVar1 = bswap<unsigned_int>(param_2 + iVar2,0,0);
  *puVar4 = uVar1;
  return this;
}
