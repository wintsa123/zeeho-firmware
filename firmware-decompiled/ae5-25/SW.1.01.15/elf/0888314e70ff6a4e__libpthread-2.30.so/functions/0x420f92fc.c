// 功能：实现 pthread_rwlock_init：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_421006d4，根据条件分支处理，返回处理结果。
// 名称：pthread_rwlock_init
// 地址：0x420f92fc
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_rwlock_init(pthread_rwlock_t *__rwlock,pthread_rwlockattr_t *__attr)

{
  uint uVar1;
  int iVar2;

  if (__attr == (pthread_rwlockattr_t *)0x0) {
    __attr = (pthread_rwlockattr_t *)&DAT_421006d4;
  }
  uVar1 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  (__rwlock->__data).__lock = 0;
  (__rwlock->__data).__nr_readers = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  (__rwlock->__data).__readers_wakeup = uVar1;
  (__rwlock->__data).__writer_wakeup = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  (__rwlock->__data).__nr_readers_queued = 0;
  (__rwlock->__data).__nr_writers_queued = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(char *)((int)&__rwlock->__data + 0x18) = (char)uVar1;
  *(char *)((int)&__rwlock->__data + 0x19) = (char)(uVar1 >> 8);
  *(char *)((int)&__rwlock->__data + 0x1a) = (char)(uVar1 >> 0x10);
  *(char *)((int)&__rwlock->__data + 0x1b) = (char)(uVar1 >> 0x18);
  (__rwlock->__data).__writer = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar2 = *(int *)(__attr->__size + 4);
  (__rwlock->__data).__flags = (uchar)__attr->__align;
  (__rwlock->__data).__shared = iVar2 != 0;
  return 0;
}
