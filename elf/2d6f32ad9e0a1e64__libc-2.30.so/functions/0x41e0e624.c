// 功能：内部函数：中止执行流程或报告断言失败；调用 malloc、__assert_fail、oalias、coprocessor_movefromRt、strlen，使用字符串 "hol"，并访问全局量 LAB_41e0e6fa，根据条件分支处理。
// 名称：FUN_41e0e624
// 地址：0x41e0e624
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_41e0e624(undefined4 *param_1,int *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  void *__dest;
  size_t __n;
  size_t sVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 uVar15;
  byte *__s;
  void *__src;
  uint uVar16;
  byte *pbVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  int iVar24;
  char *__s_00;
  int *piVar25;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_58;

  piVar25 = (int *)param_1[4];
  piVar18 = (int *)*param_1;
  puVar2 = malloc(0x10);
  if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("hol","argp-help.c",0x1b4,"make_hol");
  }
  puVar2[1] = 0;
  puVar2[3] = 0;
  if (piVar18 != (int *)0x0) {
    if ((piVar18[3] & 4U) != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("! oalias (opts)","argp-help.c",0x1be,"make_hol");
    }
    iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar20 = *(int *)((undefined *)0x14 + iVar7);
    uVar9 = 0;
    iVar7 = 0;
    piVar19 = piVar18;
    while( true ) {
      piVar10 = piVar19 + 6;
      iVar14 = piVar19[1];
      if ((((iVar14 == 0) && (*piVar19 == 0)) && (piVar19[4] == 0)) && (piVar19[5] == 0)) break;
      iVar8 = piVar19[3];
      if (-1 < iVar8 << 0x1d) {
        uVar9 = uVar9 + 1;
        puVar2[1] = uVar9;
      }
      piVar19 = piVar10;
      if (((-1 < iVar8 << 0x1c) && (iVar14 - 1U < 0xff)) &&
         ((int)((uint)*(ushort *)(iVar20 + iVar14 * 2) << 0x11) < 0)) {
        iVar7 = iVar7 + 1;
      }
    }
    puVar3 = malloc(uVar9 * 0x18);
    *puVar2 = puVar3;
    puVar4 = malloc(iVar7 + 1);
    puVar2[2] = puVar4;
    if (puVar3 == (undefined4 *)0x0 || puVar4 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("hol->entries && hol->short_options","argp-help.c",0x1cc,"make_hol");
    }
    if (0xaaaaaaa < uVar9) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("hol->num_entries <= SIZE_MAX / sizeof (struct hol_entry)","argp-help.c",0x1ce,
                    "make_hol");
    }
    puVar12 = puVar4;
    iVar14 = 0;
    iVar7 = piVar18[1];
LAB_41e0e6fa:
    puVar13 = puVar3;
    if ((iVar7 == 0) && (*piVar18 == 0)) {
      if (piVar18[4] == 0) {
        iVar8 = piVar18[5];
        if (iVar8 == 0) goto code_r0x41e0e7ba;
        *puVar13 = piVar18;
        puVar13[1] = 0;
        puVar13[2] = puVar12;
      }
      else {
        puVar13[1] = 0;
        iVar8 = piVar18[5];
        *puVar13 = piVar18;
        puVar13[2] = puVar12;
        if (iVar8 == 0) goto LAB_41e0e7b0;
      }
    }
    else {
      puVar13[1] = 0;
      iVar8 = piVar18[5];
      *puVar13 = piVar18;
      puVar13[2] = puVar12;
      if ((iVar8 == 0) && (iVar8 = iVar14, *piVar18 == 0 && iVar7 == 0)) {
LAB_41e0e7b0:
        iVar8 = iVar14 + 1;
      }
    }
    iVar24 = 1;
    puVar13[3] = iVar8;
    iVar7 = piVar18[3];
    puVar13[4] = param_2;
    puVar13[5] = param_1;
    puVar11 = puVar12;
    piVar19 = piVar18;
    do {
      puVar13[1] = iVar24;
      puVar12 = puVar11;
      if (((-1 < iVar7 << 0x1c) && (uVar9 = piVar19[1], uVar9 - 1 < 0xff)) &&
         ((int)((uint)*(ushort *)(iVar20 + uVar9 * 2) << 0x11) < 0)) {
        if (puVar4 < puVar11) {
          pbVar21 = puVar4 + -1;
          do {
            pbVar21 = pbVar21 + 1;
            if ((uint)*pbVar21 == (uVar9 & 0xff)) goto LAB_41e0e762;
          } while (pbVar21 != puVar11 + -1);
        }
        puVar12 = puVar11 + 1;
        *puVar11 = (char)uVar9;
      }
LAB_41e0e762:
      piVar10 = piVar19 + 7;
      piVar18 = piVar19 + 6;
      iVar14 = iVar8;
      puVar3 = puVar13 + 6;
      if (((*piVar10 == 0) && (*piVar18 == 0)) &&
         ((piVar19[10] == 0 && (iVar7 = 0, piVar19[0xb] == 0)))) goto LAB_41e0e6fa;
      iVar7 = piVar19[9];
      iVar24 = iVar24 + 1;
      puVar11 = puVar12;
      piVar19 = piVar18;
    } while (iVar7 << 0x1d < 0);
    iVar7 = *piVar10;
    goto LAB_41e0e6fa;
  }
LAB_41e0e7be:
  if ((piVar25 != (int *)0x0) && (iVar7 = *piVar25, iVar7 != 0)) {
    iVar20 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    do {
      iVar8 = piVar25[2];
      iVar14 = piVar25[3];
      if ((iVar14 != 0) || (piVar18 = param_2, iVar8 != 0)) {
        iVar24 = param_1[4];
        piVar18 = malloc(0x1c);
        if (piVar18 != (int *)0x0) {
          piVar18[2] = iVar14;
          *piVar18 = iVar8;
          piVar18[1] = (int)piVar25 - iVar24 >> 4;
          piVar18[4] = (int)param_1;
          piVar18[3] = (int)param_2;
          iVar14 = 0;
          if (param_2 != (int *)0x0) {
            iVar14 = param_2[5] + 1;
          }
          iVar8 = puVar2[3];
          piVar18[5] = iVar14;
          puVar2[3] = piVar18;
          piVar18[6] = iVar8;
        }
      }
      puVar3 = (undefined4 *)FUN_41e0e624(iVar7,piVar18);
      iVar7 = puVar2[3];
      if (puVar2[3] == 0) {
        puVar13 = puVar2 + 3;
      }
      else {
        do {
          iVar14 = iVar7;
          iVar7 = *(int *)(iVar14 + 0x18);
        } while (iVar7 != 0);
        puVar13 = (undefined4 *)(iVar14 + 0x18);
      }
      iVar7 = puVar3[1];
      *puVar13 = puVar3[3];
      puVar3[3] = 0;
      if (iVar7 != 0) {
        iVar14 = puVar2[1];
        if (iVar14 == 0) {
          uVar15 = puVar3[2];
          *puVar2 = *puVar3;
          puVar2[1] = iVar7;
          puVar2[2] = uVar15;
          puVar3[1] = 0;
        }
        else {
          uVar9 = iVar7 + iVar14;
          __dest = malloc(uVar9 * 0x18);
          __s_00 = (char *)puVar2[2];
          __n = strlen(__s_00);
          __s = (byte *)puVar3[2];
          sVar5 = strlen((char *)__s);
          pbVar21 = malloc(sVar5 + __n + 1);
          if (__dest == (void *)0x0 || pbVar21 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("entries && short_options","argp-help.c",0x358,"hol_append");
          }
          if (0xaaaaaaa < uVar9) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("num_entries <= SIZE_MAX / sizeof (struct hol_entry)","argp-help.c",0x35a,
                          "hol_append");
          }
          sVar5 = iVar14 * 0x18;
          __src = (void *)*puVar2;
          pvVar6 = mempcpy(__dest,__src,sVar5);
          memcpy(pvVar6,(void *)*puVar3,iVar7 * 0x18);
          memcpy(pbVar21,__s_00,__n);
          pvVar6 = __dest;
          do {
            iVar14 = iVar14 + -1;
            *(byte **)((int)pvVar6 + 8) = pbVar21 + (*(int *)((int)pvVar6 + 8) - (int)__s_00);
            pvVar6 = (void *)((int)pvVar6 + 0x18);
          } while (iVar14 != 0);
          pbVar22 = pbVar21 + __n;
          iVar14 = sVar5 + 0x18 + (int)__dest;
          iVar8 = *(int *)((undefined *)0x14 + iVar20);
          pbVar23 = pbVar22;
          do {
            local_58 = *(int *)(iVar14 + -0x14);
            iVar24 = *(int *)(iVar14 + -0x18);
            *(byte **)(iVar14 + -0x10) = pbVar23;
            if (local_58 != 0) {
              do {
                if ((-1 < *(int *)(iVar24 + 0xc) << 0x1c) &&
                   (uVar16 = *(uint *)(iVar24 + 4), uVar16 - 1 < 0xff)) {
                  bVar1 = *__s;
                  if ((ushort)((ushort)(bVar1 == uVar16) & *(ushort *)(iVar8 + uVar16 * 2) >> 0xe)
                      != 0) {
                    if (pbVar21 < pbVar22) {
                      pbVar17 = pbVar21 + -1;
                      do {
                        pbVar17 = pbVar17 + 1;
                        if ((uint)*pbVar17 == (uint)bVar1) goto LAB_41e0e9ca;
                      } while (pbVar22 + -1 != pbVar17);
                    }
                    *pbVar23 = bVar1;
                    pbVar23 = pbVar23 + 1;
LAB_41e0e9ca:
                    __s = __s + 1;
                  }
                }
                iVar24 = iVar24 + 0x18;
                local_58 = local_58 + -1;
              } while (local_58 != 0);
            }
            iVar7 = iVar7 + -1;
            iVar14 = iVar14 + 0x18;
          } while (iVar7 != 0);
          *pbVar23 = 0;
          free(__src);
          free((void *)puVar2[2]);
          *puVar2 = __dest;
          puVar2[1] = uVar9;
          puVar2[2] = pbVar21;
        }
      }
      FUN_41e0dd8c(puVar3);
      piVar25 = piVar25 + 4;
      iVar7 = *piVar25;
    } while (iVar7 != 0);
  }
  return puVar2;
code_r0x41e0e7ba:
  *puVar12 = 0;
  goto LAB_41e0e7be;
}
