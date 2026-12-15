// 功能：功能未能确认；可见对 strtol、strcmp 的调用。
// rea decompile_all
// name: FUN_00111f24
// address: 0x111f24
// body: available
// range: 0x111f24-0x11287b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_00111f24(long *param_1,undefined8 param_2,long *param_3,byte param_4)

{
  char **__endptr;
  byte bVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  ulong uVar9;
  long lVar10;
  void *__ptr;
  int *piVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  char *pcVar16;
  size_t sVar17;
  ulong *puVar18;
  ulong *puVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  char *__s;
  undefined1 auVar23 [16];
  undefined1 auStack_50 [16];
  undefined8 local_40;
  undefined8 uStack_38;
  
LAB_00111f70:
  pbVar8 = (byte *)param_1[1];
  bVar1 = *pbVar8;
  if ((bVar1 == 0) || (bVar1 == param_4)) {
    return 1;
  }
  if (bVar1 != 0x25) {
    param_1[1] = (long)(pbVar8 + 1);
    if (bVar1 == 0x5c) {
      if (pbVar8[1] == 0) goto LAB_00111f70;
      param_1[1] = (long)(pbVar8 + 2);
      uVar9 = FUN_00111620(pbVar8[1]);
      uVar9 = uVar9 & 0xffffffff;
    }
    else {
      uVar9 = (ulong)*pbVar8;
    }
LAB_00111fc4:
    FUN_0011ea04(param_3,uVar9);
    goto LAB_00111f70;
  }
  iVar4 = FUN_001118f0(param_1,0x25);
  if (iVar4 == 0) {
    return 0;
  }
  __endptr = (char **)(param_1 + 1);
  auVar23 = FUN_00111734(__endptr,0x25);
  uVar9 = auVar23._8_8_;
  uVar22 = auVar23._0_8_ & 0xffffffff;
  if (auVar23._0_4_ != 0) goto LAB_00111fc4;
  lVar10 = strtol((char *)param_1[1],__endptr,10);
  iVar4 = FUN_001118f0(param_1,0x7b);
  if (iVar4 == 0) {
    return 0;
  }
  lVar2 = param_3[2];
  bVar1 = *(byte *)param_1[1];
  if (bVar1 == 0x3d) {
    iVar4 = FUN_001118f0(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = FUN_0011175c(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    pcVar16 = (char *)param_1[3];
    iVar4 = strcmp(pcVar16,"unparse");
    if (iVar4 == 0) {
      __ptr = (void *)FcNameUnparse(param_2);
      if (__ptr == (void *)0x0) {
        return 0;
      }
      FUN_0011eb00(param_3,__ptr);
      FcStrFree(__ptr);
      goto LAB_0011220c;
    }
    iVar4 = strcmp(pcVar16,"fccat");
    if (iVar4 == 0) {
      pcVar16 = "\"%{file|basename|cescape}\" %{index} \"%{-file{%{=unparse|cescape}}}\"";
LAB_001121d8:
      iVar4 = FUN_0011287c(param_2,pcVar16,param_3);
      if (iVar4 != 0) goto LAB_0011220c;
    }
    else {
      iVar4 = strcmp(pcVar16,"fcmatch");
      if (iVar4 == 0) {
        pcVar16 = 
        "%{file:-<unknown filename>|basename}: \"%{family[0]:-<unknown family>}\" \"%{style[0]:-<unknown style>}\""
        ;
        goto LAB_001121d8;
      }
      iVar4 = strcmp(pcVar16,"fclist");
      if (iVar4 == 0) {
        pcVar16 = "%{?file{%{file}: }}%{-file{%{=unparse}}}";
        goto LAB_001121d8;
      }
      iVar4 = strcmp(pcVar16,"pkgkit");
      if (iVar4 == 0) {
        pcVar16 = 
        "%{[]family{font(%{family|downcase|delete( )})\n}}%{[]lang{font(:lang=%{lang|downcase|translate(_,-)})\n}}"
        ;
        goto LAB_001121d8;
      }
    }
    lVar10 = param_1[3];
    pcVar16 = "unknown builtin \"%s\"";
LAB_001122cc:
    FUN_00111680(pcVar16,lVar10);
    return uVar22;
  }
  if (bVar1 < 0x3e) {
    if (bVar1 == 0x2b) {
      iVar4 = FUN_001118f0(param_1);
      if (iVar4 == 0) {
        return 0;
      }
      piVar11 = (int *)FcObjectSetCreate();
      if (piVar11 == (int *)0x0) {
        return 0;
      }
      do {
        iVar4 = FUN_0011175c(param_1);
        if ((iVar4 == 0) || (iVar4 = FcObjectSetAdd(piVar11,param_1[3]), iVar4 == 0))
        goto LAB_00112324;
        iVar4 = FUN_00111734(__endptr,0x2c);
      } while (iVar4 != 0);
      lVar12 = FcPatternFilter(param_2,piVar11);
      FcObjectSetDestroy(piVar11);
      if (lVar12 == 0) {
        return 0;
      }
      iVar4 = FUN_00112920(param_1,lVar12,param_3);
      if (iVar4 == 0) {
        return 0;
      }
    }
    else {
      if (bVar1 != 0x2d) {
        if (bVar1 != 0x23) goto LAB_00112624;
        iVar4 = FUN_001118f0(param_1);
        if (iVar4 == 0) {
          return uVar22;
        }
        iVar4 = FUN_0011175c(param_1);
        if (iVar4 == 0) {
          return uVar22;
        }
        iVar4 = FcPatternFindIter(param_2,auStack_50,param_1[3]);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FcPatternIterValueCount(param_2,auStack_50);
        }
        snprintf((char *)&local_40,0x40,"%d",iVar4);
        pcVar16 = (char *)&local_40;
LAB_001120cc:
        FUN_0011eb00(param_3,pcVar16);
        goto LAB_0011220c;
      }
      iVar4 = FUN_001118f0(param_1,0x2d);
      if (iVar4 == 0) {
        return 0;
      }
      lVar12 = FcPatternDuplicate(param_2);
      if (lVar12 == 0) {
        return 0;
      }
      do {
        iVar4 = FUN_0011175c(param_1);
        if (iVar4 == 0) {
          FcPatternDestroy(lVar12);
          return 0;
        }
        FcPatternDel(lVar12,param_1[3]);
        iVar4 = FUN_00111734(__endptr,0x2c);
      } while (iVar4 != 0);
      iVar4 = FUN_00112920(param_1,lVar12,param_3);
      if (iVar4 == 0) {
        return 0;
      }
    }
    FcPatternDestroy(lVar12);
  }
  else {
    if (bVar1 == 0x5b) {
      iVar4 = FUN_001118f0(param_1);
      if (((iVar4 == 0) || (iVar4 = FUN_001118f0(param_1,0x5d), iVar4 == 0)) ||
         (piVar11 = (int *)FcObjectSetCreate(), piVar11 == (int *)0x0)) {
        return 0;
      }
      do {
        iVar4 = FUN_0011175c(param_1);
        if ((iVar4 == 0) || (iVar4 = FcObjectSetAdd(piVar11,param_1[3]), iVar4 == 0)) {
LAB_00112324:
          FcObjectSetDestroy(piVar11);
          return uVar22;
        }
        iVar4 = FUN_00111734(__endptr,0x2c);
      } while (iVar4 != 0);
      if ((*piVar11 == 1) &&
         (iVar4 = FcPatternGetLangSet(param_2,**(undefined8 **)(piVar11 + 2),0,&local_40),
         iVar4 == 0)) {
        lVar12 = FcLangSetGetLangs(local_40);
        iVar4 = 1;
        if ((lVar12 == 0) || (lVar12 = FcStrListCreate(), lVar12 == 0)) goto LAB_001124cc;
      }
      else {
        lVar12 = 0;
      }
      lVar13 = FcPatternDuplicate(param_2);
      if (lVar13 == 0) {
        iVar4 = 1;
      }
      else {
        lVar14 = param_1[1];
        iVar4 = 1;
        iVar6 = 0;
        do {
          if (lVar12 != 0) {
            FcPatternDel(lVar13,**(undefined8 **)(piVar11 + 2));
            lVar15 = FcStrListNext(lVar12);
            if (lVar15 == 0) goto LAB_00112608;
            FcPatternAddString(lVar13,**(undefined8 **)(piVar11 + 2),lVar15);
LAB_00112530:
            param_1[1] = lVar14;
            iVar4 = FUN_00112920(param_1,lVar13,param_3);
            if (iVar4 != 0) {
              bVar3 = false;
              goto LAB_00112554;
            }
            goto LAB_00112574;
          }
          bVar3 = true;
          for (lVar15 = 0; (int)lVar15 < *piVar11; lVar15 = lVar15 + 1) {
            lVar20 = lVar15 * 8;
            FcPatternDel(lVar13,*(undefined8 *)(*(long *)(piVar11 + 2) + lVar20));
            iVar7 = FcPatternGet(param_2,*(undefined8 *)(*(long *)(piVar11 + 2) + lVar20),iVar6,
                                 &local_40);
            if (iVar7 == 0) {
              FcPatternAdd(lVar13,*(undefined8 *)(*(long *)(piVar11 + 2) + lVar20),local_40,
                           uStack_38,0);
              bVar3 = false;
            }
          }
          if (!bVar3) goto LAB_00112530;
LAB_00112608:
          bVar3 = true;
LAB_00112554:
          iVar6 = iVar6 + 1;
        } while (!bVar3);
        if (lVar14 == param_1[1]) {
          FUN_00111e0c(param_1);
        }
LAB_00112574:
        FcPatternDestroy(lVar13);
      }
      if (lVar12 != 0) {
        FcStrListDone(lVar12);
      }
LAB_001124cc:
      FcObjectSetDestroy(piVar11);
      goto joined_r0x001122f8;
    }
    if (bVar1 == 0x7b) {
      iVar4 = FUN_00112920(param_1,param_2,param_3);
      goto joined_r0x001122f8;
    }
    if (bVar1 == 0x3f) {
      iVar4 = FUN_001118f0(param_1);
      if (iVar4 == 0) {
        return 0;
      }
      bVar3 = true;
      do {
        uVar5 = FUN_00111734(__endptr,0x21);
        iVar4 = FUN_0011175c(param_1);
        if (iVar4 == 0) {
          return 0;
        }
        if (bVar3) {
          iVar4 = FcPatternGet(param_2,param_1[3],0,&local_40);
          bVar3 = (iVar4 == 0) != uVar5;
        }
        iVar4 = FUN_00111734(__endptr,0x2c);
      } while (iVar4 != 0);
      if (bVar3) {
        iVar4 = FUN_00112920(param_1,param_2,param_3);
        if (iVar4 == 0) {
          return 0;
        }
        if (*(char *)param_1[1] == '{') {
          iVar4 = FUN_00111e0c(param_1);
          goto joined_r0x001122f8;
        }
      }
      else {
        iVar4 = FUN_00111e0c(param_1);
        if (iVar4 == 0) {
          return 0;
        }
        if (*(char *)param_1[1] == '{') {
          iVar4 = FUN_00112920(param_1,param_2,param_3);
          goto joined_r0x001122f8;
        }
      }
    }
    else {
LAB_00112624:
      iVar4 = FUN_00111734(__endptr,0x3a);
      iVar6 = FUN_0011175c(param_1);
      if (iVar6 == 0) {
        return uVar22;
      }
      iVar6 = FUN_00111734(__endptr,0x5b);
      if (iVar6 == 0) {
        uVar21 = 0xffffffff;
      }
      else {
        uVar9 = strtol((char *)param_1[1],__endptr,10);
        uVar21 = uVar9 & 0xffffffff;
        if ((int)uVar9 < 0) {
          lVar10 = param_1[1] - *param_1;
          pcVar16 = "expected non-negative number at %d";
          goto LAB_001122cc;
        }
        iVar6 = FUN_001118f0(param_1,0x5d);
        if (iVar6 == 0) {
          return uVar22;
        }
      }
      iVar6 = FUN_00111734(__endptr,0x3d);
      iVar7 = FUN_00111734(__endptr,0x3a);
      if (iVar7 == 0) {
        pcVar16 = (char *)0x0;
      }
      else {
        __s = (char *)param_1[3];
        sVar17 = strlen(__s);
        param_1[3] = (long)(__s + sVar17 + 1);
        iVar7 = FUN_001118f0(param_1,0x2d);
        if ((iVar7 == 0) || (iVar7 = FUN_0011183c(param_1,0x7c), iVar7 == 0)) {
          param_1[3] = (long)__s;
          return uVar22;
        }
        pcVar16 = (char *)param_1[3];
        param_1[3] = (long)__s;
      }
      iVar7 = FcPatternFindIter(param_2,&local_40,param_1[3]);
      if ((iVar7 != 0) || (pcVar16 != (char *)0x0)) {
        if (iVar4 != 0) {
          FUN_0011ea04(param_3,0x3a);
        }
        if (iVar6 != 0) {
          FUN_0011eb00(param_3,param_1[3]);
          FUN_0011ea04(param_3,0x3d);
        }
        puVar18 = (ulong *)FUN_0011c9d8(param_2,&local_40);
        if ((int)uVar21 == -1) {
          if (puVar18 == (ulong *)0x0) goto LAB_001127c8;
          FUN_0011a7ec(param_3,puVar18,0);
        }
        else {
          while( true ) {
            iVar4 = (int)uVar21;
            if (iVar4 < 1 || puVar18 == (ulong *)0x0) break;
            puVar19 = (ulong *)*puVar18;
            if (((ulong)puVar19 & 1) != 0) {
              puVar19 = (ulong *)((long)puVar18 + ((ulong)puVar19 & 0xfffffffffffffffe));
            }
            uVar21 = (ulong)(iVar4 - 1);
            puVar18 = puVar19;
          }
          if (iVar4 != 0 || puVar18 == (ulong *)0x0) {
LAB_001127c8:
            if (pcVar16 != (char *)0x0) goto LAB_001120cc;
          }
          else {
            iVar4 = FUN_0011a6b4(param_3,puVar18 + 1,0);
            if (iVar4 == 0) {
              return uVar22;
            }
          }
        }
      }
    }
  }
LAB_0011220c:
  while (*(char *)param_1[1] == '|') {
    iVar4 = FUN_00111968(param_1,param_3,(int)lVar2);
joined_r0x001122f8:
    if (iVar4 == 0) {
      return 0;
    }
  }
  if (*(int *)((long)param_3 + 0xc) != 0) {
    return 0;
  }
  iVar6 = (int)lVar10;
  iVar4 = (int)param_3[2] - (int)lVar2;
  if (iVar4 < -iVar6) {
    for (; -iVar6 != iVar4; iVar4 = iVar4 + 1) {
      FUN_0011ea04(param_3,0x20);
    }
LAB_00112248:
    if (*(int *)((long)param_3 + 0xc) != 0) {
      return 0;
    }
  }
  else if (iVar4 < iVar6) {
    for (iVar7 = iVar4; iVar7 < iVar6; iVar7 = iVar7 + 1) {
      FUN_0011ea04(param_3,0x20);
    }
    if (*(int *)((long)param_3 + 0xc) != 0) {
      return 0;
    }
    memmove((void *)(*param_3 + ((long)(int)param_3[2] - (long)iVar4)),
            (void *)(*param_3 + ((long)(int)param_3[2] - (long)iVar6)),(long)iVar4);
    memset((void *)(*param_3 + ((long)(int)param_3[2] - (long)iVar6)),0x20,(long)(iVar6 - iVar4));
    goto LAB_00112248;
  }
  iVar4 = FUN_001118f0(param_1,0x7d);
  if (iVar4 == 0) {
    return 0;
  }
  goto LAB_00111f70;
}

