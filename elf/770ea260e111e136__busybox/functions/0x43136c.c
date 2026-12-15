// 功能：功能未能确认；函数体调用了 FUN_004076b0、FUN_0040801c。
// rea decompile_all
// name: FUN_0043136c
// address: 0x43136c
// body: available
// range: 0x43136c-0x43144f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0043136c(void)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined1 uStack_94;
  char local_93;
  char *local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [128];
  
  iVar1 = FUN_004076b0("check",auStack_80);
  if (iVar1 == -1) {
    if (*DAT_004be030 == 2) {
      return true;
    }
    FUN_0040801c("warning: can\'t stat %s/check",*DAT_004be070);
  }
  else {
    local_90 = "./check";
    uStack_88 = 0;
    uVar2 = FUN_00485ed4(&local_90);
    if ((int)uVar2 < 1) {
      pcVar3 = "run";
      uVar2 = *DAT_004be070;
    }
    else {
      iVar1 = FUN_00408a10(uVar2,&uStack_94,0);
      if (iVar1 != -1) {
        return local_93 == '\0';
      }
      pcVar3 = "wait for";
      uVar2 = *DAT_004be070;
    }
    FUN_0040801c("warning: can\'t %s child %s/check",pcVar3,uVar2);
  }
  return false;
}

