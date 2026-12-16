// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0002ebc4、FUN_000911d4、FUN_00097610、FUN_0008a2ac，使用字符串 "^fc:n:qs:+vF"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0002ebe8
// 地址：0x2ebe8
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002f0ac) */

undefined1 FUN_0002ebe8(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *puVar9;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r1_02;
  char *pcVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  bool bVar23;
  longlong lVar24;
  undefined8 uVar25;
  longlong lVar26;
  uint local_130;
  uint local_12c;
  char *local_11c;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  int local_100;
  int iStack_fc;
  int local_a0;
  int iStack_9c;
  int local_98;
  int iStack_94;
  uint local_88;
  uint local_68;
  int iStack_64;
  int local_38;
  int iStack_34;

  pcVar2 = *(char **)(param_2 + 4);
  local_104 = 1;
  if ((pcVar2 == (char *)0x0) ||
     (((*pcVar2 != '+' && (*pcVar2 != '-')) || (9 < (byte)pcVar2[1] - 0x30)))) {
    uVar3 = 10;
  }
  else {
    param_2 = param_2 + 4;
    uVar3 = FUN_0002ebc4();
    param_1 = param_1 + -1;
  }
  uVar4 = FUN_000911d4(param_2,"^fc:n:qs:+vF",&local_108,&local_10c,&local_104);
  if ((uVar4 & 2) != 0) {
    uVar3 = FUN_0002ebc4(local_108);
  }
  if ((uVar4 & 4) != 0) {
    uVar3 = FUN_0002ebc4(local_10c);
  }
  iVar6 = DAT_000d91f4;
  if ((uVar4 & 8) == 0) {
    uVar13 = 1;
  }
  else {
    uVar13 = 0xffffffff;
  }
  if ((uVar4 & 0x20) != 0) {
    uVar13 = 0;
  }
  param_1 = param_1 - DAT_000d91f4;
  puVar14 = (undefined4 *)(param_2 + DAT_000d91f4 * 4);
  iVar5 = FUN_00097610((param_1 + 1) * 4);
  if (*(int *)(param_2 + iVar6 * 4) == 0) {
    iVar6 = FUN_0008a2ac(0,&local_98);
    if ((iVar6 == 0) && ((local_88 & 0xf000) == 0x1000)) {
      uVar4 = uVar4 & 0xfffffffe;
    }
    *puVar14 = "standard input";
  }
  iVar6 = 0;
  local_130 = 0;
  do {
    uVar25 = FUN_0001b3e0(puVar14[iVar6]);
    if (((int)uVar25 < 0) && ((uVar4 & 0x40) == 0)) {
      DAT_000d9228._1_1_ = 1;
      puVar9 = (undefined4 *)((ulonglong)uVar25 >> 0x20);
    }
    else {
      *(int *)(iVar5 + local_130 * 4) = (int)uVar25;
      puVar14[local_130] = puVar14[iVar6];
      local_130 = local_130 + 1;
      puVar9 = puVar14;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < param_1);
  if (local_130 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("no files");
  }
  if ((char)DAT_000d9228 != '\0') goto LAB_0002ed60;
  if ((uVar4 & 2) == 0) goto LAB_0002ed60;
  uVar20 = uVar3 + 0x400;
  if (uVar20 < 0x400) {
    uVar20 = 0x400;
  }
LAB_0002ed0a:
  uVar15 = uVar3 | 0xf;
  if (0x7ffe < uVar15) {
    uVar15 = 0x7fff;
  }
  lVar24 = VectorShiftRight(CONCAT44(uVar15 << 0x10,uVar15 << 0x10),0x20);
  local_11c = "==> %s <==\n";
  local_12c = 0;
  pcVar2 = (char *)0x0;
  puVar16 = (undefined4 *)(uVar4 & 2);
  do {
    iVar6 = *(int *)(iVar5 + local_12c * 4);
    if (-1 < iVar6) {
      if (uVar13 < local_130) {
        uVar25 = FUN_0009c602(1,local_11c,puVar14[local_12c]);
        puVar9 = (undefined4 *)((ulonglong)uVar25 >> 0x20);
        if ((int)uVar25 < 0) break;
        local_11c = "\n==> %s <==\n";
      }
      if ((char)DAT_000d9228 == '\0') {
        lVar26 = FUN_0009ed5c(iVar6,puVar9,0,0,2);
        iVar17 = (int)((ulonglong)lVar26 >> 0x20);
        uVar15 = (uint)lVar26;
        if ((int)(uint)(uVar15 == 0) <= iVar17) {
          if (puVar16 != (undefined4 *)0x0) {
            puVar9 = puVar16;
            if (uVar3 != 0) {
              iVar11 = uVar15 - uVar3;
              iVar17 = iVar17 - (uint)(uVar15 < uVar3);
              if (iVar17 < 0) {
                iVar11 = 0;
                iVar17 = 0;
              }
              FUN_00080db4(iVar6,0,iVar11,iVar17,0);
              FUN_00080ed8(iVar6,1,uVar3,0);
              puVar9 = extraout_r1_00;
            }
            goto LAB_0002edc8;
          }
          lVar26 = lVar26 - lVar24;
          if (lVar26 < 0) {
            lVar26 = 0;
          }
          FUN_00080db4(iVar6,0,(int)lVar26,(int)((ulonglong)lVar26 >> 0x20),0);
        }
      }
      pcVar8 = pcVar2;
      if (pcVar2 == (char *)0x0) {
        pcVar8 = (char *)FUN_00097610(uVar20);
      }
      iVar17 = 0;
      uVar21 = 1;
      uVar15 = 0;
      pcVar2 = pcVar8;
LAB_0002ef2a:
      uVar25 = FUN_00097188(iVar6,pcVar8,uVar20 - uVar15);
      puVar9 = (undefined4 *)((ulonglong)uVar25 >> 0x20);
      iVar11 = (int)uVar25;
      if (-1 < iVar11) {
        if (iVar11 == 0) goto LAB_0002ef4a;
        if ((char)DAT_000d9228 != '\0') {
          iVar12 = iVar11;
          if (uVar21 < uVar3) {
            if (puVar16 == (undefined4 *)0x0) {
              pcVar10 = pcVar8;
              do {
                iVar12 = iVar12 + -1;
                if ((*pcVar10 == '\n') && (uVar21 = uVar21 + 1, uVar3 == uVar21)) goto LAB_0002f02c;
                pcVar10 = pcVar10 + 1;
              } while (iVar12 != 0);
              goto LAB_0002ef2a;
            }
            iVar12 = (uVar21 - uVar3) + iVar11;
            uVar21 = uVar21 + iVar11;
LAB_0002f02c:
            if (iVar12 < 1) goto LAB_0002ef2a;
          }
          FUN_00080e00(1,pcVar8 + (iVar11 - iVar12));
          goto LAB_0002ef2a;
        }
        if (uVar3 != 0) {
          if ((uVar4 & 2) == 0) {
            iVar12 = 0;
            pcVar10 = pcVar8 + iVar11;
            do {
              pcVar10 = pcVar10 + -1;
              if (*pcVar10 == '\n') {
                iVar12 = iVar12 + 1;
              }
            } while (pcVar10 != pcVar8);
            iVar17 = iVar17 + iVar12;
            if (iVar17 < (int)uVar3) {
              uVar15 = uVar15 + iVar11;
            }
            else {
              uVar18 = (uint)((pcVar8 + iVar11)[-1] != '\n');
              iVar17 = (iVar17 + uVar18) - uVar3;
              pcVar8 = pcVar2;
              while (iVar17 != 0) {
                cVar1 = *pcVar8;
                pcVar8 = pcVar8 + 1;
                if (cVar1 == '\n') {
                  iVar17 = iVar17 + -1;
                }
              }
              uVar15 = uVar15 + (iVar11 - ((int)pcVar8 - (int)pcVar2));
              FUN_0008b2f8(pcVar2,pcVar8,uVar15);
              iVar17 = uVar3 - uVar18;
            }
            if (uVar20 < uVar15 + 0x400) {
              pcVar2 = (char *)FUN_00097564(pcVar2);
              uVar20 = uVar15 + 0x400;
            }
          }
          else {
            uVar15 = uVar15 + iVar11;
            if ((int)uVar3 < (int)uVar15) {
              FUN_0008b2f8(pcVar2,pcVar2 + (uVar15 - uVar3),uVar3);
              uVar15 = uVar3;
            }
          }
          pcVar8 = pcVar2 + uVar15;
        }
        goto LAB_0002ef2a;
      }
      FUN_000977ac("read error");
      DAT_000d9228._1_1_ = 1;
      puVar9 = extraout_r1_01;
LAB_0002ef4a:
      if ((char)DAT_000d9228 == '\0') {
        FUN_00080e00(1,pcVar2,uVar15);
        puVar9 = extraout_r1_02;
      }
    }
LAB_0002edc8:
    if (local_12c + 1 == local_130) {
      local_11c = *(char **)(iVar5 + local_12c * 4);
      uVar7 = FUN_00097564(pcVar2,0x400);
      if ((uVar4 & 1) == 0) {
        return DAT_000d9228._1_1_;
      }
      pcVar2 = (char *)0x0;
LAB_0002edf2:
      FUN_0009ef76(local_104);
      puVar22 = (uint *)(iVar5 + -4);
      uVar20 = 0;
      do {
        puVar22 = puVar22 + 1;
        uVar15 = *puVar22;
        uVar19 = puVar14[uVar20];
        uVar3 = uVar15;
        if ((uVar4 & 0x40) != 0) {
          if (-1 < (int)uVar15) {
            iVar6 = FUN_0008a2ac(uVar15,&local_100);
            if ((((-1 < iVar6) && (iVar6 = FUN_0009c2f6(uVar19,&local_98), -1 < iVar6)) &&
                (iStack_fc == iStack_94 && local_100 == local_98)) &&
               (iStack_9c == iStack_34 && local_a0 == local_38)) goto LAB_0002ee56;
            FUN_0009ea74(uVar15);
          }
          uVar3 = FUN_00085074(uVar19,0);
          if ((int)uVar3 < 0) {
            if (-1 < (int)uVar15) {
              FUN_000977ac("%s has become inaccessible",uVar19);
            }
          }
          else {
            FUN_000974ac("%s has %s; following end of new file",uVar19,
                         (int)uVar15 >> 0x20 & (uint)"appeared");
          }
          *puVar22 = uVar3;
        }
LAB_0002ee56:
        if (-1 < (int)uVar3) {
          if (uVar13 < local_130) {
            pcVar2 = "\n==> %s <==\n";
          }
          while( true ) {
            uVar25 = FUN_0008a2ac(uVar3,&local_98);
            if (((int)uVar25 == 0) && ((int)(uint)(local_68 == 0) <= iStack_64)) {
              uVar25 = FUN_0009ed5c(uVar3,(int)((ulonglong)uVar25 >> 0x20),0,0,1);
              iVar6 = (int)((ulonglong)uVar25 >> 0x20);
              bVar23 = local_68 < (uint)uVar25;
              if ((int)((iStack_64 - iVar6) - (uint)bVar23) < 0 !=
                  (SBORROW4(iStack_64,iVar6) != SBORROW4(iStack_64 - iVar6,(uint)bVar23))) {
                FUN_00080db4(uVar3,iVar6,0,0,0);
              }
            }
            iVar6 = FUN_00097188(uVar3,uVar7,0x400);
            if (iVar6 < 0) break;
            if (iVar6 == 0) goto LAB_0002eec4;
            if ((pcVar2 != (char *)0x0) && (local_11c != (char *)uVar3)) {
              iVar17 = FUN_0009c602(1,pcVar2,uVar19);
              if (iVar17 < 0) goto LAB_0002ed5c;
              pcVar2 = (char *)0x0;
              local_11c = (char *)uVar3;
            }
            FUN_00080e00(1,uVar7,iVar6);
          }
          FUN_000977ac("read error");
          DAT_000d9228._1_1_ = 1;
        }
LAB_0002eec4:
        if (local_12c == uVar20) goto LAB_0002edf2;
        uVar20 = uVar20 + 1;
      } while( true );
    }
    local_12c = local_12c + 1;
  } while( true );
LAB_0002ed5c:
  FUN_00090ace();
  puVar9 = extraout_r1;
LAB_0002ed60:
  uVar20 = 0x400;
  goto LAB_0002ed0a;
}
