// 功能：实现 wcsnlen：处理相关业务逻辑；调用 wmemchr，根据条件分支处理，返回处理结果。
// 名称：wcsnlen
// 地址：0x41dd10fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t wcsnlen(wchar_t *__s,size_t __maxlen)

{
  int iVar1;

  iVar1 = wmemchr(__s,0,__maxlen);
  if (iVar1 == 0) {
    return __maxlen;
  }
  return iVar1 - (int)__s >> 2;
}
