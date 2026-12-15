// 功能：构造 string 对象。
// 名称：string<std::allocator<char>>
// 地址：0x41d1b108
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::string<std::allocator<char> >(char const*, std::allocator<char> const&) */

string * __thiscall
std::__cxx11::string::string<std::allocator<char>>(string *this,char *param_1,allocator *param_2)

{
  size_t __n;
  string *__dest;
  size_t local_1c [2];

  __dest = this + 8;
  *(string **)this = __dest;
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(param_1);
  local_1c[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      this[8] = (string)*param_1;
      goto LAB_41d1b12e;
    }
    if (__n == 0) goto LAB_41d1b12e;
  }
  else {
    __dest = (string *)_M_create(this,local_1c,0);
    *(size_t *)(this + 8) = local_1c[0];
    *(string **)this = __dest;
  }
  memcpy(__dest,param_1,__n);
  __dest = *(string **)this;
LAB_41d1b12e:
  *(size_t *)(this + 4) = local_1c[0];
  __dest[local_1c[0]] = (string)0x0;
  return this;
}
