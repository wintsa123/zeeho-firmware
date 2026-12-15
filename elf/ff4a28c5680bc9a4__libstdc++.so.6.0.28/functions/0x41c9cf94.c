// 功能：type_info：比较两个值是否相等。
// 名称：operator==
// 地址：0x41c9cf94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::type_info::TEMPNAMEPLACEHOLDERVALUE(std::type_info const&) const */

bool __thiscall std::type_info::operator==(type_info *this,type_info *param_1)

{
  bool bVar1;
  int iVar2;
  char *__s2;

  if (param_1 == this) {
    return true;
  }
  if (**(char **)(this + 4) == '*') {
    bVar1 = false;
  }
  else {
    __s2 = *(char **)(param_1 + 4);
    if (*__s2 == '*') {
      __s2 = __s2 + 1;
    }
    iVar2 = strcmp(*(char **)(this + 4),__s2);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
