// 功能：string：构造内部数据。
// 名称：_M_construct
// 地址：0x41d092ac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::_M_construct(unsigned int, char) */

void __thiscall std::__cxx11::string::_M_construct(string *this,uint param_1,char param_2)

{
  char *__s;
  size_t local_14 [2];

  local_14[0] = param_1;
  if (param_1 < 0x10) {
    __s = *(char **)this;
  }
  else {
    __s = (char *)_M_create(this,local_14,0);
    *(size_t *)(this + 8) = local_14[0];
    *(char **)this = __s;
  }
  if (local_14[0] != 0) {
    if (local_14[0] == 1) {
      *__s = param_2;
      *(undefined4 *)(this + 4) = 1;
      *(undefined1 *)(*(int *)this + 1) = 0;
      return;
    }
    memset(__s,(int)param_2,local_14[0]);
    __s = *(char **)this;
  }
  *(size_t *)(this + 4) = local_14[0];
  __s[local_14[0]] = '\0';
  return;
}
