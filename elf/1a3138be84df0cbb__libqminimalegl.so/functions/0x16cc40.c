// 功能：功能未能确认；可见对 z_inflateInit2_、z_inflateEnd 的调用。
// rea decompile_all
// name: FT_Stream_OpenGzip
// address: 0x16cc40
// body: available
// range: 0x16cc40-0x16ceaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FT_Stream_OpenGzip(undefined8 *param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  int local_8;
  int local_4;
  
  if (param_1 == (undefined8 *)0x0 || param_2 == 0) {
    return 0x28;
  }
  uVar6 = *(undefined8 *)(param_2 + 0x38);
  local_8 = FUN_0016c83c(param_2);
  if (local_8 != 0) {
    return local_8;
  }
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = uVar6;
  param_1[8] = 0;
  param_1[9] = 0;
  plVar2 = (long *)FUN_00125d18(uVar6,0x20a8,&local_8);
  if (local_8 == 0) {
    lVar3 = param_1[7];
    *plVar2 = param_2;
    plVar2[1] = (long)param_1;
    plVar2[2] = lVar3;
    plVar2[0x412] = 0;
    plVar2[0x413] = (long)(plVar2 + 0x412);
    plVar2[0x414] = (long)(plVar2 + 0x412);
    iVar1 = FUN_0016c83c(param_2);
    if (iVar1 != 0) {
LAB_0016ce44:
      local_8 = iVar1;
      FUN_00126124(uVar6,plVar2);
      return local_8;
    }
    lVar3 = FUN_00125090(param_2);
    plVar2[0x11] = lVar3;
    plVar2[0xb] = (long)FUN_0016c820;
    plVar2[0xc] = (long)&LAB_0016c81c;
    lVar3 = *(long *)(param_2 + 0x38);
    *(undefined4 *)(plVar2 + 4) = 0;
    plVar2[0xd] = lVar3;
    plVar2[3] = (long)(plVar2 + 0x212);
    iVar1 = z_inflateInit2_(plVar2 + 3,0xfffffff1,"1.2.11 (Qt)",0x70);
    if ((iVar1 != 0) || (plVar2[3] == 0)) {
      iVar1 = 3;
      goto LAB_0016ce44;
    }
    param_1[3] = plVar2;
    local_8 = 0;
  }
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  iVar1 = FUN_00124f70(param_2,*(long *)(param_2 + 8) + -4);
  if (iVar1 == 0) {
    lVar3 = FUN_00125974(param_2,&local_4);
    if (local_4 != 0) {
      lVar3 = 0;
    }
    FUN_00124f70(param_2,uVar4);
  }
  else {
    lVar3 = 0;
  }
  if (lVar3 - 1U < 0x9fff) {
    uVar4 = FUN_00125d64(uVar6,lVar3,&local_8);
    if (local_8 == 0) {
      lVar5 = FUN_0016ca74(plVar2,0,uVar4,lVar3);
      if (lVar5 == lVar3) {
        z_inflateEnd(plVar2 + 3);
        *plVar2 = 0;
        plVar2[1] = 0;
        plVar2[2] = 0;
        plVar2[3] = 0;
        *(undefined4 *)(plVar2 + 4) = 0;
        plVar2[6] = 0;
        *(undefined4 *)(plVar2 + 7) = 0;
        plVar2[0xb] = 0;
        plVar2[0xc] = 0;
        plVar2[0xd] = 0;
        FUN_00126124(uVar6,plVar2);
        *param_1 = uVar4;
        param_1[1] = lVar3;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[5] = 0;
        goto LAB_0016ce34;
      }
      FUN_0016ca74(plVar2,0,0,0);
      FUN_00126124(uVar6,uVar4);
    }
    local_8 = 0;
LAB_0016ce84:
    param_1[1] = lVar3;
  }
  else {
    if (lVar3 != 0) goto LAB_0016ce84;
    param_1[1] = 0x7fffffff;
  }
  *param_1 = 0;
  param_1[2] = 0;
  param_1[5] = &LAB_0016cbb8;
LAB_0016ce34:
  param_1[6] = FUN_0016cbc0;
  return local_8;
}

