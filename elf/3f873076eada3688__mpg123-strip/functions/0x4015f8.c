// 功能：功能未能确认；可见将 1 写入 DAT_00412208 的操作。
// rea decompile_all
// name: FUN_004015f8
// address: 0x4015f8
// body: available
// range: 0x4015f8-0x401717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: efe4512d6d0a1228b40523a58599d187c384977ab2e710d17e9e70d8033fcb30
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40170c to 0x401480 FUN_00401480 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004015f8(int param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  
  iVar2 = DAT_004121e0;
  if (param_1 <= DAT_004121e0) {
    return 0;
  }
  pcVar5 = *(char **)(param_2 + (long)DAT_004121e0 * 8);
  if (DAT_00412208 == 0) {
    if (*pcVar5 != '-') {
      return 0;
    }
    if (pcVar5[1] == '\0') {
      return 0;
    }
    if (pcVar5[1] == '-') {
      DAT_004121e0 = DAT_004121e0 + 1;
      if (pcVar5[2] == '\0') {
        return 0;
      }
      DAT_00412210 = pcVar5 + 2;
      lVar3 = FUN_00401594(1);
      goto LAB_00401678;
    }
    DAT_00412208 = 1;
  }
  lVar3 = (long)DAT_00412208;
  iVar1 = DAT_00412208 + 1;
  DAT_0041220c = pcVar5[lVar3];
  DAT_00412210 = &DAT_0041220c;
  DAT_00412208 = iVar1;
  lVar3 = FUN_00401594(0,pcVar5 + lVar3,param_3);
  if (pcVar5[iVar1] == '\0') {
    DAT_004121e0 = iVar2 + 1;
    DAT_00412208 = 0;
  }
LAB_00401678:
  if (lVar3 == 0) {
    return 0xffffffff;
  }
  uVar4 = FUN_00401480(param_1,param_2,lVar3);
  return uVar4;
}

