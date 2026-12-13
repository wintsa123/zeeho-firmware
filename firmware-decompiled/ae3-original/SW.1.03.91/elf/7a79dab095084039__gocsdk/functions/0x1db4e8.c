// 功能：功能未能确认；检查 param_1 与掩码 0xffff0000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001db4e8
// address: 0x1db4e8
// body: available
// range: 0x1db4e8-0x1db5a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001db4e8(ulong param_1,short param_2)

{
  short sVar1;
  int iVar2;
  ulong uVar3;
  
  iVar2 = (int)param_1;
  if (iVar2 == 0) {
    iVar2 = 0x380;
  }
  else {
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      if ((param_1 & 0xffff0000) == 0) {
        uVar3 = 0x10;
      }
      else {
        uVar3 = 0;
      }
      if ((iVar2 << uVar3 & 0xff000000U) == 0) {
        uVar3 = (ulong)(uint)(int)(short)((short)uVar3 + 8);
      }
      if ((iVar2 << uVar3 & 0xf0000000U) == 0) {
        uVar3 = (ulong)(uint)(int)(short)((short)uVar3 + 4);
      }
      if ((iVar2 << uVar3 & 0xc0000000U) == 0) {
        uVar3 = (ulong)(uint)(int)(short)((short)uVar3 + 2);
      }
      if (-1 < iVar2 << uVar3) {
        uVar3 = (ulong)(uint)(int)(short)((short)uVar3 + 1);
      }
    }
    sVar1 = FUN_001db364(param_1,uVar3);
    iVar2 = (int)(short)(sVar1 + (0x1f - (short)uVar3) * 0x100 + param_2 * -0x100 + 0x380);
  }
  return iVar2;
}

