// 功能：计算编码后长度并分配输出数组，按每 3 字节转 4 字符的 Base64 规则编码，末尾补 '='，写入 Aws::Utils::Array 返回。
// 名称：Encode[abi:cxx11]
// 地址：0x38bf20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Base64::Base64::Encode[abi:cxx11](Aws::Utils::Array<unsigned char> const&) const */

Array * Aws::Utils::Base64::Base64::Encode_abi_cxx11_(Array *param_1)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  Array<unsigned_char> *in_r2;
  uint local_c;

  uVar2 = Array<unsigned_char>::GetLength(in_r2);
  std::__cxx11::string::string((string *)param_1);
  CalculateBase64EncodedLength((Array *)in_r2);
  std::__cxx11::string::reserve((uint)param_1);
  for (local_c = 0; local_c < uVar2; local_c = local_c + 3) {
    Array<unsigned_char>::operator[](in_r2,local_c);
    if (local_c + 1 < uVar2) {
      Array<unsigned_char>::operator[](in_r2,local_c + 1);
    }
    if (local_c + 2 < uVar2) {
      Array<unsigned_char>::operator[](in_r2,local_c + 2);
    }
    cVar1 = (char)param_1;
    std::__cxx11::string::push_back(cVar1);
    std::__cxx11::string::push_back(cVar1);
    std::__cxx11::string::push_back(cVar1);
    std::__cxx11::string::push_back(cVar1);
  }
  if (uVar2 % 3 != 0) {
    puVar3 = (undefined1 *)std::__cxx11::string::operator[]((uint)param_1);
    *puVar3 = 0x3d;
    if (uVar2 % 3 == 1) {
      puVar3 = (undefined1 *)std::__cxx11::string::operator[]((uint)param_1);
      *puVar3 = 0x3d;
    }
  }
  return param_1;
}
