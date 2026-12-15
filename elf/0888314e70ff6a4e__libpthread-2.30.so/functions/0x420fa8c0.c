// 功能：实现 pthread_cond_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pthread_cond_init
// 地址：0x420fa8c0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  uVar1 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  (__cond->__data).__lock = 0;
  (__cond->__data).__futex = uVar1;
  *(uint *)(__cond->__size + 8) = uVar2;
  *(undefined4 *)(__cond->__size + 0xc) = uVar3;
  __cond->__size[0x10] = '\0';
  __cond->__size[0x11] = '\0';
  __cond->__size[0x12] = '\0';
  __cond->__size[0x13] = '\0';
  *(uint *)(__cond->__size + 0x14) = uVar1;
  *(uint *)(__cond->__size + 0x18) = uVar2;
  *(undefined4 *)(__cond->__size + 0x1c) = uVar3;
  (__cond->__data).__mutex = (void *)0x0;
  (__cond->__data).__nwaiters = uVar1;
  (__cond->__data).__broadcast_seq = uVar2;
  *(undefined4 *)(__cond->__size + 0x2c) = uVar3;
  if (__cond_attr != (pthread_condattr_t *)0x0) {
    iVar4 = __cond_attr->__align;
    if (iVar4 << 0x1f < 0) {
      (__cond->__data).__nwaiters = 1;
    }
    if (iVar4 << 0x1e < 0) {
      (__cond->__data).__nwaiters = (__cond->__data).__nwaiters | 2;
    }
  }
  return 0;
}
