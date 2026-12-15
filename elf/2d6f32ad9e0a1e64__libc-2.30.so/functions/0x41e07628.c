// 功能：实现 lfind：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：lfind
// 地址：0x41e07628
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * lfind(void *__key,void *__base,size_t *__nmemb,size_t __size,__compar_fn_t __compar)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  if (*__nmemb != 0) {
    do {
      iVar1 = (*__compar)(__key,__base);
      if (iVar1 == 0) {
        if (uVar2 < *__nmemb) {
          return __base;
        }
        return (void *)0x0;
      }
      uVar2 = uVar2 + 1;
      __base = (void *)((int)__base + __size);
    } while (uVar2 < *__nmemb);
  }
  return (void *)0x0;
}
