// 功能：功能未能确认；函数体调用了 FUN_0010e100、FUN_0010df70。
// rea decompile_all
// name: FT_Vector_Rotate
// address: 0x11203c
// body: available
// range: 0x11203c-0x1120ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FT_Vector_Rotate(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *extraout_x10;
  int iVar5;
  ulong extraout_x11;
  long local_10;
  long local_8;
  
  if (param_1 == (long *)0x0 || param_2 == 0) {
    return;
  }
  local_10 = *param_1;
  local_8 = param_1[1];
  if ((local_10 != 0) || (local_8 != 0)) {
    plVar4 = &local_10;
    FUN_0010e100(plVar4);
    FUN_0010df70(plVar4,param_2);
    lVar1 = FUN_0010df38(local_10);
    lVar2 = FUN_0010df38(local_8);
    iVar5 = (int)extraout_x11;
    if (iVar5 < 1) {
      *extraout_x10 = lVar1 << ((ulong)(uint)-iVar5 & 0x3f);
      lVar2 = lVar2 << ((ulong)(uint)-iVar5 & 0x3f);
    }
    else {
      lVar3 = (long)(1 << (ulong)(iVar5 - 1U & 0x1f));
      *extraout_x10 = lVar1 + lVar3 + (lVar1 >> 0x3f) >> (extraout_x11 & 0x3f);
      lVar2 = lVar2 + lVar3 + (lVar2 >> 0x3f) >> (extraout_x11 & 0x3f);
    }
    extraout_x10[1] = lVar2;
  }
  return;
}

