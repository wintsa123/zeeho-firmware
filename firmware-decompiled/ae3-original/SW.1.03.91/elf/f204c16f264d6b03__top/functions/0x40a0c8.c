// 功能：功能未能确认；可见对 memchr、snprintf 的调用。
// rea decompile_all
// name: FUN_0040a0c8
// address: 0x40a0c8
// body: available
// range: 0x40a0c8-0x40a863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040a0c8(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  char cVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  long lVar10;
  byte *pbVar11;
  byte *pbVar12;
  size_t sVar13;
  void *pvVar14;
  void *pvVar15;
  size_t sVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  char *__src;
  ulong uVar19;
  code *pcVar20;
  code *pcVar21;
  long *plVar22;
  uint uVar23;
  char acStack_100 [256];
  
  pvVar14 = DAT_00424320;
  if (param_1 == 0x56) {
    uVar23 = *(uint *)((long)DAT_00424320 + 0xcc);
    if ((DAT_00423398 != 0) && ((uVar23 >> 4 & 1) == 0)) goto LAB_0040a3a4;
    piVar1 = (int *)((long)DAT_00424320 + 0x15c);
    *(uint *)((long)DAT_00424320 + 0xcc) = uVar23 ^ 2;
    pvVar14 = memchr((void *)((long)pvVar14 + 100),0x20,(long)*piVar1);
    if (pvVar14 != (void *)0x0) {
      return;
    }
    uVar18 = DAT_0044b8f8;
    if ((uVar23 >> 1 & 1) == 0) {
LAB_0040a554:
      pcVar8 = DAT_0044b9a0;
    }
    else {
LAB_0040a690:
      pcVar8 = DAT_0044b998;
    }
LAB_0040a290:
    lVar10 = FUN_004044ac(uVar18,pcVar8);
    goto LAB_0040a3e0;
  }
  if (0x56 < param_1) {
    if (param_1 != 0x6e) {
      if (param_1 < 0x6f) {
        if (param_1 == 99) {
          if ((DAT_00423398 != 0) && ((*(uint *)((long)DAT_00424320 + 0xcc) >> 4 & 1) == 0))
          goto LAB_0040a3a4;
          uVar23 = *(uint *)((long)DAT_00424320 + 0xcc) ^ 0x80;
          goto LAB_0040a488;
        }
        if (99 < param_1) {
          if (param_1 == 0x69) {
            if (DAT_00426340 != DAT_00424320) {
              DAT_00426340 = DAT_00424320;
              DAT_00426348 = 0;
            }
            uVar23 = *(uint *)((long)DAT_00424320 + 0xcc);
            if ((uVar23 >> 5 & 1) == 0) {
              *(undefined4 *)((long)DAT_00424320 + 0x16c) = DAT_00426348;
              DAT_00426348 = 0;
            }
            else {
              DAT_00426348 = *(undefined4 *)((long)DAT_00424320 + 0x16c);
              *(undefined4 *)((long)DAT_00424320 + 0x16c) = 0;
            }
            if ((DAT_00423398 == 0) || ((uVar23 >> 4 & 1) != 0)) {
              *(uint *)((long)pvVar14 + 0xcc) = uVar23 ^ 0x20;
              return;
            }
          }
          else {
            if (param_1 != 0x6a) {
              return;
            }
            if ((DAT_00423398 == 0) || ((*(uint *)((long)DAT_00424320 + 0xcc) >> 4 & 1) != 0)) {
              uVar23 = *(uint *)((long)DAT_00424320 + 0xcc) ^ 0x40000;
              goto LAB_0040a488;
            }
          }
          goto LAB_0040a3a4;
        }
        if (param_1 != 0x62) {
          return;
        }
        uVar23 = *(uint *)((long)DAT_00424320 + 0xcc) ^ 0x400;
      }
      else {
        if (param_1 == 0x78) {
          if ((DAT_00423398 != 0) && ((*(uint *)((long)DAT_00424320 + 0xcc) >> 4 & 1) == 0))
          goto LAB_0040a3a4;
          iVar7 = *(int *)((long)DAT_00424320 + 200);
          pvVar15 = memchr((void *)((long)DAT_00424320 + 100),iVar7,
                           (long)*(int *)((long)DAT_00424320 + 0x15c));
          if (pvVar15 == (void *)0x0) {
            return;
          }
          uVar23 = *(uint *)((long)pvVar14 + 0xcc);
          if ((uVar23 & 0x300000) != 0) {
            return;
          }
          *(uint *)((long)pvVar14 + 0xcc) = uVar23 ^ 0x200;
          pvVar15 = memchr(pvVar14,iVar7,(long)*(int *)((long)pvVar14 + 0x160));
          iVar7 = *(int *)((long)pvVar14 + 0x164);
          if ((int)pvVar15 - (int)pvVar14 < iVar7) {
            iVar2 = iVar7 + 2;
            if ((uVar23 & 0x200) != 0) {
              iVar2 = iVar7 + -2;
            }
            if (iVar2 < 0) {
              iVar2 = 0;
            }
            *(int *)((long)pvVar14 + 0x164) = iVar2;
          }
          goto LAB_0040a714;
        }
        if (param_1 < 0x79) {
          if (param_1 != 0x6f) {
            bVar6 = param_1 == 0x75;
            goto LAB_0040a2a4;
          }
          goto LAB_0040a1c0;
        }
        if (param_1 == 0x79) {
          if ((DAT_00423398 != 0) && ((*(uint *)((long)DAT_00424320 + 0xcc) >> 4 & 1) == 0))
          goto LAB_0040a3a4;
          uVar23 = *(uint *)((long)DAT_00424320 + 0xcc) ^ 0x100;
        }
        else {
          if (param_1 != 0x7a) {
            return;
          }
          if ((DAT_00423398 != 0) && ((*(uint *)((long)DAT_00424320 + 0xcc) >> 4 & 1) == 0))
          goto LAB_0040a3a4;
          uVar23 = *(uint *)((long)DAT_00424320 + 0xcc) ^ 0x800;
        }
      }
      *(uint *)((long)DAT_00424320 + 0xcc) = uVar23;
LAB_0040a714:
      FUN_0040717c(pvVar14);
      return;
    }
LAB_0040a390:
    if ((DAT_00423398 != 0) && ((*(uint *)((long)DAT_00424320 + 0xcc) >> 4 & 1) == 0)) {
LAB_0040a3a4:
      FUN_00409e40();
      return;
    }
    FUN_004044ac(DAT_0044b910,*(undefined4 *)((long)DAT_00424320 + 0xd0));
    iVar7 = FUN_00409e68();
    if (iVar7 < -0x7ffffffd) {
      return;
    }
    if (-1 < iVar7) {
      *(int *)((long)pvVar14 + 0xd0) = iVar7;
      return;
    }
    lVar10 = DAT_0044b808;
LAB_0040a3e0:
    FUN_00409d88(lVar10);
    return;
  }
  if (param_1 == 0x4a) {
    if ((DAT_00423398 == 0) || ((*(uint *)((long)DAT_00424320 + 0xcc) >> 4 & 1) != 0)) {
      uVar23 = *(uint *)((long)DAT_00424320 + 0xcc) ^ 0x20000;
      goto LAB_0040a488;
    }
    goto LAB_0040a3a4;
  }
  if (param_1 < 0x4b) {
    if (param_1 == 0x23) goto LAB_0040a390;
    if (param_1 < 0x24) {
      if (param_1 != 0xf) {
        return;
      }
      if ((DAT_00423398 == 0) || ((*(uint *)((long)DAT_00424320 + 0xcc) >> 4 & 1) != 0)) {
        lVar10 = *(long *)((long)DAT_00424320 + 0x588);
        if (*(long *)((long)DAT_00424320 + 0x588) == 0) {
          lVar10 = DAT_0044ba60;
        }
        FUN_004044ac(DAT_0044b9d8,lVar10);
        FUN_00409680();
        return;
      }
      goto LAB_0040a3a4;
    }
    if (param_1 == 0x3c) {
      if ((DAT_00423398 != 0) && ((*(uint *)((long)DAT_00424320 + 0xcc) >> 4 & 1) == 0))
      goto LAB_0040a3a4;
      pbVar9 = (byte *)((long)DAT_00424320 + 100);
      for (pbVar11 = pbVar9 + (long)*(int *)((long)DAT_00424320 + 0x15c) + -1; pbVar9 < pbVar11;
          pbVar11 = pbVar11 + -1) {
        if ((uint)*pbVar11 == *(uint *)((long)DAT_00424320 + 200)) goto LAB_0040a424;
      }
      if ((uint)*pbVar11 != *(uint *)((long)DAT_00424320 + 200)) {
        return;
      }
LAB_0040a424:
      if (pbVar11[-1] < 0x3b) {
        pbVar11 = pbVar11 + 1;
      }
      pbVar11 = pbVar11 + -2;
      if (pbVar11 < pbVar9) {
        return;
      }
    }
    else {
      if (param_1 != 0x3e) {
        return;
      }
      if ((DAT_00423398 != 0) && ((*(uint *)((long)DAT_00424320 + 0xcc) >> 4 & 1) == 0))
      goto LAB_0040a3a4;
      pbVar9 = (byte *)((long)DAT_00424320 + 100);
      for (pbVar12 = pbVar9 + (long)*(int *)((long)DAT_00424320 + 0x15c) + -1; pbVar9 < pbVar12;
          pbVar12 = pbVar12 + -1) {
        if (*(uint *)((long)DAT_00424320 + 200) == (uint)*pbVar12) goto LAB_0040a188;
      }
      if (*(uint *)((long)DAT_00424320 + 200) != (uint)*pbVar12) {
        return;
      }
LAB_0040a188:
      pbVar11 = pbVar12 + 2;
      if (pbVar12[1] < 0x3b) {
        pbVar11 = pbVar12 + 1;
      }
      if (pbVar9 + *(int *)((long)DAT_00424320 + 0x15c) <= pbVar11) {
        return;
      }
    }
    *(uint *)((long)DAT_00424320 + 200) = (uint)*pbVar11;
    uVar23 = *(uint *)((long)pvVar14 + 0xcc);
  }
  else {
    if (param_1 != 0x52) {
      if (0x52 < param_1) {
        if (param_1 != 0x53) {
          bVar6 = param_1 == 0x55;
LAB_0040a2a4:
          if (!bVar6) {
            return;
          }
          if ((DAT_00423398 == 0) || ((*(uint *)((long)DAT_00424320 + 0xcc) >> 4 & 1) != 0)) {
            pcVar8 = (char *)FUN_00409680(DAT_0044b938);
            if (*pcVar8 == '\x1b') {
              return;
            }
            lVar10 = FUN_00404a8c(pvVar14,pcVar8,param_1);
            if (lVar10 == 0) {
              return;
            }
            goto LAB_0040a3e0;
          }
          goto LAB_0040a3a4;
        }
        uVar23 = *(uint *)((long)DAT_00424320 + 0xcc);
        if ((DAT_00423398 != 0) && ((uVar23 >> 4 & 1) == 0)) goto LAB_0040a3a4;
        *(uint *)((long)DAT_00424320 + 0xcc) = uVar23 ^ 0x40;
        uVar18 = DAT_0044ba08;
        if ((uVar23 >> 6 & 1) != 0) goto LAB_0040a690;
        goto LAB_0040a554;
      }
      if (param_1 != 0x4f) {
        return;
      }
LAB_0040a1c0:
      if ((DAT_00423398 != 0) && ((*(uint *)((long)DAT_00424320 + 0xcc) >> 4 & 1) == 0))
      goto LAB_0040a3a4;
      if (param_1 == 0x6f) {
        pcVar21 = strcasestr;
        pcVar20 = strcasecmp;
        uVar18 = DAT_0044b9a8;
      }
      else {
        pcVar21 = strstr;
        pcVar20 = strcmp;
        uVar18 = DAT_0044b9b0;
      }
      FUN_004044ac(DAT_0044b9d0,*(int *)((long)DAT_00424320 + 0x580) + 1,uVar18);
      pcVar8 = (char *)FUN_00409680();
      if (*pcVar8 == '\x1b') {
        return;
      }
      iVar7 = snprintf(acStack_100,0x100,"%s",pcVar8);
      pvVar14 = DAT_00424320;
      if (iVar7 == 0) {
        return;
      }
      for (plVar22 = *(long **)((long)DAT_00424320 + 0x578); plVar22 != (long *)0x0;
          plVar22 = (long *)*plVar22) {
        iVar7 = strcmp((char *)plVar22[3],pcVar8);
        if (iVar7 == 0) {
          lVar10 = DAT_0044b9c0;
          goto LAB_0040a3e0;
        }
      }
      cVar4 = *pcVar8;
      if (cVar4 == '!') {
        pcVar8 = pcVar8 + 1;
      }
      pbVar9 = (byte *)strpbrk(pcVar8,"<=>");
      uVar23 = (uint)(cVar4 != '!');
      if (pbVar9 == (byte *)0x0) {
        uVar18 = DAT_0044b9b8;
LAB_0040a288:
        if (uVar23 == 0) {
          pcVar8 = DAT_0044ba50;
        }
        else {
          pcVar8 = DAT_0044ba58;
        }
      }
      else {
        bVar5 = *pbVar9;
        uVar19 = 0;
        *pbVar9 = 0;
        do {
          iVar7 = strcmp((char *)(&DAT_0044bcd8)[uVar19],pcVar8);
          if (iVar7 == 0) {
            if (pbVar9[1] != 0) {
              if ((*(char **)((long)pvVar14 + 0x588) != (char *)0x0) &&
                 (sVar16 = strlen(*(char **)((long)pvVar14 + 0x588)), 0x7ffffef8 < sVar16)) {
                return;
              }
              puVar17 = (undefined8 *)FUN_004062b0(0x38);
              *(uint *)(puVar17 + 5) = (uint)bVar5;
              *(uint *)((long)puVar17 + 0x2c) = uVar23;
              pbVar9 = pbVar9 + 1;
              *(int *)(puVar17 + 6) = (int)uVar19;
              if (bVar5 != 0x3d) {
                uVar19 = -((uVar19 & 0xffffffff) >> 0x1f) & 0xffffffe000000000 |
                         (uVar19 & 0xffffffff) << 5;
                pbVar9 = (byte *)FUN_00404648(pbVar9,*(undefined4 *)((long)&DAT_004237e8 + uVar19),
                                              *(undefined4 *)((long)&DAT_004237f0 + uVar19));
              }
              uVar18 = FUN_004063f0(pbVar9);
              puVar17[1] = pcVar20;
              puVar17[2] = pcVar21;
              puVar17[4] = uVar18;
              uVar18 = FUN_004063f0(acStack_100);
              puVar17[3] = uVar18;
              pvVar14 = DAT_00424320;
              *puVar17 = *(undefined8 *)((long)DAT_00424320 + 0x578);
              *(undefined8 **)((long)pvVar14 + 0x578) = puVar17;
              pcVar8 = *(char **)((long)pvVar14 + 0x588);
              *(int *)((long)pvVar14 + 0x580) = *(int *)((long)pvVar14 + 0x580) + 1;
              if (pcVar8 == (char *)0x0) {
                sVar16 = strlen(acStack_100);
                uVar18 = FUN_004062b0(sVar16 + 3);
              }
              else {
                sVar16 = strlen(pcVar8);
                sVar13 = strlen(acStack_100);
                uVar18 = FUN_00405cd0(pcVar8,sVar16 + sVar13 + 6);
              }
              *(undefined8 *)((long)pvVar14 + 0x588) = uVar18;
              pcVar8 = *(char **)((long)pvVar14 + 0x588);
              puVar3 = &DAT_0040fa6e;
              if (1 < *(int *)((long)pvVar14 + 0x580)) {
                puVar3 = &DAT_0040f887;
              }
              __src = (char *)FUN_004044ac("%s\'%s\'",puVar3,acStack_100);
              strcat(pcVar8,__src);
              *(uint *)((long)DAT_00424320 + 0xcc) = *(uint *)((long)DAT_00424320 + 0xcc) | 0x200000
              ;
              return;
            }
            uVar18 = DAT_0044b9c8;
            goto LAB_0040a288;
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 != 0x3a);
        uVar18 = DAT_0044ba88;
      }
      goto LAB_0040a290;
    }
    if ((DAT_00423398 != 0) && ((*(uint *)((long)DAT_00424320 + 0xcc) >> 4 & 1) == 0))
    goto LAB_0040a3a4;
    uVar23 = *(uint *)((long)DAT_00424320 + 0xcc) ^ 4;
  }
  uVar23 = uVar23 & 0xfffffffd;
LAB_0040a488:
  *(uint *)((long)pvVar14 + 0xcc) = uVar23;
  return;
}

