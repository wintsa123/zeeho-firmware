// 功能：实现 __cxa_at_quick_exit：中止执行流程或报告断言失败；调用 __assert_fail、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，使用字符串 "func != NULL"，并访问全局量 DAT_41e64578，根据条件分支处理。
// 名称：__cxa_at_quick_exit
// 地址：0x41d99198
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __cxa_at_quick_exit(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 extraout_r3;
  bool bVar5;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("func != NULL","cxa_atexit.c",0x29,"__internal_atexit");
  }
  do {
    ExclusiveAccess(&DAT_41e64578);
    bVar5 = DAT_41e64578 == 0;
    if (!bVar5) goto LAB_41d98f30;
    bVar5 = (bool)hasExclusiveAccess(&DAT_41e64578);
  } while (!bVar5);
  DAT_41e64578 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_41d98f30:
  if (!bVar5) {
    FUN_41dc3328(&DAT_41e64578);
  }
  puVar3 = (undefined4 *)FUN_41d98e44(&DAT_41e619b0);
  iVar1 = DAT_41e64578;
  if (puVar3 == (undefined4 *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(&DAT_41e64578);
      bVar5 = (bool)hasExclusiveAccess(&DAT_41e64578);
    } while (!bVar5);
    DAT_41e64578 = 0;
    if (iVar1 < 2) {
      uVar4 = 0xffffffff;
    }
    else {
      FUN_41d88d10(&DAT_41e64578,0x81,1,0);
      uVar4 = 0xffffffff;
    }
  }
  else {
    puVar3[2] = 0;
    puVar3[3] = param_2;
    uVar2 = __pointer_chk_guard;
    *puVar3 = 4;
    puVar3[1] = param_1 ^ uVar2;
    iVar1 = DAT_41e64578;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(&DAT_41e64578);
      bVar5 = (bool)hasExclusiveAccess(&DAT_41e64578);
    } while (!bVar5);
    DAT_41e64578 = 0;
    if (iVar1 < 2) {
      uVar4 = 0;
    }
    else {
      FUN_41d88d10(&DAT_41e64578,0x81,1);
      uVar4 = extraout_r3;
    }
  }
  return uVar4;
}
