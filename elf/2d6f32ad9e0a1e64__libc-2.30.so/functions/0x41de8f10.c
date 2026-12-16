// 功能：实现 globfree64：处理相关业务逻辑；调用 free，根据条件分支处理，包含循环遍历。
// 名称：globfree64
// 地址：0x41de8f10
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void globfree64(glob64_t *__pglob)

{
  char **__ptr;
  int iVar1;
  uint uVar2;

  __ptr = __pglob->gl_pathv;
  if (__ptr != (char **)0x0) {
    if (__pglob->gl_pathc != 0) {
      uVar2 = 0;
      do {
        iVar1 = __pglob->gl_offs + uVar2;
        uVar2 = uVar2 + 1;
        free(__ptr[iVar1]);
        __ptr = __pglob->gl_pathv;
      } while (uVar2 < __pglob->gl_pathc);
    }
    free(__ptr);
    __pglob->gl_pathv = (char **)0x0;
  }
  return;
}
