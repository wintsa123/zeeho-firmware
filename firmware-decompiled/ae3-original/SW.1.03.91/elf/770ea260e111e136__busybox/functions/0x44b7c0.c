// 功能：功能未能确认；可见对 swapoff、swapon 的调用。
// rea decompile_all
// name: FUN_0044b7c0
// address: 0x44b7c0
// body: available
// range: 0x44b7c0-0x44b903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044b7c0(char *param_1)

{
  bool bVar1;
  int iVar2;
  char *local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  long local_50;
  long local_40;
  
  local_88 = param_1;
  FUN_0044c63c(&local_88);
  if (*(char *)(DAT_004be028 + 5) == 'f') {
    iVar2 = swapoff(local_88);
    if ((DAT_004be484 & 1) == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = *DAT_004be030 == 0x16 || *DAT_004be030 == 2;
    }
  }
  else {
    iVar2 = FUN_004076b0(local_88,auStack_80);
    if (iVar2 == 0) {
      if (((local_70 & 0xf000) == 0x8000) && (local_40 * 0x200 < local_50)) {
        FUN_00408420("%s: file has holes",local_88);
        return 1;
      }
      iVar2 = swapon(local_88,0);
      bVar1 = false;
      if ((DAT_004be484 & 1) != 0) {
        bVar1 = *DAT_004be030 == 0x10;
      }
      if (iVar2 == 0) {
        iVar2 = 0;
        goto LAB_0044b818;
      }
    }
    else {
      bVar1 = false;
    }
    if (((DAT_004be484 >> 1 & 1) != 0) && (*DAT_004be030 == 2)) {
      iVar2 = 0;
    }
  }
LAB_0044b818:
  bVar1 = (bool)(bVar1 ^ 1);
  if (iVar2 == 0) {
    bVar1 = false;
  }
  if (!bVar1) {
    return 0;
  }
  FUN_00408150(local_88);
  return 1;
}

