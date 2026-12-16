// 功能：CRC32Impl::GetHash：把对象偏移 4 保存的累积 CRC32 值经 FUN_0034ec30 转为 4 字节大端数组，并包装为 Outcome<Array<uchar>,bool> 返回。
// 名称：GetHash
// 地址：0x34f280
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CRC32Impl::GetHash() */

Outcome<Aws::Utils::Array<unsigned_char>,bool> * Aws::Utils::Crypto::CRC32Impl::GetHash(void)

{
  Outcome<Aws::Utils::Array<unsigned_char>,bool> *in_r0;
  type *ptVar1;
  int in_r1;
  Array aAStack_18 [12];
  Array *local_c;

  FUN_0034ec30(aAStack_18,*(undefined4 *)(in_r1 + 4));
  local_c = aAStack_18;
  ptVar1 = std::move<Aws::Utils::Array<unsigned_char>const&>(local_c);
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::Outcome(in_r0,(Array *)ptVar1);
  Array<unsigned_char>::~Array((Array<unsigned_char> *)aAStack_18);
  return in_r0;
}
