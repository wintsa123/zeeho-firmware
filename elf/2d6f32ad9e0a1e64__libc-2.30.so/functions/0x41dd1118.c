// 功能：实现 wcschrnul：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：wcschrnul
// 地址：0x41dd1118
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wchar_t * wcschrnul(wchar_t *__s,wchar_t __wc)

{
  if (*__s != L'\0' && __wc != *__s) {
    do {
      __s = __s + 1;
    } while (*__s != L'\0' && *__s != __wc);
  }
  return __s;
}
