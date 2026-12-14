// 功能：实现 pthread_cond_destroy：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420ffc30、__libc_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420fa912，根据条件分支处理。
// 名称：pthread_cond_destroy
// 地址：0x420fa8f0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_cond_destroy(pthread_cond_t *__cond)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  undefined8 uVar5;

  puVar3 = &(__cond->__data).__nwaiters;
  do {
    uVar2 = (__cond->__data).__nwaiters;
    do {
      ExclusiveAccess(puVar3);
      bVar4 = *puVar3 == uVar2;
      if (!bVar4) goto LAB_420fa912;
      bVar4 = (bool)hasExclusiveAccess(puVar3);
    } while (!bVar4);
    *puVar3 = uVar2 | 4;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_420fa912:
    if (bVar4) {
      uVar1 = 0;
      if ((uVar2 & 1) != 0) {
        uVar1 = 0x80;
      }
      if (uVar2 >> 3 != 0) {
        uVar1 = uVar1 ^ 0x80;
        do {
          uVar5 = FUN_420ffc30(puVar3,uVar1,uVar2,0);
          uVar1 = (uint)((ulonglong)uVar5 >> 0x20);
          uVar2 = (uint)uVar5;
          if (((0xfffff000 < uVar2) && (uVar2 != 0xfffffff5)) && (uVar2 != 0xfffffffc)) {
                    /* WARNING: Subroutine does not return */
            __libc_fatal("The futex facility returned an unexpected error code.\n");
          }
          uVar2 = (__cond->__data).__nwaiters;
          DataMemoryBarrier(0x1b);
        } while (uVar2 >> 3 != 0);
      }
      return 0;
    }
  } while( true );
}
