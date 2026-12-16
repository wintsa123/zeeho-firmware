// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_00011e40、FUN_00012494、inflate、strcmp，使用字符串 "state >= 0"，并访问全局量 LAB_000124f4，按多分支选择处理路径。
// 名称：FUN_000124c4
// 地址：0x124c4
// 组件：pngfix
// 反编译器：Ghidra 12.2

int FUN_000124c4(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  short *psVar13;
  undefined4 uVar14;
  short *psVar15;
  undefined1 local_2a;
  undefined1 auStack_29 [5];

  iVar11 = *(int *)(param_1 + 0x7c);
  uVar14 = *(undefined4 *)(param_1 + 8);
  if (iVar11 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("state >= 0","contrib/tools/pngfix.c",0x8ef,"zlib_advance");
  }
  if (param_2 == 0) {
    uVar14 = FUN_00011e40(param_1 + 0x14,*(undefined4 *)(param_1 + 0x20),-*(int *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x20) = uVar14;
    return 0;
  }
  uVar10 = 0;
LAB_000124f4:
  uVar2 = FUN_00012494(uVar14);
  local_2a = (undefined1)uVar2;
  if (iVar11 == 0) {
    uVar7 = *(uint *)(param_1 + 0x84);
    uVar8 = ((uVar2 & 0xfff) >> 4) + 8;
    *(uint *)(param_1 + 0x34) = uVar8;
    if (uVar7 == 0) {
      if (0xe < uVar8) {
        uVar8 = 0xf;
      }
      *(uint *)(param_1 + 0x84) = uVar8;
    }
    else if (uVar8 != uVar7) {
      uVar7 = (uVar2 & 0xf) + (uVar7 - 8) * 0x10;
      uVar2 = uVar7 & 0xff;
      local_2a = (undefined1)uVar7;
    }
    iVar11 = 1;
    *(char *)(param_1 + 0x88) = (char)uVar2;
    *(undefined4 *)(param_1 + 0x7c) = 1;
  }
  else if (iVar11 == 1) {
    uVar7 = (0x1f - ((uVar2 & 0xe0) + (uint)*(byte *)(param_1 + 0x88) * 0x100) % 0x1f) +
            (uVar2 & 0xe0);
    if (uVar2 != uVar7) {
      uVar2 = uVar7 & 0xff;
      local_2a = (undefined1)uVar7;
      if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x84)) {
        *(undefined4 *)(param_1 + 0x3c) = 1;
      }
    }
    iVar11 = 2;
    *(char *)(param_1 + 0x89) = (char)uVar2;
    *(undefined4 *)(param_1 + 0x7c) = 2;
  }
  uVar4 = 0;
  iVar9 = 0;
  *(undefined1 **)(param_1 + 0x40) = &local_2a;
  *(undefined4 *)(param_1 + 0x44) = 1;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined1 **)(param_1 + 0x4c) = auStack_29;
  do {
    iVar3 = inflate(param_1 + 0x40,uVar4);
    iVar5 = *(int *)(param_1 + 0x50);
    iVar9 = iVar9 - iVar5;
    *(int *)(param_1 + 0x80) = iVar3;
    switch(iVar3) {
    case 0:
      if ((iVar5 != 0) && (*(int *)(param_1 + 0x44) != 0)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("zlib->z.avail_out == 0 || zlib->z.avail_in == 0","contrib/tools/pngfix.c",
                      0x95c,"zlib_advance");
      }
      break;
    case 1:
      *(undefined4 *)(param_1 + 0x7c) = 3;
      goto LAB_0001259c;
    case 2:
      if ((int)((uint)**(byte **)(param_1 + 0xc) << 0x1f) < 0) goto LAB_000125f0;
      goto LAB_0001259c;
    case -5:
      if (iVar5 != 0) goto code_r0x00012622;
      break;
    default:
      goto switchD_0001256e_caseD_fffffffc;
    case -3:
      if (*(char **)(param_1 + 0x58) != (char *)0x0) {
        iVar11 = strcmp(*(char **)(param_1 + 0x58),"invalid distance too far back");
        iVar3 = -1;
        if (iVar11 == 0) goto LAB_0001259c;
      }
switchD_0001256e_caseD_fffffffc:
      if (-1 < (int)((uint)**(byte **)(param_1 + 0xc) << 0x1f)) goto LAB_00012598;
LAB_000125f0:
      FUN_000121ac(param_1,0);
      iVar3 = 2;
      goto LAB_0001259c;
    }
    iVar9 = iVar9 + 1;
    uVar4 = 2;
    *(undefined1 **)(param_1 + 0x4c) = auStack_29;
    *(undefined4 *)(param_1 + 0x50) = 1;
  } while( true );
code_r0x00012622:
  if (*(int *)(param_1 + 0x44) != 0) {
    if ((int)((uint)**(byte **)(param_1 + 0xc) << 0x1f) < 0) {
      FUN_000121ac(param_1,1);
      iVar3 = 2;
    }
    else {
LAB_00012598:
      iVar3 = 2;
    }
LAB_0001259c:
    uVar14 = FUN_00011e40(param_1 + 0x24,*(undefined4 *)(param_1 + 0x30),iVar9);
    iVar11 = *(int *)(param_1 + 0x44);
    uVar10 = uVar10 + (1 - iVar11);
    *(undefined4 *)(param_1 + 0x30) = uVar14;
    goto LAB_000125b2;
  }
  uVar4 = FUN_00011e40(param_1 + 0x24,*(undefined4 *)(param_1 + 0x30),iVar9);
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  if (*(int *)(param_1 + 0x44) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("zlib->z.avail_in == 0 || endrc != ZLIB_OK","contrib/tools/pngfix.c",0x988,
                  "zlib_advance");
  }
  uVar10 = uVar10 + 1;
  if (param_2 <= uVar10) {
    iVar11 = 0;
    iVar3 = 0;
LAB_000125b2:
    if (param_2 != uVar10 && iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("in_bytes == nbytes || endrc != ZLIB_OK","contrib/tools/pngfix.c",0x98d,
                    "zlib_advance");
    }
    iVar11 = FUN_00011e40(param_1 + 0x14,*(undefined4 *)(param_1 + 0x20),uVar10 - iVar11);
    *(int *)(param_1 + 0x20) = iVar11;
    if (iVar3 != 1) {
      return iVar3;
    }
    iVar9 = *(int *)(param_1 + 0x84);
    if (*(int *)(param_1 + 0x38) <= iVar9) {
      return 1;
    }
    iVar3 = *(int *)(param_1 + 0x30);
    puVar12 = *(undefined4 **)(param_1 + 4);
    if (iVar3 < 1) {
      iVar5 = 0;
    }
    else {
      psVar13 = (short *)(param_1 + 0x22);
      psVar15 = (short *)((int)puVar12 + 6);
      iVar5 = 0;
      iVar6 = 1;
      do {
        psVar13 = psVar13 + 1;
        if (*psVar13 != 0) {
          iVar5 = iVar6;
        }
        psVar15 = psVar15 + 1;
        *psVar15 = *psVar13;
        bVar1 = iVar6 < iVar3;
        iVar6 = iVar6 + 1;
      } while (bVar1);
    }
    puVar12[5] = iVar5;
    if (iVar11 < 1) {
      iVar3 = 0;
    }
    else {
      psVar13 = (short *)(param_1 + 0x12);
      psVar15 = (short *)((int)puVar12 + 0x16);
      iVar3 = 0;
      iVar5 = 1;
      do {
        psVar13 = psVar13 + 1;
        if (*psVar13 != 0) {
          iVar3 = iVar5;
        }
        psVar15 = psVar15 + 1;
        *psVar15 = *psVar13;
        bVar1 = iVar5 < iVar11;
        iVar5 = iVar5 + 1;
      } while (bVar1);
    }
    puVar12[9] = iVar3;
    *(undefined1 *)(puVar12 + 0x12) = *(undefined1 *)(param_1 + 0x88);
    *(undefined1 *)((int)puVar12 + 0x49) = *(undefined1 *)(param_1 + 0x89);
    if ((iVar9 == *(int *)(param_1 + 0x34)) && (*(int *)(param_1 + 0x3c) == 0)) {
      puVar12[0x10] = 0;
      puVar12[0x11] = 0;
    }
    else {
      puVar12[0x10] = *(undefined4 *)(param_1 + 0x10);
      puVar12[0x11] = 2;
    }
    if ((uVar10 < param_2) && ((int)((uint)**(byte **)*puVar12 << 0x1f) < 0)) {
      FUN_000123ec((undefined4 *)*puVar12 + 1,puVar12[0xe],"extra compressed data");
      iVar9 = *(int *)(param_1 + 0x84);
    }
    *(int *)(param_1 + 0x38) = iVar9;
    *(uint *)(param_1 + 0x78) = param_2 - uVar10;
    return 1;
  }
  goto LAB_000124f4;
}
