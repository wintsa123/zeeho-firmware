// 功能：实现 pthread_once：处理相关业务逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、_pthread_cleanup_push、_pthread_cleanup_pop，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420fc590，根据条件分支处理。
// 名称：pthread_once
// 地址：0x420fc644
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_28 [20];

  DataMemoryBarrier(0x1b);
  if (*__once_control << 0x1e < 0) {
    return 0;
  }
LAB_420fc590:
  DataMemoryBarrier(0x1b);
  uVar4 = *__once_control;
  do {
    if ((uVar4 & 2) != 0) {
      return 0;
    }
    uVar3 = DAT_4211436c | 1;
    do {
      ExclusiveAccess(__once_control);
      uVar2 = *__once_control;
      if (uVar2 != uVar4) goto LAB_420fc5bc;
      bVar1 = (bool)hasExclusiveAccess(__once_control);
    } while (!bVar1);
    *__once_control = uVar3;
    DataMemoryBarrier(0x1b);
LAB_420fc5bc:
    if (uVar2 == uVar4) break;
    uVar4 = uVar2;
  } while( true );
  if (uVar3 == uVar4) {
    uVar4 = uVar4 & 1;
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    _pthread_cleanup_push(auStack_28,&LAB_420fc554_1,__once_control);
    (*__init_routine)();
    _pthread_cleanup_pop(auStack_28,0);
    DataMemoryBarrier(0x1b);
    *__once_control = 2;
    uVar4 = FUN_420ffc30(__once_control,0x81,0x7fffffff,0);
    if ((uVar4 < 0xfffff001) || ((uVar4 + 0x16 & 0xfffffff7) == 0)) {
      return 0;
    }
    goto LAB_420fc5e8;
  }
  uVar4 = FUN_420ffc30(__once_control,0x80);
  if (((0xfffff000 < uVar4) && (uVar4 != 0xfffffff5)) && (uVar4 != 0xfffffffc)) {
LAB_420fc5e8:
                    /* WARNING: Subroutine does not return */
    __libc_fatal("The futex facility returned an unexpected error code.\n");
  }
  goto LAB_420fc590;
}
