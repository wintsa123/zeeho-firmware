// 功能：实现 __libc_thread_freeres：处理相关业务逻辑；调用 FUN_41e258bc、FUN_41e1c83c、FUN_41dcf584、coprocessor_movefromRt、free，使用字符串 "arena.c"，并访问全局量 DAT_41e62e8c，根据条件分支处理。
// 名称：__libc_thread_freeres
// 地址：0x41dc97dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __libc_thread_freeres(void)

{
  undefined4 *__ptr;
  undefined4 in_r3;
  undefined4 *puVar1;
  int iVar2;
  void *__ptr_00;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  FUN_41e258bc();
  FUN_41e1c83c();
  FUN_41dcf584();
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __ptr_00 = *(void **)(iVar3 + 0x24);
  if (__ptr_00 != (void *)0x0) {
    puVar1 = (undefined4 *)((int)__ptr_00 + 0x7c);
    *(undefined4 *)(iVar3 + 0x24) = 0;
    *(undefined1 *)(iVar3 + 0x28) = 1;
    do {
      puVar1 = puVar1 + 1;
      __ptr = (undefined4 *)*puVar1;
      while (__ptr != (undefined4 *)0x0) {
        *puVar1 = *__ptr;
        free(__ptr);
        __ptr = (undefined4 *)*puVar1;
      }
    } while (puVar1 != (undefined4 *)((int)__ptr_00 + 0x17c));
    free(__ptr_00);
  }
  iVar2 = *(int *)((undefined *)0x20 + iVar3);
  *(undefined4 *)((undefined *)0x20 + iVar3) = 0;
  if (iVar2 != 0) {
    do {
      ExclusiveAccess(0x41e62e8c);
      bVar4 = DAT_41e62e8c == 0;
      if (!bVar4) goto LAB_41dc759e;
      bVar4 = (bool)hasExclusiveAccess(0x41e62e8c);
    } while (!bVar4);
    DAT_41e62e8c = 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_41dc759e:
    if (!bVar4) {
      FUN_41dc3328();
    }
    if (*(int *)(iVar2 + 0x44c) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_41dc3bdc(0x41e456e8,"arena.c",0x3c1,0x41e459ec,in_r3);
    }
    iVar3 = *(int *)(iVar2 + 0x44c) + -1;
    *(int *)(iVar2 + 0x44c) = iVar3;
    if (iVar3 == 0) {
      *(int *)(iVar2 + 0x448) = DAT_41e62e88;
      DAT_41e62e88 = iVar2;
    }
    iVar3 = DAT_41e62e8c;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e62e8c);
      bVar4 = (bool)hasExclusiveAccess(0x41e62e8c);
    } while (!bVar4);
    DAT_41e62e8c = 0;
    if (1 < iVar3) {
      FUN_41d88d10(&DAT_41e62e8c,0x81,1);
      return;
    }
  }
  return;
}
