// 功能：功能未能确认。
// 名称：pthread_barrier_init
// 地址：0x420fbe40
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_barrier_init(pthread_barrier_t *__barrier,pthread_barrierattr_t *__attr,uint __count)

{
  int iVar1;
  undefined4 uVar2;

  if (0x7ffffffd < __count - 1) {
    return 0x16;
  }
  if (__attr == (pthread_barrierattr_t *)0x0) {
    __barrier->__align = 0;
    __barrier->__size[0x10] = '\0';
    __barrier->__size[0x11] = '\0';
    __barrier->__size[0x12] = '\0';
    __barrier->__size[0x13] = '\0';
    __barrier->__size[4] = '\0';
    __barrier->__size[5] = '\0';
    __barrier->__size[6] = '\0';
    __barrier->__size[7] = '\0';
    *(uint *)((int)__barrier + 8) = __count;
    uVar2 = 0;
  }
  else {
    iVar1 = __attr->__align;
    *(uint *)((int)__barrier + 8) = __count;
    __barrier->__align = 0;
    __barrier->__size[0x10] = '\0';
    __barrier->__size[0x11] = '\0';
    __barrier->__size[0x12] = '\0';
    __barrier->__size[0x13] = '\0';
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0x80;
    }
    __barrier->__size[4] = '\0';
    __barrier->__size[5] = '\0';
    __barrier->__size[6] = '\0';
    __barrier->__size[7] = '\0';
  }
  *(undefined4 *)(__barrier->__size + 0xc) = uVar2;
  return 0;
}
