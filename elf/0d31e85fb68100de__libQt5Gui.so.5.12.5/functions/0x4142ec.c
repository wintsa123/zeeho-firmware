// 功能：功能未能确认；通过 lVar4 + 0x80 处的函数指针间接调用。
// rea decompile_all
// name: FUN_004142ec
// address: 0x4142ec
// body: available
// range: 0x4142ec-0x4143b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004142ec(long param_1,ulong param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x18);
  uVar2 = (**(code **)(lVar4 + 0x80))(lVar4,param_2,*(undefined8 *)(lVar4 + 0xc0));
  if (uVar2 < 0x20) {
    lVar4 = *(long *)(param_1 + 0x18);
    uVar2 = (**(code **)(lVar4 + 0x80))(lVar4,param_2 & 0xffffffff,*(undefined8 *)(lVar4 + 0xc0));
    if ((0x1c00U >> (ulong)(uVar2 & 0x1f) & 1) != 0) {
      return false;
    }
  }
  if (param_3 == 0x9bc && (int)param_2 == 0x9af) {
    *param_4 = 0x9df;
    bVar1 = true;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x18);
    *param_4 = 0;
    if ((int)param_2 == 0 || param_3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(lVar4 + 0x98))
                        (lVar4,param_2 & 0xffffffff,param_3,param_4,*(undefined8 *)(lVar4 + 0xd8));
    }
    bVar1 = iVar3 != 0;
  }
  return bVar1;
}

