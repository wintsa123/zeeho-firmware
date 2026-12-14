// 功能：实现 pthread_mutex_init：中止执行流程或报告断言失败；调用 FUN_420ffc30、__assert_fail、INTERNAL_SYSCALL_ERROR_P、FUN_420ff0c0，使用字符串 "INTERNAL_SYSCALL_ERROR_P (ret, err)"，并访问全局量 LAB_420f752c，根据条件分支处理。
// 名称：pthread_mutex_init
// 地址：0x420f74b0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_1c;

  if (__mutexattr == (pthread_mutexattr_t *)0x0) {
    (__mutex->__data).__lock = 0;
    (__mutex->__data).__count = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    (__mutex->__data).__owner = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    (__mutex->__data).__kind = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    (__mutex->__data).__nusers = 0;
    (__mutex->__data).field5_0x14.__spins = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    uVar1 = 0;
    goto LAB_420f752c;
  }
  uVar1 = __mutexattr->__align & 0x30000000;
  if (uVar1 != 0) {
    if (uVar1 == 0x10000000) {
      iVar4 = DAT_42114300;
      if (DAT_42114300 == 0) {
        local_1c = DAT_42114300;
        uVar1 = FUN_420ffc30(&local_1c,7,0,0);
        if (uVar1 < 0xfffff001) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("INTERNAL_SYSCALL_ERROR_P (ret, err)","pthread_mutex_init.c",0x2f,
                        "prio_inherit_missing");
        }
        if (uVar1 == 0xffffffda) {
          DAT_42114300 = 0xffffffff;
          return 0x5f;
        }
        DAT_42114300 = 1;
        goto LAB_420f74c6;
      }
    }
    else {
      iVar4 = __mutexattr->__align << 1;
    }
    if (iVar4 < 0) {
      return 0x5f;
    }
  }
LAB_420f74c6:
  (__mutex->__data).__lock = 0;
  (__mutex->__data).__count = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  (__mutex->__data).__owner = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  (__mutex->__data).__kind = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  (__mutex->__data).__nusers = 0;
  (__mutex->__data).field5_0x14.__spins = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = __mutexattr->__align;
  uVar1 = uVar2 & 0xf000fff;
  if ((int)(uVar2 << 1) < 0) {
    if (((int)uVar2 < 0) && (DAT_4211432c < 0)) {
      return 0x5f;
    }
    uVar1 = uVar1 | 0x10;
  }
  if ((uVar2 & 0x30000000) == 0x10000000) {
    uVar1 = uVar1 | 0x20;
  }
  else if ((uVar2 & 0x30000000) == 0x20000000) {
    uVar3 = (uVar2 & 0xffffff) >> 0xc;
    uVar1 = uVar1 | 0x40;
    if (uVar3 == 0) {
      if (DAT_421122cc == -1) {
        FUN_420ff0c0();
        uVar2 = __mutexattr->__align;
      }
      iVar4 = 0;
      if (0 < DAT_421122cc) {
        iVar4 = DAT_421122cc << 0x13;
      }
      (__mutex->__data).__lock = iVar4;
    }
    else {
      (__mutex->__data).__lock = uVar3 << 0x13;
    }
  }
  if ((uVar2 & 0xc0000000) != 0) {
    uVar1 = uVar1 | 0x80;
  }
LAB_420f752c:
  (__mutex->__data).__kind = uVar1;
  return 0;
}
