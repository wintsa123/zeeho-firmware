// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0011b034
// address: 0x11b034
// body: available
// range: 0x11b034-0x11b177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011b034(undefined8 param_1,undefined1 *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  uint local_18;
  int local_14;
  long local_10;
  undefined1 auStack_8 [8];
  
  *param_2 = 0;
  iVar2 = FUN_00112b4c(param_1,&local_10);
  if (((iVar2 == 0) && (0xf < local_10)) &&
     (iVar2 = FUN_00114074(param_1,local_10 + -0x10,&local_18), iVar2 == 0)) {
    if (param_3 <= local_18) {
      return 0;
    }
    if (local_10 + -0xf <= (long)(ulong)local_18) {
      return 0;
    }
    if (local_18 == 0) {
      return 0;
    }
    iVar2 = FUN_00114074(param_1,local_10 + -0xc,&local_14);
    if (iVar2 == 0) {
      iVar2 = FUN_00112b10(param_1,auStack_8,8,local_10 + -8);
      if (iVar2 == 0) {
        iVar2 = memcmp(auStack_8,&DAT_001aac40,8);
        if (iVar2 != 0) {
          return 0;
        }
        iVar2 = FUN_00112b10(param_1,param_2,(ulong)local_18,(local_10 + -0x10) - (ulong)local_18);
        if (iVar2 != 0) {
          return iVar2;
        }
        bVar1 = false;
        iVar2 = local_14;
        for (lVar3 = 0; (uint)lVar3 < local_18; lVar3 = lVar3 + 1) {
          iVar2 = iVar2 - (uint)(byte)param_2[lVar3];
          bVar1 = true;
        }
        if (bVar1) {
          local_14 = iVar2;
        }
        if (local_14 != 0) {
          local_18 = 0;
        }
        param_2[local_18] = 0;
        return 0;
      }
    }
  }
  return iVar2;
}

