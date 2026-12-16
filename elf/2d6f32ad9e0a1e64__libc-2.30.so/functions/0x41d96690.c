// 功能：实现 catclose：处理相关业务逻辑；调用 coprocessor_movefromRt、munmap、free，操作全局量 LAB_41d966ba，根据条件分支处理，返回处理结果。
// 名称：catclose
// 地址：0x41d96690
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int catclose(nl_catd __catalog)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__catalog == (nl_catd)0xffffffff) {
LAB_41d966ba:
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 9;
    return -1;
  }
  if (*(int *)__catalog == 0) {
    munmap(*(void **)((int)__catalog + 0x14),*(size_t *)((int)__catalog + 0x18));
  }
  else {
    if (*(int *)__catalog != 1) goto LAB_41d966ba;
    free(*(void **)((int)__catalog + 0x14));
  }
  free(__catalog);
  return 0;
}
