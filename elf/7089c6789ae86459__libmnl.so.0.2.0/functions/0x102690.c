// 功能：功能未能确认；可见对 mnl_attr_get_payload_len、mnl_attr_get_payload 的调用。
// rea decompile_all
// name: FUN_00102690
// address: 0x102690
// body: available
// range: 0x102690-0x10276b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2645f90ee9ee52c74ead7e607fb11e8db9ba837d601ab1697466a6ad00b6bfe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00102690(undefined8 param_1,undefined4 param_2,ulong param_3)

{
  uint uVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  ulong uVar5;
  
  uVar1 = mnl_attr_get_payload_len();
  uVar1 = uVar1 & 0xffff;
  uVar5 = (ulong)uVar1;
  lVar2 = mnl_attr_get_payload(param_1);
  if (param_3 <= uVar5) {
    switch(param_2) {
    case 5:
      if (uVar1 != 0) goto switchD_001026f8_caseD_7;
      break;
    case 6:
      if (uVar1 == 0) {
        return 0;
      }
      break;
    default:
switchD_001026f8_caseD_7:
      if (param_3 == 0) {
        return 0;
      }
      if (uVar5 <= param_3) {
        return 0;
      }
      break;
    case 8:
      if (uVar1 == 0) {
        return 0;
      }
      if (3 < uVar1) goto switchD_001026f8_caseD_7;
      break;
    case 10:
      if (uVar1 != 0) {
        if (*(char *)(lVar2 + uVar5 + -1) != '\0') {
          piVar3 = __errno_location();
          iVar4 = 0x16;
          goto LAB_00102730;
        }
        goto switchD_001026f8_caseD_7;
      }
    }
  }
  piVar3 = __errno_location();
  iVar4 = 0x22;
LAB_00102730:
  *piVar3 = iVar4;
  return 0xffffffff;
}

