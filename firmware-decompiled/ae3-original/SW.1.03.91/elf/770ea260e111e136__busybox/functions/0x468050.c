// 功能：功能未能确认；函数体调用了 FUN_0047c67c、FUN_004076d0。
// rea decompile_all
// name: FUN_00468050
// address: 0x468050
// body: available
// range: 0x468050-0x46811f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00468050(undefined8 param_1,long param_2)

{
  int iVar1;
  long *plVar3;
  long *plVar2;
  long lVar4;
  undefined1 auStack_80 [16];
  uint local_70;
  
  FUN_0047c67c(param_2,"Radlv");
  plVar2 = (long *)(param_2 + (long)optind * 8);
  if (*(long *)(param_2 + (long)optind * 8) == 0) {
    plVar2 = plVar2 + -1;
    *plVar2 = (long)&DAT_004a3173;
  }
  do {
    plVar3 = plVar2 + 1;
    lVar4 = *plVar2;
    iVar1 = FUN_004076d0(lVar4,auStack_80);
    if (iVar1 == -1) {
      FUN_0040801c("stat %s",lVar4);
    }
    else if (((local_70 & 0xf000) == 0x4000) && ((DAT_004be484 >> 2 & 1) == 0)) {
      FUN_00466b6c(lVar4,FUN_00467f78,0);
    }
    else {
      FUN_00467eb0(lVar4);
    }
    plVar2 = plVar3;
  } while (*plVar3 != 0);
  return;
}

