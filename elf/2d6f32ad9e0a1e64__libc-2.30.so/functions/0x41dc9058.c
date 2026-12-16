// 功能：实现 muntrace：处理相关业务逻辑；调用 fwrite、fclose，操作全局量 DAT_41e62ecc、DAT_41e62ed4，根据条件分支处理。
// 名称：muntrace
// 地址：0x41dc9058
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void muntrace(void)

{
  FILE *__s;

  __s = DAT_41e62ecc;
  if (DAT_41e62ecc == (FILE *)0x0) {
    return;
  }
  DAT_41e62ecc = (FILE *)0x0;
  __free_hook = DAT_41e62ed4;
  __malloc_hook = DAT_41e62ed8;
  __realloc_hook = DAT_41e62edc;
  __memalign_hook = DAT_41e62ee0;
  fwrite((void *)0x41e45b30,1,6,__s);
  fclose(__s);
  return;
}
