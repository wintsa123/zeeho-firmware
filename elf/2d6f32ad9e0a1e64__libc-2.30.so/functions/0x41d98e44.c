// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、calloc，使用字符串 "l != NULL"，并访问全局量 DAT_41e62538，根据条件分支处理。
// 名称：FUN_41d98e44
// 地址：0x41d98e44
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_41d98e44(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;

  if (DAT_41e62538 != '\0') {
    return (undefined4 *)0x0;
  }
  puVar7 = (undefined4 *)*param_1;
  if (puVar7 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("l != NULL","cxa_atexit.c",0x70,"__new_exitfn");
  }
  puVar6 = puVar7;
  puVar4 = (undefined4 *)0x0;
  while( true ) {
    puVar5 = puVar6 + puVar6[1] * 4;
    iVar3 = puVar6[1];
    while (iVar2 = iVar3, iVar2 != 0) {
      piVar1 = puVar5 + -2;
      puVar5 = puVar5 + -4;
      iVar3 = iVar2 + -1;
      if (*piVar1 != 0) {
        if (iVar2 == 0x20) {
          if (puVar4 == (undefined4 *)0x0) {
            puVar4 = calloc(1,0x208);
            if (puVar4 == (void *)0x0) {
              return (undefined4 *)0x0;
            }
            *puVar4 = puVar7;
            *param_1 = puVar4;
          }
          goto LAB_41d98ec4;
        }
        puVar4 = puVar6 + iVar2 * 4;
        puVar6[1] = iVar2 + 1;
        goto LAB_41d98e92;
      }
    }
    puVar6[1] = 0;
    puVar4 = puVar6;
    if ((undefined4 *)*puVar6 == (undefined4 *)0x0) break;
    puVar6 = (undefined4 *)*puVar6;
  }
LAB_41d98ec4:
  puVar4[1] = 1;
LAB_41d98e92:
  puVar4[2] = 1;
  bVar8 = 0xfffffffe < DAT_41e64570;
  DAT_41e64570 = DAT_41e64570 + 1;
  DAT_41e64574 = DAT_41e64574 + (uint)bVar8;
  return puVar4 + 2;
}
