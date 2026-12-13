// 功能：功能未能确认；检查 uVar3 与掩码 0xffff8000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001f7d94
// address: 0x1f7d94
// body: available
// range: 0x1f7d94-0x1f7ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f7e70 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001f7e54) */

int FUN_001f7d94(uint param_1)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  
  if (param_1 == 0) {
    iVar6 = 0;
  }
  else {
    if (param_1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar3 = param_1;
      if ((int)param_1 < 0) {
        uVar3 = ~param_1;
      }
      if ((uVar3 & 0xffff8000) == 0) {
        uVar5 = 0x10;
      }
      else {
        uVar5 = 0;
      }
      if ((uVar3 << uVar5 & 0xff800000) == 0) {
        uVar5 = (uint)(short)((short)uVar5 + 8);
      }
      if ((uVar3 << uVar5 & 0xf8000000) == 0) {
        uVar5 = (uint)(short)((short)uVar5 + 4);
      }
      if ((uVar3 << uVar5 & 0xe0000000) == 0) {
        uVar5 = (uint)(short)((short)uVar5 + 2);
      }
      if ((uVar3 << uVar5 & 0xc0000000) == 0) {
        uVar5 = (uint)(short)((short)uVar5 + 1);
      }
    }
    if ((int)(param_1 << uVar5) < 0x7fff8000) {
      iVar2 = (param_1 << uVar5) + 0x8000;
    }
    else {
      iVar2 = 0x7fffffff;
    }
    iVar6 = (int)(short)(((ulong)uVar5 << 0x2f) >> 0x30);
    uVar4 = (ulong)((iVar2 >> 0x10) << 0x10);
    uVar1 = (long)uVar4 >> 0x3f;
    iVar2 = FUN_001f7d14((uVar4 ^ uVar1) - uVar1);
    uVar3 = iVar2 >> 0x10;
    if (uVar5 == iVar6 * 2) {
      uVar3 = (int)(uVar3 * 0xb504 + 0x8000 & 0x7fff0000) >> 0xf;
    }
    iVar6 = (int)(uVar3 & 0xffff) >> iVar6;
  }
  return iVar6;
}

