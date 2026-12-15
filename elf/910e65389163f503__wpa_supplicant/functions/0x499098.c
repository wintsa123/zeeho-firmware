// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x158 处的操作。
// rea decompile_all
// name: FUN_00499098
// address: 0x499098
// body: available
// range: 0x499098-0x499193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x499160 to 0x423f14 FUN_00423f14 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00499098(long param_1,long param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  if ((*(uint *)(param_2 + 0xc0) >> 9 & 1) == 0) {
    uVar1 = 8;
    if ((*(uint *)(param_2 + 0xc0) & 8) == 0) {
      uVar1 = 4;
    }
  }
  else {
    uVar1 = 0x200;
  }
  *(undefined4 *)(param_1 + 0x150) = uVar1;
  FUN_00422510(*(undefined8 *)(param_1 + 0x250),0,0);
  FUN_004225bc(*(undefined8 *)(param_1 + 0x250),0,0);
  FUN_00422464(*(undefined8 *)(param_1 + 0x250),0,0);
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0x100000001;
  lVar2 = 0;
  do {
    uVar4 = *(ulong *)(param_2 + lVar2 + 0x300);
    if (5 < uVar4) {
      uVar3 = 0x400000004;
LAB_00499110:
      *(undefined8 *)(param_1 + 0x148) = uVar3;
      break;
    }
    if (uVar4 != 0) {
      uVar3 = 0x200000002;
      goto LAB_00499110;
    }
    lVar2 = lVar2 + 8;
  } while (lVar2 != 0x20);
  FUN_004221c8(*(undefined8 *)(param_1 + 0x250),8,0);
  FUN_004221c8(*(undefined8 *)(param_1 + 0x250),6,*(undefined4 *)(param_1 + 0x150));
  FUN_004221c8(*(undefined8 *)(param_1 + 0x250),4,*(undefined4 *)(param_1 + 0x148));
  FUN_004221c8(*(undefined8 *)(param_1 + 0x250),5,*(undefined4 *)(param_1 + 0x14c));
  FUN_00423f14(*(undefined8 *)(param_1 + 0x250));
  return;
}

