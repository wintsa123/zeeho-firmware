// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0015b954、__stack_chk_fail、CsrPmemAlloc、memcpy、ObexUtilServActivateStartEx，操作全局量 DAT_00312334、DAT_003d0900，根据条件分支处理，包含循环遍历。
// 名称：FUN_00157bd4
// 地址：0x157bd4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00157bd4(undefined1 *param_1,undefined1 param_2,undefined4 param_3,int param_4,
                 short param_5)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  short sVar8;
  undefined1 uVar9;
  void *pvStack_20;
  int iStack_1c;
  int local_14;

  iVar5 = __stack_chk_guard;
  local_14 = __stack_chk_guard;
  *param_1 = param_2;
  iStack_1c = __stack_chk_guard;
  if (param_4 == 0 && param_5 == 0xc) {
    if (iVar5 == __stack_chk_guard) {
      iVar5 = *(int *)(param_1 + 4);
      local_14 = __stack_chk_guard;
      if (((iVar5 == 0) || (*(int *)(iVar5 + 0xc4) == 0)) || (*(char *)(iVar5 + 0xe) != -0x7e)) {
        uVar3 = 1;
      }
      else {
        *(undefined2 *)(*(int *)(iVar5 + 0xc4) + 0x14) = 0;
        FUN_0015b954();
        uVar3 = 0;
      }
      if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar3);
      }
      return;
    }
  }
  else if (iVar5 == __stack_chk_guard) {
    uVar2 = *(ushort *)(param_1 + 0x10);
    if (uVar2 == 0xffff) {
      uVar9 = 0xe;
      *(undefined2 *)(param_1 + 0x10) = 0x803f;
      iVar5 = 0x54;
    }
    else {
      iVar5 = 6;
      uVar4 = 0;
      uVar7 = 1;
      do {
        if ((uVar7 & uVar2) != 0) {
          uVar4 = uVar4 + 1 & 0xffff;
        }
        iVar5 = iVar5 + -1;
        uVar7 = uVar7 << 1;
      } while (iVar5 != 0);
      if ((int)((uint)uVar2 << 0x10) < 0) {
        iVar5 = (uVar4 + 1 & 0xffff) * 2;
        uVar9 = (undefined1)iVar5;
        iVar5 = iVar5 + 0x46;
      }
      else {
        uVar9 = (undefined1)(uVar4 * 2);
        iVar5 = uVar4 * 2 + 0x46;
      }
    }
    pvStack_20 = (void *)CsrPmemAlloc(iVar5);
    memcpy(pvStack_20,&DAT_00312334,0x46);
    sVar8 = 1;
    uVar1 = *param_1;
    uVar7 = 1;
    uVar4 = 0x46;
    *(undefined1 *)((int)pvStack_20 + 0x45) = uVar9;
    *(undefined1 *)((int)pvStack_20 + 0x18) = uVar1;
    uVar2 = *(ushort *)(param_1 + 0x10);
    do {
      if ((uVar2 & uVar7) != 0) {
        iVar5 = uVar4 + 1;
        *(undefined1 *)((int)pvStack_20 + uVar4) = 8;
        uVar4 = uVar4 + 2 & 0xffff;
        *(char *)((int)pvStack_20 + iVar5) = (char)sVar8;
        uVar2 = *(ushort *)(param_1 + 0x10);
      }
      sVar8 = sVar8 + 1;
      uVar7 = uVar7 << 1;
    } while (sVar8 != 7);
    uVar6 = uVar4;
    if ((int)((uint)uVar2 << 0x10) < 0) {
      uVar6 = uVar4 + 2 & 0xffff;
      *(undefined1 *)((int)pvStack_20 + uVar4) = 8;
      *(undefined1 *)((int)pvStack_20 + uVar4 + 1) = 0xff;
    }
    ObexUtilServActivateStartEx
              (*(undefined4 *)(param_1 + 4),*(undefined2 *)(param_1 + 8),0x1105,&DAT_003d0900,
               *param_1,0,uVar6,0x18,0x3f,0xffff,&pvStack_20,0x100000,0x157cb1,&DAT_00157af1,
               &DAT_00157fad,0,0x157971,0x1578e9,0,0x157bd5,0,*(undefined2 *)(param_1 + 0x14),
               *(undefined2 *)(param_1 + 0x16),param_1[0x12]);
    if (iStack_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
