// 功能：功能未能确认；可见对 sqlite3_strnicmp 的调用。
// rea decompile_all
// name: FUN_00148eec
// address: 0x148eec
// body: available
// range: 0x148eec-0x149013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00148eec(long param_1,long param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  char *pcVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long local_8;
  
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  if ((*(uint *)(param_2 + 4) >> 10 & 1) != 0) {
    iVar4 = *(int *)(param_2 + 8);
    if (param_3 != 0) {
      iVar4 = -iVar4;
    }
    FUN_0013a0f4(uVar6,0x46,iVar4,param_4);
    return;
  }
  uVar5 = *(undefined8 *)(param_2 + 8);
  iVar4 = FUN_00121fb0(uVar5,&local_8);
  uVar1 = (param_3 ^ 1) & 1;
  if (iVar4 != 3) {
    uVar1 = 0;
  }
  if ((uVar1 == 0) && (iVar4 != 2)) {
    if (param_3 != 0) {
      if (local_8 == -0x8000000000000000) goto LAB_00148f8c;
      lVar3 = -0x8000000000000000;
      if (iVar4 != 3) {
        lVar3 = -local_8;
      }
      local_8 = lVar3;
    }
    FUN_0013a674(uVar6,0x47,param_4,&local_8,0xfffffff2);
  }
  else {
LAB_00148f8c:
    iVar4 = sqlite3_strnicmp(uVar5,&DAT_001b2024,2);
    if (iVar4 == 0) {
      pcVar2 = "-";
      if (param_3 == 0) {
        pcVar2 = "";
      }
      FUN_001454c0(param_1,"hex literal too big: %s%s",pcVar2,uVar5);
    }
    else {
      FUN_0013a6e4(uVar6,uVar5,param_3,param_4);
    }
  }
  return;
}

