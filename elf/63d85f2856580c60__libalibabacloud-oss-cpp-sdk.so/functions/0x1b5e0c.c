// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、std::__cxx11::string::resize，使用字符串 "\x7fELF\x01\x01\x01\x03"，根据条件分支处理，返回处理结果。
// 名称：FUN_001b5e0c
// 地址：0x1b5e0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001b5e0c(string *param_1,char *param_2)

{
  byte bVar1;
  byte *pbVar2;

  std::__cxx11::string::string(param_1);
  bVar1 = (byte)param_2;
  if (param_2 < (char *)0x80) {
    std::__cxx11::string::resize((uint)param_1);
    pbVar2 = (byte *)std::__cxx11::string::operator[]((uint)param_1);
    *pbVar2 = bVar1;
  }
  else if (param_2 < (char *)0x800) {
    std::__cxx11::string::resize((uint)param_1);
    pbVar2 = (byte *)std::__cxx11::string::operator[]((uint)param_1);
    *pbVar2 = bVar1 & 0x3f | 0x80;
    pbVar2 = (byte *)std::__cxx11::string::operator[]((uint)param_1);
    *pbVar2 = (byte)((uint)param_2 >> 6) & 0x1f | 0xc0;
  }
  else if (param_2 < "\x7fELF\x01\x01\x01\x03") {
    std::__cxx11::string::resize((uint)param_1);
    pbVar2 = (byte *)std::__cxx11::string::operator[]((uint)param_1);
    *pbVar2 = bVar1 & 0x3f | 0x80;
    pbVar2 = (byte *)std::__cxx11::string::operator[]((uint)param_1);
    *pbVar2 = (byte)((uint)param_2 >> 6) & 0x3f | 0x80;
    pbVar2 = (byte *)std::__cxx11::string::operator[]((uint)param_1);
    *pbVar2 = (byte)((uint)param_2 >> 0xc) & 0xf | 0xe0;
  }
  else if (param_2 < "traitsIcEEE9_M_appendERKS4_") {
    std::__cxx11::string::resize((uint)param_1);
    pbVar2 = (byte *)std::__cxx11::string::operator[]((uint)param_1);
    *pbVar2 = bVar1 & 0x3f | 0x80;
    pbVar2 = (byte *)std::__cxx11::string::operator[]((uint)param_1);
    *pbVar2 = (byte)((uint)param_2 >> 6) & 0x3f | 0x80;
    pbVar2 = (byte *)std::__cxx11::string::operator[]((uint)param_1);
    *pbVar2 = (byte)((uint)param_2 >> 0xc) & 0x3f | 0x80;
    pbVar2 = (byte *)std::__cxx11::string::operator[]((uint)param_1);
    *pbVar2 = (byte)((uint)param_2 >> 0x12) & 7 | 0xf0;
  }
  return param_1;
}
