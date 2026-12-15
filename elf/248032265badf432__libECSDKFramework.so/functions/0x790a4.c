// 功能：Json::valueToString(bool)：把布尔值转为字符串 "true" 或 "false"，写入返回的 std::string。
// 名称：valueToString[abi:cxx11]
// 地址：0x790a4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::valueToString[abi:cxx11](bool) */

Json * __thiscall Json::valueToString_abi_cxx11_(Json *this,bool param_1)

{
  size_t __n;
  char *__s;

  if (param_1) {
    __s = "true";
  }
  else {
    __s = "false";
  }
  *(Json **)this = this + 8;
  __n = strlen(__s);
  memcpy(this + 8,__s,__n);
  *(size_t *)(this + 4) = __n;
  *(undefined1 *)(*(int *)this + __n) = 0;
  return this;
}
