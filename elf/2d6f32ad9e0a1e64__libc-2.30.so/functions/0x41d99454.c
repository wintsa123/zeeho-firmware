// 功能：实现 wcstombs：处理相关业务逻辑；调用 wcsrtombs，返回处理结果。
// 名称：wcstombs
// 地址：0x41d99454
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t wcstombs(char *__s,wchar_t *__pwcs,size_t __n)

{
  size_t sVar1;
  wchar_t *local_14;
  mbstate_t local_10;

  local_10.__count = 0;
  local_10.__value.__wch = 0;
  local_14 = __pwcs;
  sVar1 = wcsrtombs(__s,&local_14,__n,&local_10);
  return sVar1;
}
