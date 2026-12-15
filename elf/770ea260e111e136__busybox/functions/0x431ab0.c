// 功能：功能未能确认；可见对 getenv、time 的调用。
// rea decompile_all
// name: FUN_00431ab0
// address: 0x431ab0
// body: available
// range: 0x431ab0-0x4321bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x431b00 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined8 FUN_00431ab0(undefined8 param_1,long param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int __fd;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *__path;
  char *pcVar7;
  long lVar8;
  time_t tVar9;
  char *pcVar10;
  long lVar11;
  int iVar12;
  byte *pbVar13;
  ulong uVar14;
  code *pcVar15;
  char *pcVar16;
  undefined8 *puVar17;
  char *__path_00;
  code *pcVar18;
  char local_10 [8];
  uint local_8;
  int local_4;
  
  uVar3 = FUN_0047c67c(param_2,"udopchaitkx");
  uVar14 = -(ulong)(optind >> 0x1f) & 0xfffffff800000000 | (ulong)optind << 3;
  lVar8 = param_2 + uVar14;
  if ((*(long *)(param_2 + uVar14) == 0) || (uVar3 == 0)) {
LAB_00431b00:
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  puVar17 = (undefined8 *)(lVar8 + -0x10);
  if (2 < (int)optind) {
    puVar17 = (undefined8 *)(lVar8 + -0x18);
    *(undefined **)(lVar8 + -8) = &DAT_004a5b33;
  }
  *puVar17 = "sv";
  pcVar16 = "udopchaitkx";
  puVar17[1] = local_10;
  local_10[1] = 0;
  while ((uVar3 & 1) == 0) {
LAB_00431b48:
    pcVar16 = pcVar16 + 1;
    uVar3 = uVar3 >> 1;
    if (uVar3 == 0) {
      return 0;
    }
  }
  local_10[0] = *pcVar16;
  optind = 0;
  local_8 = 7;
  local_4 = 0;
  DAT_004be068 = (byte *)0x0;
  DAT_004be070 = (undefined8 *)0x0;
  DAT_004be078 = 0;
  _DAT_004be080 = 0;
  DAT_004be088 = 0;
  _DAT_004be090 = 0;
  _DAT_004be098 = 0;
  _DAT_004be0a0 = 0;
  DAT_004bdd54 = 100;
  __path = getenv("SVDIR");
  if (__path == (char *)0x0) {
    __path = "";
  }
  pcVar7 = getenv("SVWAIT");
  if (pcVar7 != (char *)0x0) {
    local_8 = FUN_0048653c();
  }
  FUN_0047c67c(puVar17,"^w:+v",&local_8,&local_4);
  lVar8 = (long)(int)optind;
  pcVar7 = (char *)puVar17[lVar8];
  if (((byte *)pcVar7 == (byte *)0x0) || (puVar17[lVar8 + 1] == 0)) goto LAB_00431b00;
  tVar9 = time((time_t *)0x0);
  _DAT_004be080 = tVar9 + 0x400000000000000a;
  DAT_004be088 = _DAT_004be080;
  __fd = open64(".",0x800);
  if (__fd != -1) goto LAB_00431c68;
  pcVar10 = "open current directory";
LAB_00431c64:
  FUN_004315fc(pcVar10);
LAB_00431c68:
  DAT_004be068 = (byte *)0x4a0b37;
  bVar1 = *pcVar7;
  if (bVar1 == 0x66) {
    iVar5 = strcmp(pcVar7,"force-reload");
    if (iVar5 == 0) {
      DAT_004be068 = &DAT_004a2eb0;
    }
    else {
      iVar5 = strcmp(pcVar7,"force-restart");
      if (iVar5 == 0) {
        DAT_004be068 = &DAT_004a2ebf;
      }
      else {
        iVar5 = strcmp(pcVar7,"force-shutdown");
        if (iVar5 == 0) {
          DAT_004be068 = (byte *)0x4a2588;
        }
        else {
          iVar5 = strcmp(pcVar7,"force-stop");
          if (iVar5 != 0) goto LAB_00431b00;
          DAT_004be068 = (byte *)0x4a06d5;
        }
      }
    }
  }
  else {
    if (0x66 < bVar1) {
      if (bVar1 < 0x72) {
        if (bVar1 < 0x6f) {
          if (bVar1 < 0x68) goto LAB_00431b00;
          if (0x69 < bVar1) {
            bVar2 = bVar1 == 0x6b;
LAB_00431cf8:
            if (!bVar2) goto LAB_00431b00;
          }
        }
LAB_00431ca8:
        pcVar7[1] = 0;
        DAT_004be068 = (byte *)pcVar7;
LAB_00431d1c:
        if (local_4 == 0) {
          pcVar15 = (code *)0x0;
        }
        else {
          pcVar15 = FUN_00431800;
        }
        pcVar18 = FUN_00431998;
LAB_00431d30:
        bVar2 = false;
      }
      else {
        if (bVar1 == 0x74) {
          iVar5 = strcmp(pcVar7,"try-restart");
          if (iVar5 == 0) {
            DAT_004be068 = &DAT_004a2eb0;
            goto LAB_00431de8;
          }
LAB_00431e00:
          iVar5 = strcmp(pcVar7,"check");
          if (iVar5 == 0) {
            pcVar15 = FUN_00431800;
            pcVar18 = (code *)0x0;
            DAT_004be068 = &DAT_004a0769;
            bVar2 = false;
            goto LAB_00431e30;
          }
          goto LAB_00431ca8;
        }
        if (0x74 < bVar1) {
          if (bVar1 == 0x75) goto LAB_00431ca8;
          bVar2 = bVar1 == 0x78;
LAB_00431d0c:
          if (bVar2) {
            DAT_004be068 = (byte *)0x4a2588;
            goto LAB_00431d1c;
          }
          goto LAB_00431b00;
        }
        if (bVar1 != 0x72) {
          if (bVar1 == 0x73) {
            iVar5 = strcmp(pcVar7,"shutdown");
            if (iVar5 == 0) {
              DAT_004be068 = (byte *)0x4a2588;
LAB_00431de8:
              bVar2 = false;
              pcVar15 = FUN_00431800;
              pcVar18 = FUN_00431998;
              goto LAB_00431e30;
            }
            iVar5 = strcmp(pcVar7,"start");
            if (iVar5 == 0) {
              DAT_004be068 = (byte *)0x4a6afc;
              goto LAB_00431de8;
            }
            iVar5 = strcmp(pcVar7,"stop");
            if (iVar5 == 0) {
              DAT_004be068 = (byte *)0x4a06d5;
              goto LAB_00431de8;
            }
            pcVar18 = (code *)&UNK_0043173c;
            pcVar15 = (code *)0x0;
            goto LAB_00431d30;
          }
          goto LAB_00431b00;
        }
        iVar5 = strcmp(pcVar7,"restart");
        if (iVar5 == 0) {
          DAT_004be068 = &DAT_004a2ebf;
        }
        else {
          iVar5 = strcmp(pcVar7,"reload");
          if (iVar5 != 0) goto LAB_00431b00;
          DAT_004be068 = &DAT_004a85b4;
        }
        bVar2 = false;
        pcVar15 = FUN_00431800;
        pcVar18 = FUN_00431998;
      }
      goto LAB_00431e30;
    }
    uVar4 = (uint)bVar1;
    if (uVar4 == 0x54) {
      DAT_004be068 = &DAT_004a2eb0;
    }
    else {
      if (0x54 < bVar1) {
        if (uVar4 == 99) goto LAB_00431e00;
        if (uVar4 < 100) {
          if (bVar1 != 0x58) {
            bVar2 = bVar1 == 0x61;
            goto LAB_00431cf8;
          }
          goto LAB_00431cbc;
        }
        if (uVar4 != 100) {
          bVar2 = bVar1 == 0x65;
          goto LAB_00431d0c;
        }
        goto LAB_00431ca8;
      }
      if (uVar4 != 0x44) {
        if (bVar1 < 0x45) {
          if (uVar4 - 0x31 < 2) goto LAB_00431ca8;
        }
        else if (uVar4 == 0x45) {
LAB_00431cbc:
          DAT_004be068 = (byte *)0x4a2588;
          goto LAB_00431cd8;
        }
        goto LAB_00431b00;
      }
      DAT_004be068 = (byte *)0x4a06d5;
    }
  }
LAB_00431cd8:
  pcVar18 = FUN_00431998;
  pcVar15 = FUN_00431800;
  bVar2 = true;
LAB_00431e30:
  pcVar7 = "can\'t change to service directory";
  for (DAT_004be070 = puVar17 + lVar8 + 1; pcVar10 = (char *)*DAT_004be070, pcVar10 != (char *)0x0;
      DAT_004be070 = DAT_004be070 + 1) {
    if (((((byte)(*pcVar10 - 0x2eU) < 2) || (lVar11 = FUN_00407fcc(pcVar10,0x2f), lVar11 != 0)) ||
        (iVar5 = chdir(__path), iVar5 != -1)) && (iVar5 = chdir(pcVar10), iVar5 != -1)) {
      if ((pcVar18 != (code *)0x0) && (iVar5 = (*pcVar18)(DAT_004be068), iVar5 == -1))
      goto LAB_004320a4;
    }
    else {
      FUN_00431348("can\'t change to service directory");
LAB_004320a4:
      *DAT_004be070 = 0xffffffffffffffff;
    }
    iVar5 = fchdir(__fd);
    if (iVar5 == -1) goto LAB_00432070;
  }
  if (pcVar15 != (code *)0x0) {
    pcVar10 = "kill: ";
    if (!bVar2) {
      pcVar10 = "timeout: ";
    }
    do {
      pcVar7 = &DAT_00000001;
      iVar5 = (int)_DAT_004be080;
      iVar12 = (int)DAT_004be088;
      DAT_004be070 = puVar17 + lVar8 + 1;
      while( true ) {
        __path_00 = (char *)*DAT_004be070;
        uVar4 = (uint)pcVar7;
        if (__path_00 == (char *)0x0) break;
        if (__path_00 != (char *)0xffffffffffffffff) {
          if ((((byte)(*__path_00 - 0x2eU) < 2) || (iVar6 = chdir(__path), iVar6 != -1)) &&
             (iVar6 = chdir(__path_00), iVar6 != -1)) {
            uVar14 = (*pcVar15)(DAT_004be068);
            pbVar13 = (byte *)(uVar14 & 0xffffffff);
            if ((int)uVar14 != 0) goto LAB_00432168;
            if (local_8 <= (uint)(iVar12 - iVar5)) {
              iVar6 = printf(pcVar10);
              iVar6 = FUN_00431618(iVar6);
              if (0 < iVar6) {
                FUN_00431450(__path_00);
                DAT_004be078 = CONCAT44(DAT_004be078._4_4_,(int)DAT_004be078 + 1);
              }
              putchar_unlocked(10);
              if (bVar2) {
                FUN_00431998("k");
              }
              pcVar7 = (char *)(byte *)0x0;
              goto LAB_00432168;
            }
          }
          else {
            FUN_00431348("can\'t change to service directory");
LAB_00432168:
            pbVar13 = (byte *)pcVar7;
            *DAT_004be070 = 0xffffffffffffffff;
            pcVar7 = (char *)pbVar13;
          }
          uVar4 = (uint)pbVar13;
          iVar6 = fchdir(__fd);
          if (iVar6 == -1) goto LAB_00432070;
        }
        pcVar7 = (char *)(ulong)uVar4;
        DAT_004be070 = DAT_004be070 + 1;
      }
      if (uVar4 != 0) break;
      usleep(420000);
      tVar9 = time((time_t *)0x0);
      DAT_004be088 = tVar9 + 0x400000000000000a;
    } while( true );
  }
  if ((int)DAT_004be078 != 0) {
    return 1;
  }
  goto LAB_00431b48;
LAB_00432070:
  pcVar10 = "change to original directory";
  goto LAB_00431c64;
}

