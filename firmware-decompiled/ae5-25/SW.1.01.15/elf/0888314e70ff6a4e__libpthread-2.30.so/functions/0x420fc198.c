// 功能：功能未能确认；可见对 coprocessor_movefromRt、calloc 的调用。
// 名称：pthread_setspecific
// 地址：0x420fc198
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (__key < 0x20) {
    iVar4 = (&DAT_421122d8)[__key * 2];
    if (-1 < iVar4 << 0x1f) {
      return 0x16;
    }
    piVar2 = (int *)(iVar3 + __key * 8 + -0x434);
    if (__pointer == (void *)0x0) goto LAB_420fc1c6;
  }
  else {
    if (0x3ff < __key) {
      return 0x16;
    }
    iVar4 = (&DAT_421122d8)[__key * 2];
    if (-1 < iVar4 << 0x1f) {
      return 0x16;
    }
    piVar2 = (int *)(iVar3 + (__key >> 5) * 4 + -0x334);
    pvVar1 = (void *)*piVar2;
    if (pvVar1 == (void *)0x0) {
      if (__pointer == (void *)0x0) {
        return 0;
      }
      pvVar1 = calloc(0x20,8);
      if (pvVar1 == (void *)0x0) {
        return 0xc;
      }
      *piVar2 = (int)pvVar1;
    }
    piVar2 = (int *)((int)pvVar1 + (__key & 0x1f) * 8);
  }
  *(undefined1 *)(iVar3 + -0x2b4) = 1;
LAB_420fc1c6:
  *piVar2 = iVar4;
  piVar2[1] = (int)__pointer;
  return 0;
}
