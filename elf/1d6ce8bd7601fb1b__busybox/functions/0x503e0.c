// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_0008ec00、FUN_00090300、FUN_000950ee、FUN_00094caa，使用字符串 "%s: substring expression < 0"，并访问全局量 DAT_000b0722，根据条件分支处理。
// 名称：FUN_000503e0
// 地址：0x503e0
// 组件：busybox
// 反编译器：Ghidra 12.2

byte * FUN_000503e0(undefined4 *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  byte bVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  byte *pbVar19;
  byte bVar20;
  undefined1 *puVar21;
  byte *unaff_r8;
  int iVar22;
  byte *pbVar23;
  longlong lVar24;
  longlong lVar25;
  byte *local_64;
  int local_2c [2];

  puVar21 = (undefined1 *)*param_3;
  bVar2 = 0;
  *puVar21 = 0;
  bVar20 = param_2[1];
  if (bVar20 == 0) {
    local_64 = (byte *)0x0;
  }
  else {
    local_64 = (byte *)FUN_0008b864(&DAT_000b0722,bVar20);
  }
  bVar1 = *param_2;
  bVar16 = bVar1 & 0x7f;
  pbVar23 = param_2 + 1;
  *param_2 = bVar16;
  if ((bVar16 == 0x23) && (bVar20 != 0)) {
    if ((local_64 != (byte *)0x0) &&
       ((param_2[2] != 0 || (iVar5 = FUN_0008b864(&DAT_000b071b,bVar20), iVar5 == 0))))
    goto LAB_0005048c;
    bVar20 = 0x4c;
  }
  else {
    if (local_64 == (byte *)0x0) {
LAB_000504d0:
      iVar5 = FUN_0008ec00(pbVar23,&DAT_000b0722);
      local_64 = param_2 + iVar5 + 1;
    }
    else {
LAB_0005048c:
      iVar5 = FUN_0008b864(&DAT_000b071d,bVar16);
      if (iVar5 == 0) goto LAB_000504d0;
      local_64 = pbVar23;
    }
    bVar2 = *local_64;
    bVar20 = bVar2;
    if (bVar2 != 0) {
      unaff_r8 = local_64 + 1;
      if (((bVar2 == 0x3a) && (bVar16 = local_64[1], bVar16 != 0)) &&
         (iVar5 = FUN_0008b864(&DAT_000b0727,bVar16), iVar5 != 0)) {
        unaff_r8 = local_64 + 2;
        bVar20 = bVar16;
      }
      *local_64 = 0;
    }
    pbVar23 = param_2;
  }
  uVar14 = (uint)*pbVar23;
  if (uVar14 - 0x30 < 10) {
    iVar5 = FUN_00090300(pbVar23);
    if (*(int *)(DAT_000d9a80 + 0x68) <= iVar5) {
      if (bVar20 != 0x4c) {
        pbVar19 = (byte *)0x0;
        goto LAB_000507f6;
      }
LAB_00050464:
      uVar6 = 0;
      goto LAB_00050466;
    }
    pbVar19 = *(byte **)(*(int *)(DAT_000d9a80 + 0x6c) + iVar5 * 4);
LAB_0005045a:
    if (bVar20 == 0x4c) {
      if (pbVar19 == (byte *)0x0) goto LAB_00050464;
      goto LAB_00050526;
    }
LAB_000507f6:
    pcVar7 = (char *)pbVar19;
    if (bVar20 != 0) {
      if ((bVar20 == 0x25) || (bVar20 == 0x23)) {
        pbVar17 = pbVar19;
        if (pbVar19 != (byte *)0x0) {
          pbVar17 = (byte *)0x0;
          if (*pbVar19 == 0) goto LAB_00050642;
          if (bVar20 == 0x23) {
            if (*unaff_r8 == 0x23) {
              iVar5 = 6;
              goto LAB_0005054c;
            }
            iVar5 = 5;
          }
          else if (*unaff_r8 == bVar20) {
            iVar5 = 9;
LAB_0005054c:
            unaff_r8 = unaff_r8 + 1;
          }
          else {
            iVar5 = 10;
          }
          pbVar23 = (byte *)FUN_000950ee(unaff_r8,0);
          if (pbVar23 == (byte *)0x0) {
          }
          else {
            unaff_r8 = pbVar23;
          }
          pbVar12 = (byte *)FUN_00094caa(pbVar19,unaff_r8,iVar5);
          FUN_0008603c(pbVar23);
          pbVar17 = (byte *)0x0;
          if (pbVar12 == (byte *)0x0) goto LAB_00050642;
          if (iVar5 << 0x1d < 0) {
            pbVar19 = pbVar12;
            goto LAB_00050672;
          }
          pbVar17 = (byte *)FUN_0009763a(pbVar19,(int)pbVar12 - (int)pbVar19);
        }
        pcVar7 = (char *)pbVar17;
      }
      else if ((bVar20 == 0x2f) || (bVar20 == 0x5c)) {
        puVar18 = puVar21 + 1;
        if ((pbVar19 == (byte *)0x0) || (*pbVar19 == 0)) {
          *puVar21 = 3;
          puVar21 = (undefined1 *)FUN_0008b864(puVar18);
          *puVar21 = 0;
          goto LAB_00050672;
        }
        pcVar7 = (char *)FUN_000950ee(unaff_r8,0);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = (char *)FUN_00097514(unaff_r8);
        }
        *puVar21 = 3;
        iVar5 = 0;
        puVar21 = (undefined1 *)FUN_0008b864(puVar18);
        *puVar21 = 0;
        puVar8 = (undefined1 *)FUN_000950ee(puVar18,0,1);
        puVar15 = puVar8;
        if (puVar8 == (undefined1 *)0x0) {
          puVar15 = puVar18;
        }
        iVar9 = FUN_0008b934(puVar15);
        pbVar17 = (byte *)0x0;
        if (*pcVar7 != '\0') {
          pbVar17 = (byte *)0x0;
          pbVar23 = pbVar19;
          do {
            pbVar12 = pbVar23;
            while (pbVar10 = (byte *)FUN_00094caa(pbVar12,pcVar7,6), pbVar10 == (byte *)0x0) {
              if ((*pbVar12 == 0) || (pbVar12 = pbVar12 + 1, *pcVar7 == '*')) goto LAB_0005060c;
            }
            iVar22 = (int)pbVar12 - (int)pbVar23;
            pbVar17 = (byte *)FUN_00097564(pbVar17,iVar9 + 1 + iVar5 + iVar22);
            uVar6 = FUN_0008f5c0(pbVar17 + iVar5,pbVar23,iVar22);
            FUN_0008b908(uVar6,puVar15);
            iVar5 = iVar5 + iVar22 + iVar9;
            pbVar23 = pbVar10;
          } while (bVar20 != 0x2f);
LAB_0005060c:
          if (*pbVar23 != 0) {
            if (pbVar17 == (byte *)0x0) goto LAB_00050636;
            iVar9 = FUN_0008b934(pbVar23);
            pbVar17 = (byte *)FUN_00097564(pbVar17,iVar5 + 1 + iVar9);
            FUN_0008b908(pbVar17 + iVar5,pbVar23);
          }
          if (pbVar17 != (byte *)0x0) {
            pbVar19 = pbVar17;
          }
        }
LAB_00050636:
        FUN_0008603c(pcVar7);
        FUN_0008603c(puVar8);
        pcVar7 = (char *)pbVar19;
      }
      else if (bVar20 == 0x3a) {
        lVar24 = FUN_00050388(unaff_r8,local_2c);
        uVar3 = (ulonglong)lVar24 >> 0x20;
        uVar14 = (uint)lVar24;
        if (local_2c[0] == 0) {
          puVar18 = puVar21 + 1;
          *puVar21 = 3;
          puVar21 = (undefined1 *)FUN_0008b864(puVar18);
          *puVar21 = 0;
          lVar25 = FUN_00050388(puVar18,local_2c);
          uVar4 = (ulonglong)lVar25 >> 0x20;
          uVar13 = (uint)lVar25;
          if (local_2c[0] != 0) goto LAB_0005076c;
          pbVar17 = (byte *)0x0;
          if (lVar24 < 0) {
            uVar11 = FUN_0008b934(pbVar19);
            lVar24 = lVar24 + (ulonglong)uVar11;
            if (-1 < (int)((int)uVar3 + (uint)CARRY4(uVar14,uVar11))) goto LAB_000506f4;
          }
          else {
LAB_000506f4:
            iVar5 = (int)((ulonglong)lVar24 >> 0x20);
            uVar14 = (uint)lVar24;
            if (lVar25 < 0) {
              uVar11 = FUN_0008b934(pbVar19);
              iVar9 = -(uint)(uVar11 < uVar14) - iVar5;
              lVar25 = lVar25 + CONCAT44(iVar9,uVar11 - uVar14);
              if ((int)((int)uVar4 + iVar9 + (uint)CARRY4(uVar13,uVar11 - uVar14)) < 0) {
                FUN_00094f3e("%s: substring expression < 0",pbVar23);
                goto LAB_00050728;
              }
            }
            iVar9 = (int)((ulonglong)lVar25 >> 0x20);
            uVar13 = (uint)lVar25;
            if (lVar25 != 0) {
              if (pbVar19 == (byte *)0x0) {
                pbVar17 = pbVar19;
              }
              else {
                uVar11 = FUN_0008b934(pbVar19);
                if (iVar5 < (int)(uint)(uVar14 < uVar11)) {
                  if ((int)(-(uint)(0x7fffffff < uVar13) - iVar9) < 0 !=
                      (SBORROW4(0,iVar9) != SBORROW4(-iVar9,(uint)(0x7fffffff < uVar13)))) {
                    uVar13 = 0x7fffffff;
                  }
                  pbVar17 = (byte *)FUN_0009763a(pbVar19 + uVar14,uVar13);
                }
              }
            }
          }
        }
        else {
LAB_0005076c:
          pbVar17 = (byte *)0x0;
        }
LAB_00050728:
        pcVar7 = (char *)pbVar17;
      }
      else {
        if ((pbVar19 == (byte *)0x0) || ((bVar2 == 0x3a && (*pbVar19 == 0)))) {
          if (bVar20 != 0x2b) goto LAB_0005078a;
        }
        else if (bVar20 == 0x2b) {
LAB_0005078a:
          pbVar17 = (byte *)FUN_000950ee(unaff_r8,1);
          pcVar7 = (char *)unaff_r8;
          if (pbVar17 != (byte *)0x0) {
            pcVar7 = (char *)pbVar17;
          }
          if (bVar20 == 0x3f) {
            if (*pcVar7 == 0) {
              pcVar7 = "parameter null or not set";
            }
            FUN_00094f3e("%s: %s",pbVar23,pcVar7);
            pcVar7 = (char *)pbVar19;
          }
          else if (bVar20 == 0x3d) {
            if ((*pbVar23 - 0x30 < 10) || (*pbVar23 == 0x23)) {
              pcVar7 = (char *)0x0;
              FUN_00094f3e("$%s: cannot assign in this way",pbVar23);
            }
            else {
              uVar6 = FUN_000974ee("%s=%s",pbVar23,pcVar7);
              FUN_0004fb08(uVar6,0);
            }
          }
          goto LAB_00050642;
        }
LAB_00050672:
        pbVar17 = (byte *)0x0;
        pcVar7 = (char *)pbVar19;
      }
LAB_00050642:
      *local_64 = bVar2;
      goto LAB_0005046e;
    }
  }
  else {
    if (uVar14 == 0x3f) {
      iVar5 = *(int *)(DAT_000d9a80 + 0x58);
      goto LAB_0005050c;
    }
    if (0x3f < uVar14) {
LAB_000504fe:
      pbVar19 = (byte *)FUN_0004f97c(pbVar23);
      goto LAB_0005045a;
    }
    if (uVar14 == 0x24) {
      iVar5 = *(int *)(DAT_000d9a80 + 0x10);
      goto LAB_0005050c;
    }
    if (0x24 < uVar14) goto LAB_000504fe;
    if (uVar14 != 0x21) {
      if (uVar14 != 0x23) goto LAB_000504fe;
      iVar5 = *(int *)(DAT_000d9a80 + 0x68);
      if (iVar5 != 0) {
        iVar5 = iVar5 + -1;
      }
LAB_0005050c:
      pbVar19 = (byte *)FUN_0008074c(iVar5);
      goto LAB_0005045a;
    }
    iVar5 = *(int *)(DAT_000d9a80 + 0x18);
    if (iVar5 != 0) goto LAB_0005050c;
    pbVar19 = &DAT_000a750b;
    if (bVar20 != 0x4c) goto LAB_000507f6;
LAB_00050526:
    uVar6 = FUN_000904ec(pbVar19);
LAB_00050466:
    pcVar7 = (char *)FUN_0008074c(uVar6);
  }
  pbVar17 = (byte *)0x0;
LAB_0005046e:
  *param_2 = bVar1;
  *param_3 = puVar21;
  *param_1 = pbVar17;
  return (byte *)pcVar7;
}
