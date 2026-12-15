// 功能：功能未能确认；可见将 2 写入 DAT_004bdd54 的操作。
// rea decompile_all
// name: FUN_00477478
// address: 0x477478
// body: available
// range: 0x477478-0x47783b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x477618 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00477478(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  undefined4 local_90;
  int local_8c;
  undefined8 *local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  
  DAT_004bdd54 = 2;
  local_88 = (undefined8 *)0x0;
  uVar3 = FUN_0047c67c(param_2,"^lnqvscFiHhe:*f:*Lorm:+wxA:+B:+C:+EaI",&DAT_004be098,&local_88,
                       &DAT_004be068,&DAT_004be084,&DAT_004be080,&local_90);
  if ((uVar3 >> 0x14 & 1) != 0) {
    if ((uVar3 >> 0x12 & 1) == 0) {
      _DAT_004be080 = CONCAT44(local_90,_DAT_004be080);
    }
    if ((uVar3 >> 0x13 & 1) == 0) {
      _DAT_004be080 = CONCAT44(_DAT_004be084,local_90);
    }
  }
  if ((uVar3 & 0x1025) == 0) {
    if (0 < _DAT_004be080) {
      if (0xfffffff < _DAT_004be080) {
        _DAT_004be080 = CONCAT44(_DAT_004be084,0xfffffff);
      }
      DAT_004be088 = FUN_00408b94((long)_DAT_004be080 << 3);
    }
  }
  else {
    DAT_004be484 = DAT_004be484 & 0xfffffffd;
    _DAT_004be080 = 0;
  }
  DAT_004be070._0_4_ = DAT_004be484 >> 3 & 1;
  for (plVar7 = (long *)_DAT_004be098; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
    uVar6 = plVar7[1];
    puVar5 = (undefined8 *)FUN_00408b94(0x58);
    *puVar5 = uVar6;
    plVar7[1] = (long)puVar5;
  }
  if ((DAT_004be484 >> 0xb & 1) != 0) {
    puVar5 = local_88;
    while (puVar5 != (undefined8 *)0x0) {
      puVar1 = (undefined8 *)*puVar5;
      uVar6 = puVar5[1];
      free(puVar5);
      uVar6 = FUN_00486154(uVar6);
      while (lVar10 = FUN_0047bedc(uVar6), lVar10 != 0) {
        plVar7 = (long *)FUN_00408b94(0x58);
        *plVar7 = lVar10;
        FUN_004809a0(&DAT_004be098,plVar7);
      }
      FUN_0047b6e0(uVar6);
      puVar5 = puVar1;
    }
    if (_DAT_004be098 == 0) {
      puVar5 = (undefined8 *)FUN_00408b94(0x58);
      *puVar5 = &DAT_004abdba;
      FUN_004809a0(&DAT_004be098,puVar5);
      DAT_004be070._0_4_ = (uint)DAT_004be070 ^ 1;
    }
  }
  if (*DAT_004be028 == 'f') {
    DAT_004be484 = DAT_004be484 | 0x40;
  }
  if ((DAT_004be484 & 0x32000) == 0) {
    DAT_004be068._4_4_ = 8;
  }
  if ((*DAT_004be028 == 'e') || ((DAT_004be484 >> 0x15 & 1) != 0)) {
    DAT_004be068._4_4_ = DAT_004be068._4_4_ | 1;
  }
  if ((DAT_004be484 >> 7 & 1) != 0) {
    DAT_004be068._4_4_ = DAT_004be068._4_4_ | 2;
  }
  plVar7 = (long *)(param_2 + (long)optind * 8);
  lVar10 = *(long *)(param_2 + (long)optind * 8);
  if (_DAT_004be098 == 0) {
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004077fc();
    }
    plVar8 = (long *)FUN_00408b94(0x58);
    *plVar8 = lVar10;
    plVar7 = plVar7 + 1;
    FUN_004809a0(&DAT_004be098,plVar8);
  }
  if ((*plVar7 != 0) && (plVar7[1] != 0)) {
    DAT_004be070._4_4_ = 1;
  }
  if ((DAT_004be484 >> 8 & 1) != 0) {
    DAT_004be070._4_4_ = 1;
  }
  if ((DAT_004be484 >> 9 & 1) != 0) {
    DAT_004be070._4_4_ = 0;
  }
  iVar9 = 0;
  do {
    _DAT_004be0a0 = (char *)*plVar7;
    if ((_DAT_004be0a0 == (char *)0x0) || ((*_DAT_004be0a0 == '-' && (_DAT_004be0a0[1] == '\0')))) {
      _DAT_004be0a0 = "(standard input)";
      lVar10 = stdin;
LAB_00477754:
      iVar4 = FUN_00476e30(lVar10);
      iVar9 = iVar9 + iVar4;
      FUN_0047b6e0(lVar10);
    }
    else if (((DAT_004be484 >> 0xe & 1) == 0) ||
            ((iVar4 = FUN_004076b0(_DAT_004be0a0,auStack_80), iVar4 != 0 ||
             ((local_70 & 0xf000) != 0x4000)))) {
      lVar10 = FUN_004860d0(_DAT_004be0a0);
      if (lVar10 != 0) goto LAB_00477754;
      if ((DAT_004be484 >> 4 & 1) == 0) {
        FUN_00408150(_DAT_004be0a0);
      }
      DAT_004be078._0_4_ = 1;
    }
    else {
      if ((DAT_004be484 >> 9 & 1) == 0) {
        DAT_004be070._4_4_ = 1;
      }
      local_8c = 0;
      FUN_0048430c(_DAT_004be0a0,0xd,FUN_004773b0,0,&local_8c,0);
      iVar9 = iVar9 + local_8c;
    }
    if ((*plVar7 == 0) || (plVar7 = plVar7 + 1, *plVar7 == 0)) {
      if ((int)DAT_004be078 == 0) {
        uVar2 = iVar9 == 0;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
  } while( true );
}

