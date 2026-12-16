// 功能：HashingUtils::HexDecode(const string&)：断言字符串长度为偶数且不小于 2，校验每对字符为十六进制数字后按半长构造并填充字节数组。
// 名称：HexDecode
// 地址：0x34a368
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::HashingUtils::HexDecode(std::__cxx11::string const&) */

HashingUtils * __thiscall Aws::Utils::HashingUtils::HexDecode(HashingUtils *this,string *param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;
  Array<unsigned_char> aAStack_28 [12];
  byte local_1c;
  char local_1b;
  byte local_1a;
  char local_19;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;

  uVar3 = std::__cxx11::string::length();
  if ((uVar3 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("str.length() % 2 == 0",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/HashingUtils.cpp"
                  ,0x9f,
                  "static Aws::Utils::ByteBuffer Aws::Utils::HashingUtils::HexDecode(const String&)"
                 );
  }
  uVar3 = std::__cxx11::string::length();
  if (uVar3 < 2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("str.length() >= 2",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/HashingUtils.cpp"
                  ,0xa0,
                  "static Aws::Utils::ByteBuffer Aws::Utils::HashingUtils::HexDecode(const String&)"
                 );
  }
  uVar3 = std::__cxx11::string::length();
  if ((uVar3 < 2) || (uVar3 = std::__cxx11::string::length(), (uVar3 & 1) != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    Array<unsigned_char>::Array((Array<unsigned_char> *)this,0);
  }
  else {
    local_c = std::__cxx11::string::length();
    local_10 = 0;
    pcVar4 = (char *)std::__cxx11::string::operator[]((uint)param_1);
    if ((*pcVar4 == '0') &&
       ((pcVar4 = (char *)std::__cxx11::string::operator[]((uint)param_1), *pcVar4 == 'x' ||
        (pcVar4 = (char *)std::__cxx11::string::operator[]((uint)param_1), *pcVar4 == 'X')))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      local_c = local_c - 2;
      local_10 = 2;
    }
    Array<unsigned_char>::Array(aAStack_28,local_c >> 1);
    local_14 = 0;
    local_18 = local_10;
    while (uVar3 = std::__cxx11::string::length(), local_18 < uVar3) {
      pcVar4 = (char *)std::__cxx11::string::operator[]((uint)param_1);
      cVar2 = StringUtils::IsAlnum(*pcVar4);
      if (cVar2 == '\x01') {
        pcVar4 = (char *)std::__cxx11::string::operator[]((uint)param_1);
        cVar2 = StringUtils::IsAlnum(*pcVar4);
        if (cVar2 != '\x01') goto LAB_0034a4a2;
        bVar1 = false;
      }
      else {
LAB_0034a4a2:
        bVar1 = true;
      }
      if (bVar1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("0",
                      "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/HashingUtils.cpp"
                      ,0xb8,
                      "static Aws::Utils::ByteBuffer Aws::Utils::HashingUtils::HexDecode(const String&)"
                     );
      }
      pbVar5 = (byte *)std::__cxx11::string::operator[]((uint)param_1);
      local_1a = *pbVar5;
      local_19 = local_1a - 0x30;
      iVar6 = isalpha((uint)local_1a);
      if (iVar6 != 0) {
        iVar6 = toupper((uint)local_1a);
        local_1a = (byte)iVar6;
        local_19 = local_1a - 0x37;
      }
      local_1b = local_19 << 4;
      pbVar5 = (byte *)std::__cxx11::string::operator[]((uint)param_1);
      local_1c = *pbVar5;
      local_19 = local_1c - 0x30;
      iVar6 = isalpha((uint)local_1c);
      if (iVar6 != 0) {
        iVar6 = toupper((uint)local_1c);
        local_1c = (byte)iVar6;
        local_19 = local_1c - 0x37;
      }
      uVar3 = local_14;
      local_1b = local_19 + local_1b;
      local_14 = local_14 + 1;
      pcVar4 = (char *)Array<unsigned_char>::operator[](aAStack_28,uVar3);
      *pcVar4 = local_1b;
      local_18 = local_18 + 2;
    }
    Array<unsigned_char>::Array((Array<unsigned_char> *)this,(Array *)aAStack_28);
    Array<unsigned_char>::~Array(aAStack_28);
  }
  return this;
}
