// 功能：实现 mbstowcs：处理相关业务逻辑；调用 mbsrtowcs，返回处理结果。
// 名称：mbstowcs
// 地址：0x41d993c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t mbstowcs(wchar_t *__pwcs,char *__s,size_t __n)

{
  size_t sVar1;
  char *local_14;
  mbstate_t local_10;

  local_10.__count = 0;
  local_10.__value.__wch = 0;
  local_14 = __s;
  sVar1 = mbsrtowcs(__pwcs,&local_14,__n,&local_10);
  return sVar1;
}
