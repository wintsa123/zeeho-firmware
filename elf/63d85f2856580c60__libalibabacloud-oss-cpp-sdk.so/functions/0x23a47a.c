// 功能：_RegexMask：比较两个值是否相等。
// 名称：operator==
// 地址：0x23a47a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::regex_traits<char>::_RegexMask::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::regex_traits<char>::_RegexMask)
   const */

undefined4 __thiscall
std::__cxx11::regex_traits<char>::_RegexMask::operator==(_RegexMask *this,undefined4 param_2)

{
  undefined4 uVar1;
  short local_10;
  byte bStack_e;

  bStack_e = (byte)((uint)param_2 >> 0x10);
  if ((((bStack_e ^ (byte)this[2]) & 1) == 0) &&
     (local_10 = (short)param_2, *(short *)this == local_10)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
