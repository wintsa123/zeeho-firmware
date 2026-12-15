// 功能：构造 string 对象。
// 名称：string
// 地址：0x41d3acd0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::string(std::__cxx11::string::__sv_wrapper, std::allocator<char> const&) */

string * __thiscall std::__cxx11::string::string(string *this,uint param_2,string *param_3)

{
  string *__dest;
  uint local_1c [2];

  __dest = this + 8;
  *(string **)this = __dest;
  if (param_3 == (string *)0x0 && param_2 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_1c[0] = param_2;
  if (param_2 < 0x10) {
    if (param_2 == 1) {
      this[8] = *param_3;
      goto LAB_41d3ad02;
    }
    if (param_2 == 0) goto LAB_41d3ad02;
  }
  else {
    __dest = (string *)_M_create(this,local_1c,0);
    *(uint *)(this + 8) = local_1c[0];
    *(string **)this = __dest;
  }
  memcpy(__dest,param_3,param_2);
  __dest = *(string **)this;
  param_2 = local_1c[0];
LAB_41d3ad02:
  *(uint *)(this + 4) = param_2;
  __dest[param_2] = (string)0x0;
  return this;
}
