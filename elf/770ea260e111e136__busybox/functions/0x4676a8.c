// 功能：功能未能确认；可见对 setbuf、strchr 的调用。
// rea decompile_all
// name: FUN_004676a8
// address: 0x4676a8
// body: available
// range: 0x4676a8-0x467eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4679c8 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x467bc4 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_004676a8(undefined8 param_1,long param_2)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  char *pcVar13;
  undefined1 *puVar14;
  long lVar15;
  long *plVar16;
  int iVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  char *pcVar22;
  long local_30;
  
  iVar9 = 0;
  FUN_00409cc0(2,FUN_00409b30);
  bVar3 = false;
  FUN_00409cc0(0xf,FUN_00409b30);
  lVar21 = 0;
  setbuf(stdout,(char *)0x0);
  FUN_00466e3c();
  bVar4 = false;
  bVar5 = false;
  while( true ) {
    pcVar22 = *(char **)(param_2 + 8);
    local_30 = param_2 + 8;
    if (pcVar22 == (char *)0x0) break;
    cVar1 = *pcVar22;
    if (((cVar1 == '/') && (!bVar3)) || (pcVar13 = strchr(pcVar22,0x3d), pcVar13 != (char *)0x0)) {
      lVar21 = FUN_00486e7c(lVar21,0x802,iVar9);
      *(char **)(lVar21 + (long)iVar9 * 8) = pcVar22;
      iVar9 = iVar9 + 1;
    }
    else if ((cVar1 != '-') || (bVar3)) {
      puVar19 = (undefined8 *)FUN_00466e3c();
      *puVar19 = pcVar22;
    }
    else {
      if ((pcVar22[1] != '-') || (pcVar22[2] != '\0')) {
        lVar20 = 1;
        iVar11 = 0;
        puVar14 = (undefined1 *)0x0;
        while( true ) {
          bVar2 = pcVar22[lVar20];
          if (bVar2 == 0) goto LAB_004679e4;
          if (bVar2 != 0x52) break;
          _DAT_004be094 = 1;
LAB_004679d4:
          lVar20 = lVar20 + 1;
        }
        if (bVar2 < 0x53) {
          if (bVar2 == 0x41) {
            bVar4 = true;
          }
          else if (bVar2 < 0x42) {
            if (bVar2 == 0x3f) goto LAB_004679c8;
LAB_00467940:
            puVar14 = (undefined1 *)FUN_00408b70(puVar14,(long)(iVar11 + 3));
            puVar14[iVar11 + 1] = pcVar22[lVar20];
            iVar11 = iVar11 + 1;
          }
          else if (bVar2 == 0x4e) {
            DAT_004be088._4_4_ = 1;
          }
          else {
            if (bVar2 != 0x50) goto LAB_00467940;
            DAT_004be098 = 1;
          }
          goto LAB_004679d4;
        }
        if (bVar2 == 0x56) {
          DAT_004be070._4_4_ = DAT_004be070._4_4_ + 1;
          goto LAB_004679d4;
        }
        if (bVar2 < 0x57) {
          if (bVar2 != 0x54) goto LAB_00467940;
          bVar5 = true;
          goto LAB_004679d4;
        }
        if (bVar2 == 0x73) {
          DAT_004be090 = 1;
          goto LAB_004679d4;
        }
        if (bVar2 != 0x74) goto LAB_00467940;
        if (_DAT_004be0b0 != (char *)0x0) {
LAB_004679c8:
                    /* WARNING: Subroutine does not return */
          FUN_004077fc();
        }
        iVar17 = (int)lVar20 + 1;
        pcVar13 = pcVar22 + iVar17;
        if (pcVar22[iVar17] == '\0') {
          local_30 = param_2 + 0x10;
          pcVar13 = *(char **)(param_2 + 0x10);
          if (pcVar13 == (char *)0x0) goto LAB_004679c8;
        }
        pcVar22 = (char *)FUN_00408bb4(pcVar13);
        iVar17 = 2;
        pcVar13 = pcVar22;
        _DAT_004be0b0 = pcVar22;
        while (pcVar13 = strchr(pcVar13,0x2c), pcVar13 != (char *)0x0) {
          iVar17 = iVar17 + 1;
          pcVar13 = pcVar13 + 1;
        }
        DAT_004be078 = FUN_00408b94((long)iVar17 << 3);
        lVar20 = 0;
        _DAT_004be080 = FUN_00408b94((long)iVar17);
        DAT_004be088._0_4_ = -1;
        do {
          if (*pcVar22 == 'n') {
            if (pcVar22[1] == 'o') {
              pcVar22 = pcVar22 + 2;
              goto LAB_00467adc;
            }
LAB_00467b90:
            iVar17 = 0;
          }
          else {
            if (*pcVar22 != '!') goto LAB_00467b90;
            pcVar22 = pcVar22 + 1;
LAB_00467adc:
            iVar17 = 1;
          }
          iVar8 = strcmp(pcVar22,"loop");
          if (iVar8 == 0) {
LAB_00467b14:
            *(char *)(_DAT_004be080 + lVar20) = (char)iVar17 + '\x01';
          }
          else {
            lVar15 = FUN_00407d64(pcVar22,"opts=");
            if (lVar15 != 0) {
              pcVar22 = pcVar22 + 5;
              goto LAB_00467b14;
            }
            if ((int)DAT_004be088 == -1) {
              DAT_004be088._0_4_ = iVar17;
            }
            if (iVar17 != (int)DAT_004be088) {
                    /* WARNING: Subroutine does not return */
              FUN_004083a8(
                          "either all or none of the filesystem types passed to -t must be prefixed with \'no\' or \'!\'"
                          );
            }
          }
          pcVar13 = strchrnul(pcVar22,0x2c);
          lVar15 = DAT_004be078;
          lVar18 = lVar20 * 8;
          lVar20 = lVar20 + 1;
          uVar12 = FUN_00408bd8(pcVar22,(int)pcVar13 - (int)pcVar22);
          *(undefined8 *)(lVar15 + lVar18) = uVar12;
          if (*pcVar13 == '\0') {
LAB_004679e4:
            if (iVar11 != 0) {
              *puVar14 = 0x2d;
              puVar14[(long)iVar11 + 1] = 0;
              puVar19 = (undefined8 *)FUN_00466e3c();
              *puVar19 = puVar14;
            }
            goto LAB_004678e0;
          }
          pcVar22 = pcVar13 + 1;
        } while( true );
      }
      bVar3 = true;
    }
LAB_004678e0:
    param_2 = local_30;
  }
  pcVar22 = getenv("FSCK_FORCE_ALL_PARALLEL");
  if (pcVar22 != (char *)0x0) {
    DAT_004be09c = 1;
  }
  pcVar22 = getenv("FSCK_MAX_INST");
  _DAT_004be0a8 = 0x7fffffff;
  if (pcVar22 != (char *)0x0) {
    _DAT_004be0a8 = FUN_004865e8();
  }
  FUN_00466e3c();
  FUN_00466e3c();
  if (!bVar5) {
    puts("fsck (busybox 1.29.3)");
  }
  pcVar22 = getenv("FSTAB_FILE");
  if (pcVar22 == (char *)0x0) {
    pcVar22 = "/etc/fstab";
  }
  FUN_00466f44(pcVar22);
  if (iVar9 == 0) {
    DAT_004be090 = 1;
  }
  else if (!bVar4) {
    lVar20 = 0;
    uVar10 = 0;
    do {
      if (DAT_004be478 != 0) {
        FUN_0046724c();
        break;
      }
      pcVar22 = *(char **)(lVar21 + lVar20 * 8);
      for (puVar19 = DAT_004be0b8; puVar19 != (undefined8 *)0x0; puVar19 = (undefined8 *)*puVar19) {
        iVar11 = strcmp(pcVar22,(char *)puVar19[1]);
        if ((iVar11 == 0) ||
           (((char *)puVar19[2] != (char *)0x0 &&
            (iVar11 = strcmp(pcVar22,(char *)puVar19[2]), iVar11 == 0)))) goto LAB_00467e28;
      }
      puVar19 = (undefined8 *)FUN_00466e74(pcVar22,&DAT_004abdba,"auto",0,0xffffffff);
LAB_00467e28:
      FUN_004672b4(puVar19);
      if ((DAT_004be090 != 0) || (_DAT_004be0a8 <= _DAT_004be0a4)) {
        uVar7 = FUN_004674ec(0);
        if (-1 < (int)uVar7) {
          uVar10 = uVar10 | uVar7;
        }
        if (1 < DAT_004be070._4_4_) {
          puts("----------------------------------");
        }
      }
      lVar20 = lVar20 + 1;
    } while ((int)lVar20 < iVar9);
    uVar12 = 0;
    goto LAB_00467894;
  }
  if (DAT_004be070._4_4_ != 0) {
    puts("Checking all filesystems");
  }
  for (puVar19 = DAT_004be0b8; puVar19 != (undefined8 *)0x0; puVar19 = (undefined8 *)*puVar19) {
    iVar9 = FUN_00467038(puVar19);
    if (iVar9 != 0) {
      *(uint *)((long)puVar19 + 0x2c) = *(uint *)((long)puVar19 + 0x2c) | 1;
    }
  }
  uVar10 = 0;
  puVar19 = DAT_004be0b8;
  if (DAT_004be098 == 0) {
    for (; puVar19 != (undefined8 *)0x0; puVar19 = (undefined8 *)*puVar19) {
      if ((*(char *)puVar19[2] == '/') && (((char *)puVar19[2])[1] == '\0')) {
        if ((_DAT_004be094 == 0) && (iVar9 = FUN_00467038(puVar19), iVar9 == 0)) {
          FUN_004672b4(puVar19);
          uVar10 = FUN_00467668(0);
          if (1 < (int)uVar10) {
            return uVar10;
          }
        }
        else {
          uVar10 = 0;
        }
        *(uint *)((long)puVar19 + 0x2c) = *(uint *)((long)puVar19 + 0x2c) | 1;
        goto LAB_004677e4;
      }
    }
    uVar10 = 0;
  }
LAB_004677e4:
  puVar19 = DAT_004be0b8;
  if (_DAT_004be094 != 0) {
    for (; puVar19 != (undefined8 *)0x0; puVar19 = (undefined8 *)*puVar19) {
      if ((*(char *)puVar19[2] == '/') && (((char *)puVar19[2])[1] == '\0')) {
        *(uint *)((long)puVar19 + 0x2c) = *(uint *)((long)puVar19 + 0x2c) | 1;
      }
    }
  }
  iVar9 = 1;
  do {
    do {
      bVar3 = false;
      puVar19 = DAT_004be0b8;
      uVar7 = 1;
LAB_00467820:
      if ((puVar19 == (undefined8 *)0x0) || (DAT_004be478 != 0)) goto LAB_0046782c;
      uVar6 = *(uint *)((long)puVar19 + 0x2c) & 1;
      if ((*(uint *)((long)puVar19 + 0x2c) & 1) != 0) {
LAB_00467dac:
        uVar6 = uVar7;
LAB_00467d68:
        puVar19 = (undefined8 *)*puVar19;
        uVar7 = uVar6;
        goto LAB_00467820;
      }
      if (iVar9 < *(int *)(puVar19 + 5)) {
        bVar3 = true;
        uVar6 = uVar7;
        goto LAB_00467d68;
      }
      uVar12 = puVar19[1];
      if (DAT_004be09c == 0) {
        if ((_DAT_004be0c8 != 0) &&
           ((lVar21 = FUN_00407d64(*(undefined8 *)(_DAT_004be0c8 + 0x18),"/dev/md"), lVar21 != 0 ||
            (lVar21 = FUN_00407d64(uVar12,"/dev/md"), lVar21 != 0)))) goto LAB_00467d68;
        pcVar22 = (char *)FUN_00467138(uVar12);
        if (pcVar22 == (char *)0x0) {
          if (_DAT_004be0c8 != 0) goto LAB_00467d68;
        }
        else {
          for (plVar16 = (long *)_DAT_004be0c8; plVar16 != (long *)0x0; plVar16 = (long *)*plVar16)
          {
            if (((char *)plVar16[4] == (char *)0x0) ||
               (iVar11 = strcmp(pcVar22,(char *)plVar16[4]), iVar11 == 0)) {
              free(pcVar22);
              goto LAB_00467d68;
            }
          }
          free(pcVar22);
        }
      }
      FUN_004672b4(puVar19);
      *(uint *)((long)puVar19 + 0x2c) = *(uint *)((long)puVar19 + 0x2c) | 1;
      if ((DAT_004be090 == 0) && (_DAT_004be0a4 < _DAT_004be0a8)) goto LAB_00467dac;
      uVar7 = 0;
LAB_0046782c:
      if (DAT_004be478 != 0) goto LAB_0046788c;
      if (1 < DAT_004be070._4_4_) {
        printf("--waiting-- (pass %d)\n",iVar9);
      }
      uVar6 = FUN_00467668(uVar7 ^ 1);
      uVar10 = uVar10 | uVar6;
    } while (uVar7 == 0);
    if (1 < DAT_004be070._4_4_) {
      puts("----------------------------------");
    }
    iVar9 = iVar9 + 1;
  } while (bVar3);
LAB_0046788c:
  FUN_0046724c();
  uVar12 = 1;
LAB_00467894:
  uVar7 = FUN_00467668(uVar12);
  return uVar7 | uVar10;
}

