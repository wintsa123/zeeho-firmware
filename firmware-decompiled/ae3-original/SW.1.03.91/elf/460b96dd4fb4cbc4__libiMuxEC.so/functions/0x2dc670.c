// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_002dc670
// address: 0x2dc670
// body: available
// range: 0x2dc670-0x2dc72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002dc670(ulong param_1,ulong *param_2)

{
  ulong uVar1;
  uint __c;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  
  uVar4 = *param_2;
  uVar3 = (uint)uVar4;
  if ((uVar3 >> 1 & 1) == 0) {
LAB_002dc6ec:
    uVar1 = uVar4 & 0xffffffffffffffef;
    if (param_1 < 0x80 || (uVar4 & 0x10) == 0) {
      uVar1 = uVar4;
    }
    uVar4 = uVar1 & 0xfffffffffffffffb;
    if (param_1 < 0x100 || (uVar1 & 4) == 0) {
      uVar4 = uVar1;
    }
    uVar3 = (uint)uVar4;
  }
  else if ((0x7f < param_1) ||
          (((__c = (uint)param_1, 0x19 < (__c & 0xffffffdf) - 0x41 &&
            ((param_1 != 0x20 && 8 < __c - 0x30) && (param_1 == 0x20 || __c - 0x30 != 9))) &&
           (pcVar2 = strchr("\'()+,-./:=?",__c), pcVar2 == (char *)0x0)))) {
    uVar4 = uVar4 & 0xfffffffffffffffd;
    goto LAB_002dc6ec;
  }
  if ((uVar3 >> 0xb & 1) != 0) {
    if (param_1 < 0x10000) goto LAB_002dc6c0;
    uVar4 = uVar4 & 0xfffffffffffff7ff;
  }
  if (uVar4 == 0) {
    return 0xffffffff;
  }
LAB_002dc6c0:
  *param_2 = uVar4;
  return 1;
}

