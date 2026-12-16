// 功能：实现 __libc_scratch_buffer_grow_preserve：处理相关业务逻辑；调用 malloc、memcpy、coprocessor_movefromRt、realloc、free，操作全局量 LAB_41dc945a，根据条件分支处理，读写参数对象字段。
// 名称：__libc_scratch_buffer_grow_preserve
// 地址：0x41dc9430
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __libc_scratch_buffer_grow_preserve(undefined4 *param_1)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 *__src;
  int iVar2;
  size_t __size;
  size_t __n;
  undefined4 in_cr0;
  undefined4 in_cr13;

  __src = (undefined4 *)*param_1;
  __n = param_1[1];
  __size = __n * 2;
  if (__src == param_1 + 2) {
    __dest = malloc(__size);
    if (__dest == (void *)0x0) {
      return 0;
    }
    memcpy(__dest,__src,__n);
LAB_41dc945a:
    uVar1 = 1;
    *param_1 = __dest;
    param_1[1] = __size;
  }
  else {
    if (__size < __n) {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
    }
    else {
      __dest = realloc(__src,__size);
      if (__dest != (void *)0x0) goto LAB_41dc945a;
      __src = (undefined4 *)*param_1;
    }
    free(__src);
    uVar1 = 0;
    *param_1 = param_1 + 2;
    param_1[1] = 0x400;
  }
  return uVar1;
}
