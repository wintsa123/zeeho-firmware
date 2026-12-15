// 功能：功能未能确认；检查条件 *param_2 == 0。
// rea decompile_all
// name: FUN_0044a970
// address: 0x44a970
// body: available
// range: 0x44a970-0x44aa7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44aa7c to 0x44a92c FUN_0044a92c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044a970(long param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  int *piVar7;
  
  if (1 < param_3) {
    (**(code **)(param_1 + 0x98))(param_1," PRE:");
  }
  uVar5 = *(ulong *)(param_1 + 0x80);
  if ((uVar5 < 4) || ((int *)(uVar5 - 4) < param_2)) {
    return 0;
  }
  piVar7 = param_2 + 1;
  if (*param_2 == 0) {
    if (piVar7 == (int *)0x0) {
      return 0;
    }
LAB_0044aa60:
    if (param_3 == 0) goto LAB_0044aa64;
  }
  else {
    if (uVar5 < 0x18) {
      return 0;
    }
    if ((int *)(uVar5 - 0x18) < piVar7) {
      return 0;
    }
    piVar7 = param_2 + 7;
    if (param_3 < 2) goto LAB_0044aa60;
    uVar5 = (*(ulong *)(param_2 + 1) & 0xff00ff00ff00ff00) >> 8 |
            (*(ulong *)(param_2 + 1) & 0xff00ff00ff00ff) << 8;
    uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
    (**(code **)(param_1 + 0x98))(param_1," sz %lu",uVar5 >> 0x20 | uVar5 << 0x20);
    uVar1 = (param_2[4] & 0xff00ff00U) >> 8 | (param_2[4] & 0xff00ffU) << 8;
    uVar2 = (param_2[3] & 0xff00ff00U) >> 8 | (param_2[3] & 0xff00ffU) << 8;
    uVar3 = (param_2[6] & 0xff00ff00U) >> 8 | (param_2[6] & 0xff00ffU) << 8;
    uVar4 = (param_2[5] & 0xff00ff00U) >> 8 | (param_2[5] & 0xff00ffU) << 8;
    (**(code **)(param_1 + 0x98))
              (param_1," mtime %u.%06u ctime %u.%06u",uVar2 >> 0x10 | uVar2 << 0x10,
               uVar1 >> 0x10 | uVar1 << 0x10,uVar4 >> 0x10 | uVar4 << 0x10,
               uVar3 >> 0x10 | uVar3 << 0x10);
  }
  (**(code **)(param_1 + 0x98))(param_1," POST:");
LAB_0044aa64:
  uVar6 = FUN_0044a92c(param_1,piVar7,param_3);
  return uVar6;
}

