// 功能：实现 sem_post：设置、写入或发送数据；调用 coprocessor_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420fd5f8，根据条件分支处理。
// 名称：sem_post
// 地址：0x420fd5d4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int sem_post(sem_t *__sem)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar2 = __sem->__align;
  do {
    if (uVar2 >> 1 == 0x7fffffff) {
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar4 = 0x4b;
      return -1;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(__sem);
      uVar3 = __sem->__align;
      if (uVar3 != uVar2) goto LAB_420fd5f8;
      bVar1 = (bool)hasExclusiveAccess(__sem);
    } while (!bVar1);
    __sem->__align = uVar2 + 2;
LAB_420fd5f8:
    if (uVar3 == uVar2) {
      if ((-1 < (int)(uVar2 << 0x1f)) ||
         (uVar2 = FUN_420ffc30(__sem,*(uint *)((int)__sem + 4) ^ 0x81,1,0), uVar2 < 0xfffff001)) {
        return 0;
      }
      if ((uVar2 + 0x16 & 0xfffffff7) != 0) {
                    /* WARNING: Subroutine does not return */
        __libc_fatal("The futex facility returned an unexpected error code.\n");
      }
      return 0;
    }
    uVar2 = uVar3;
  } while( true );
}
