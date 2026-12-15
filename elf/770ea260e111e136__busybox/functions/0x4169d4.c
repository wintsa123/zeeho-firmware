// 功能：功能未能确认；可见对 uname、fnmatch 的调用。
// rea decompile_all
// name: FUN_004169d4
// address: 0x4169d4
// body: available
// range: 0x4169d4-0x416d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x416b58 to 0x481c80 FUN_00481c80 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004169d4(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  void *__ptr;
  long lVar9;
  long *plVar11;
  long *plVar10;
  uint uVar12;
  long lVar13;
  char *local_110 [2];
  undefined8 local_100 [32];
  
  plVar4 = (long *)FUN_00408b94(0x9a0);
  DAT_004be038 = plVar4;
  uVar1 = FUN_0047c6f8(param_2,"^vqsalrDb","show-depends");
  lVar13 = (long)optind;
  FUN_00409138("/lib/modules");
  uname((utsname *)(plVar4 + 3));
  lVar13 = lVar13 * 8;
  plVar10 = (long *)(param_2 + lVar13);
  FUN_00409138((long)plVar4 + 0x9a);
  if ((uVar1 >> 4 & 1) == 0) {
    if ((uVar1 >> 2 & 1) != 0) {
      DAT_004bdd40 = 2;
    }
    if (*(long *)(param_2 + lVar13) == 0) {
      if (((uVar1 >> 5 & 1) != 0) && (iVar2 = FUN_00417098(0,0x880), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00481c80();
      }
    }
    else {
      uVar5 = FUN_0048162c("/proc/modules",FUN_004860d0);
      while (iVar2 = FUN_00481698(uVar5,local_100,0x430101,&DAT_0049ad20), iVar2 != 0) {
        lVar9 = FUN_00416468(local_100[0]);
        *(uint *)(lVar9 + 0x28) = *(uint *)(lVar9 + 0x28) | 1;
      }
      FUN_00481664(uVar5);
      uVar5 = FUN_0048162c("modules.builtin",FUN_004860d0);
      while (iVar2 = FUN_00481698(uVar5,local_100,0x470101,&DAT_0049ad20), iVar2 != 0) {
        lVar9 = FUN_00416468(local_100[0]);
        *(uint *)(lVar9 + 0x28) = *(uint *)(lVar9 + 0x28) | 0x10;
      }
      FUN_00481664(uVar5);
      if ((uVar1 & 0x28) == 0) {
        FUN_0041647c(*(undefined8 *)(param_2 + lVar13));
        lVar13 = FUN_00416ee4(plVar10,1);
        plVar4[1] = lVar13;
      }
      else {
        do {
          plVar11 = plVar10 + 1;
          FUN_0041647c(*plVar10);
          plVar10 = plVar11;
        } while (*plVar11 != 0);
      }
      if (*plVar4 != 0) {
        FUN_004162d0("/etc/modprobe.conf");
        FUN_004162d0("/etc/modprobe.d");
        if (*(int *)((long)plVar4 + 0x14) != 0) {
          FUN_004162d0("modules.symbols");
        }
        FUN_0041635c();
        if ((int)plVar4[2] != 0) {
          FUN_004162d0("modules.alias");
          FUN_0041635c();
        }
        uVar12 = 0;
        while (lVar13 = FUN_00480a0c(plVar4), lVar13 != 0) {
          if (*(long *)(lVar13 + 0x20) == 0) {
            uVar3 = FUN_004166e8();
            uVar12 = uVar12 | uVar3;
          }
          else {
            do {
              __ptr = (void *)FUN_00480a0c(lVar13 + 0x20);
              lVar9 = FUN_00416468();
              if (((*(uint *)(lVar9 + 0x28) >> 3 & 1) == 0) &&
                 (((*(uint *)(lVar9 + 0x28) & 1) == 0 || ((uVar1 & 0x60) != 0)))) {
                uVar3 = FUN_004166e8();
                uVar12 = uVar12 | uVar3;
              }
              free(__ptr);
            } while (*(long *)(lVar13 + 0x20) != 0);
          }
        }
        return (ulong)(uVar12 != 0);
      }
    }
    uVar6 = 0;
  }
  else {
    uVar5 = FUN_0048162c("modules.dep",FUN_004860dc);
    plVar4 = plVar10;
    while( true ) {
      if (*plVar4 == 0) break;
      FUN_00416d14(*plVar4,0x2d,0x5f);
      plVar4 = plVar4 + 1;
    }
    while (uVar6 = FUN_00481698(uVar5,local_110,0x470102,&DAT_0049ad20), (int)uVar6 != 0) {
      puVar7 = (undefined1 *)FUN_00407fcc(local_110[0],0x3a);
      if (puVar7 != (undefined1 *)0x0) {
        *puVar7 = 0;
        if (*plVar10 == 0) {
          puts(local_110[0]);
        }
        else {
          uVar8 = FUN_00407f5c(local_110[0]);
          FUN_00416dac(uVar8,local_100);
          for (plVar4 = plVar10; (char *)*plVar4 != (char *)0x0; plVar4 = plVar4 + 1) {
            iVar2 = fnmatch((char *)*plVar4,(char *)local_100,0);
            if (iVar2 == 0) {
              puts(local_110[0]);
            }
          }
        }
      }
    }
  }
  return uVar6;
}

