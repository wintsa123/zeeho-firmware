// 功能：实现 findpitch：处理相关业务逻辑；调用 fix_sqrt、__aeabi_idiv、__stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：findpitch
// 地址：0x12f7ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void findpitch(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;

  iVar3 = __stack_chk_guard;
  iVar2 = pitchbufend;
  iVar11 = 0;
  iVar9 = 0;
  piVar8 = (int *)(pitchbufend + -0x460);
  piVar7 = piVar8;
  do {
    piVar14 = piVar7 + 2;
    iVar4 = *piVar7 >> 3;
    iVar11 = iVar4 * iVar4 + iVar11;
    iVar9 = (piVar7[0x78] >> 3) * iVar4 + iVar9;
    piVar7 = piVar14;
  } while (piVar14 != (int *)(pitchbufend + -0x1e0));
  iVar4 = iVar11;
  if (iVar11 < 0x1f) {
    iVar4 = 0x1f;
  }
  uVar5 = fix_sqrt(iVar4,0x10);
  iVar4 = __aeabi_idiv(iVar9,uVar5);
  iVar9 = 0;
  iVar12 = 2;
  piVar7 = piVar8;
  do {
    piVar14 = piVar7 + 2;
    iVar13 = 2;
    iVar10 = 0;
    iVar11 = (piVar7[0xa0] >> 3) * (piVar7[0xa0] >> 3) + (iVar11 - (*piVar7 >> 3) * (*piVar7 >> 3));
    do {
      piVar1 = piVar7 + iVar13;
      iVar6 = iVar13 * 4;
      iVar13 = iVar13 + 2;
      iVar10 = (*(int *)(iVar2 + iVar6 + -0x288) >> 3) * (*piVar1 >> 3) + iVar10;
    } while (iVar13 != 0xa2);
    iVar13 = iVar11;
    if (iVar11 < 0x1f) {
      iVar13 = 0x1f;
    }
    uVar5 = fix_sqrt(iVar13,0x10);
    iVar10 = __aeabi_idiv(iVar10,uVar5);
    if (iVar4 <= iVar10) {
      iVar4 = iVar10;
      iVar9 = iVar12;
    }
    iVar12 = iVar12 + 2;
    piVar7 = piVar14;
  } while (piVar14 != (int *)(iVar2 + -800));
  iVar11 = iVar9 + -1;
  if (iVar9 == 0) {
    iVar12 = 0;
    iVar4 = 1;
    iVar11 = 0;
  }
  else {
    iVar12 = iVar11 * 4;
    iVar4 = iVar9;
  }
  iVar9 = iVar9 + 1;
  if (0x4f < iVar9) {
    iVar9 = 0x50;
  }
  piVar8 = (int *)((int)piVar8 + iVar12 + -4);
  iVar12 = 0;
  iVar10 = 0;
  piVar7 = (int *)(iVar2 + -0x284);
  piVar14 = piVar8;
  do {
    piVar7 = piVar7 + 1;
    piVar14 = piVar14 + 1;
    iVar13 = *piVar14 >> 3;
    iVar12 = iVar13 * iVar13 + iVar12;
    iVar10 = (*piVar7 >> 3) * iVar13 + iVar10;
  } while (piVar7 != (int *)(iVar2 + -4));
  iVar13 = iVar12;
  if (iVar12 < 0x1f) {
    iVar13 = 0x1f;
  }
  uVar5 = fix_sqrt(iVar13,0x10);
  iVar10 = __aeabi_idiv(iVar10,uVar5);
  for (; iVar4 <= iVar9; iVar4 = iVar4 + 1) {
    piVar7 = piVar8 + 1;
    iVar13 = 0;
    iVar12 = (piVar8[0xa1] >> 3) * (piVar8[0xa1] >> 3) + (iVar12 - (*piVar7 >> 3) * (*piVar7 >> 3));
    piVar8 = (int *)(iVar2 + -0x284);
    piVar14 = piVar7;
    do {
      piVar8 = piVar8 + 1;
      piVar14 = piVar14 + 1;
      iVar13 = (*piVar8 >> 3) * (*piVar14 >> 3) + iVar13;
    } while (piVar8 != (int *)(iVar2 + -4));
    iVar6 = iVar12;
    if (iVar12 < 0x1f) {
      iVar6 = 0x1f;
    }
    uVar5 = fix_sqrt(iVar6,0x10);
    iVar13 = __aeabi_idiv(iVar13,uVar5);
    if (iVar10 < iVar13) {
      iVar10 = iVar13;
      iVar11 = iVar4;
    }
    piVar8 = piVar7;
  }
  iVar11 = 0x78 - iVar11;
  if (iVar11 < 0x28) {
    iVar11 = 0x28;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar11);
  }
  return;
}
