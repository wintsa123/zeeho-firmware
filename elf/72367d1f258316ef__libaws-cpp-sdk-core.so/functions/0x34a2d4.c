// 功能：HashingUtils::HexEncode(const Array<uchar>&)：为输出字符串预留 2 倍长度，每个字节追加两位十六进制字符。
// 名称：HexEncode[abi:cxx11]
// 地址：0x34a2d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::HashingUtils::HexEncode[abi:cxx11](Aws::Utils::Array<unsigned char> const&) */

HashingUtils * __thiscall
Aws::Utils::HashingUtils::HexEncode_abi_cxx11_(HashingUtils *this,Array *param_1)

{
  uint uVar1;
  uint local_c;

  std::__cxx11::string::string((string *)this);
  Array<unsigned_char>::GetLength((Array<unsigned_char> *)param_1);
  std::__cxx11::string::reserve((uint)this);
  for (local_c = 0; uVar1 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)param_1),
      local_c < uVar1; local_c = local_c + 1) {
    Array<unsigned_char>::operator[]((Array<unsigned_char> *)param_1,local_c);
    std::__cxx11::string::push_back((char)this);
    Array<unsigned_char>::operator[]((Array<unsigned_char> *)param_1,local_c);
    std::__cxx11::string::push_back((char)this);
  }
  return this;
}
