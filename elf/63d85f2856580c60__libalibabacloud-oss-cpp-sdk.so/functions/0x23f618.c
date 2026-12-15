// 功能：实现 isctype：处理相关业务逻辑；调用 std::use_facet<std::ctype<char>>、is、widen，根据条件分支处理，返回处理结果。
// 名称：isctype
// 地址：0x23f618
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::regex_traits<char>::isctype(char, std::__cxx11::regex_traits<char>::_RegexMask)
   const */

undefined4 __thiscall
std::__cxx11::regex_traits<char>::isctype(regex_traits<char> *this,byte param_1,uint param_3)

{
  ctype *this_00;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort local_1c;

  this_00 = std::use_facet<std::ctype<char>>(this);
  local_1c = (ushort)param_3;
  iVar1 = ctype<char>::is((ctype<char> *)this_00,local_1c,param_1);
  if ((iVar1 == 0) &&
     (((param_3 & 0x10000) == 0 ||
      (uVar2 = ctype<char>::widen((ctype<char> *)this_00,'_'), param_1 != uVar2)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
