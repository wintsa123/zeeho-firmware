// 功能：实现 posix_memalign：处理相关业务逻辑；调用 FUN_41dc7248，根据条件分支处理，返回处理结果。
// 名称：posix_memalign
// 地址：0x41dc8200
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_memalign(void **__memptr,size_t __alignment,size_t __size)

{
  void *pvVar1;

  if (__alignment == 0 ||
      (((__alignment >> 2) - 1 & __alignment >> 2) != 0 || (__alignment & 3) != 0)) {
    return 0x16;
  }
  pvVar1 = (void *)FUN_41dc7248(__alignment,__size);
  if (pvVar1 == (void *)0x0) {
    return 0xc;
  }
  *__memptr = pvVar1;
  return 0;
}
