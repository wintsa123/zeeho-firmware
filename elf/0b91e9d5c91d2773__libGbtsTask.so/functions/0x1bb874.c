// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrSchedTimerCancel、CsrMblkDestroy、CsrPmemFree、__stack_chk_fail，操作全局量 DAT_0047f2a8、LAB_001bb8b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_001bb874
// 地址：0x1bb874
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001bb874(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;

  iVar1 = __stack_chk_guard;
  if (DAT_0047f2a8 != (undefined4 *)0x0) {
    puVar3 = DAT_0047f2a8;
    if (param_1 != DAT_0047f2a8) {
      while (puVar5 = (undefined4 *)*puVar3, puVar5 != (undefined4 *)0x0) {
        if (param_1 == puVar5) goto LAB_001bb8b0;
        puVar3 = puVar5;
      }
      goto LAB_001bb8a0;
    }
    puVar3 = &DAT_0047f2a8;
    puVar5 = param_1;
LAB_001bb8b0:
    uVar2 = puVar5[6];
    *puVar3 = *puVar5;
    CsrSchedTimerCancel(uVar2,0);
    puVar5[6] = 0;
    uVar4 = (uint)*(ushort *)((int)puVar5 + 0x2e);
    if (*(char *)(puVar5 + 0xc) == '\0') goto LAB_001bb8f2;
    do {
      if (puVar5[uVar4 + 7] != 0) {
        CsrMblkDestroy(*(undefined4 *)(puVar5[uVar4 + 7] + 0x2c));
        CsrPmemFree(puVar5[*(ushort *)((int)puVar5 + 0x2e) + 7]);
        uVar4 = (uint)*(ushort *)((int)puVar5 + 0x2e);
      }
      *(undefined1 *)(puVar5 + 0xc) = 0;
      uVar4 = uVar4 + 1 & 3;
      *(short *)((int)puVar5 + 0x2e) = (short)uVar4;
LAB_001bb8f2:
    } while (*(ushort *)(puVar5 + 0xb) != uVar4);
    piVar6 = (int *)puVar5[1];
    while (piVar7 = piVar6, piVar6 != (int *)0x0) {
      while( true ) {
        piVar6 = (int *)*piVar7;
        if (*(char *)(piVar7[1] + 0x18) != '\x01') break;
        CsrMblkDestroy(*(undefined4 *)(piVar7[1] + 0x2c));
        CsrPmemFree(piVar7[1]);
        CsrPmemFree(piVar7);
        piVar7 = piVar6;
        if (piVar6 == (int *)0x0) goto LAB_001bb92e;
      }
      CsrMblkDestroy();
      CsrPmemFree(piVar7);
    }
LAB_001bb92e:
    CsrPmemFree(puVar5);
    if (DAT_0047f2a8 != (undefined4 *)0x0) goto LAB_001bb8a0;
  }
  DAT_0047f2ac = 0;
LAB_001bb8a0:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
