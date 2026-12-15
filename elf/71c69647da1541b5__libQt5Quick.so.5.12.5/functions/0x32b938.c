// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_0032b938
// address: 0x32b938
// body: available
// range: 0x32b938-0x32ba57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32ba3c to 0x32b888 FUN_0032b888 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032b938(long param_1,long param_2,long param_3)

{
  long lVar1;
  byte *pbVar2;
  long lVar3;
  
  lVar1 = *(long *)(param_1 + 8);
  if (param_2 == lVar1) {
    return;
  }
  if (((*(char *)(param_1 + 0x20) != '\0') && (lVar1 != 0)) &&
     (*(long *)(*(long *)(lVar1 + 8) + 0x10) == param_3)) {
    FUN_0032b888(lVar1,0);
  }
  if (param_2 == *(long *)(param_1 + 8)) {
    if (param_2 == 0) goto LAB_0032ba44;
  }
  else {
    if (*(long *)(param_1 + 0x18) != 0) {
      lVar1 = *(long *)(param_1 + 0x10);
      if (lVar1 != 0) {
        *(long *)(lVar1 + 0x10) = *(long *)(param_1 + 0x18);
      }
      **(long **)(param_1 + 0x18) = lVar1;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
    }
    *(long *)(param_1 + 8) = param_2;
    if (param_2 == 0) goto LAB_0032ba44;
    if ((*(byte *)(*(long *)(param_2 + 8) + 0x20) >> 2 & 1) == 0) {
      lVar1 = FUN_0032b858(param_2,1);
      lVar3 = *(long *)(lVar1 + 0x80);
      *(long *)(param_1 + 0x10) = lVar3;
      if (lVar3 != 0) {
        *(long *)(lVar3 + 0x10) = param_1 + 0x10;
      }
      *(long *)(lVar1 + 0x80) = param_1 + 8;
      *(long **)(param_1 + 0x18) = (long *)(lVar1 + 0x80);
    }
  }
  if (((*(long *)(*(long *)(param_2 + 8) + 0x10) == 0) &&
      (pbVar2 = (byte *)FUN_0032b858(param_2,0), pbVar2 != (byte *)0x0)) && ((*pbVar2 & 0x44) == 0))
  {
    *(undefined1 *)(param_1 + 0x20) = 1;
    FUN_0032b888(param_2,param_3);
    return;
  }
LAB_0032ba44:
  *(undefined1 *)(param_1 + 0x20) = 0;
  return;
}

