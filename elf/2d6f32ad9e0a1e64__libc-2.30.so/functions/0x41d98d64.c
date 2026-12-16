// 功能：处理 exit 事件。
// 名称：on_exit
// 地址：0x41d98d64
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int on_exit(__func *__func,void *__arg)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int extraout_r3;
  bool bVar4;

  if (__func == (__func *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("func != NULL","on_exit.c",0x1f,"__on_exit");
  }
  do {
    ExclusiveAccess(&DAT_41e64578);
    bVar4 = DAT_41e64578 == 0;
    if (!bVar4) goto LAB_41d98d8c;
    bVar4 = (bool)hasExclusiveAccess(&DAT_41e64578);
  } while (!bVar4);
  DAT_41e64578 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_41d98d8c:
  if (!bVar4) {
    FUN_41dc3328(&DAT_41e64578);
  }
  puVar2 = (undefined4 *)FUN_41d98e44(&DAT_41e619ac);
  iVar3 = DAT_41e64578;
  if (puVar2 == (undefined4 *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(&DAT_41e64578);
      bVar4 = (bool)hasExclusiveAccess(&DAT_41e64578);
    } while (!bVar4);
    DAT_41e64578 = 0;
    if (1 < iVar3) {
      FUN_41d88d10(&DAT_41e64578,0x81,1,0);
      return -1;
    }
    iVar3 = -1;
  }
  else {
    puVar2[2] = __arg;
    uVar1 = __pointer_chk_guard;
    *puVar2 = 2;
    puVar2[1] = (uint)__func ^ uVar1;
    iVar3 = DAT_41e64578;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(&DAT_41e64578);
      bVar4 = (bool)hasExclusiveAccess(&DAT_41e64578);
    } while (!bVar4);
    DAT_41e64578 = 0;
    if (1 < iVar3) {
      FUN_41d88d10(&DAT_41e64578,0x81,1);
      return extraout_r3;
    }
    iVar3 = 0;
  }
  DAT_41e64578 = 0;
  return iVar3;
}
