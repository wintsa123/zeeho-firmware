// 功能：实现 pthread_barrier_destroy：清理、释放相关资源或注销对象；调用 FUN_420ffefc、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420fbebe，根据条件分支处理。
// 名称：pthread_barrier_destroy
// 地址：0x420fbe84
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_barrier_destroy(pthread_barrier_t *__barrier)

{
  int extraout_r1;
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;

  puVar3 = (uint *)((int)__barrier + 0x10);
  uVar1 = __barrier->__align;
  FUN_420ffefc(0x7fffffff,*(undefined4 *)(__barrier->__size + 8));
  do {
    uVar2 = *(uint *)((int)__barrier + 0x10);
    do {
      ExclusiveAccess(puVar3);
      bVar4 = *puVar3 == uVar2;
      if (!bVar4) goto LAB_420fbebe;
      bVar4 = (bool)hasExclusiveAccess(puVar3);
    } while (!bVar4);
    *puVar3 = ((0x7fffffff - extraout_r1) - uVar1) + uVar2;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_420fbebe:
    if (bVar4) {
      if (uVar2 < uVar1) {
        while (uVar1 != 0) {
          uVar1 = FUN_420ffc30(__barrier,*(uint *)((int)__barrier + 0xc) ^ 0x80,uVar1,0);
          if (((0xfffff000 < uVar1) && (uVar1 != 0xfffffff5)) && (uVar1 != 0xfffffffc)) {
                    /* WARNING: Subroutine does not return */
            __libc_fatal("The futex facility returned an unexpected error code.\n");
          }
          uVar1 = __barrier->__align;
        }
      }
      DataMemoryBarrier(0x1b);
      return 0;
    }
  } while( true );
}
