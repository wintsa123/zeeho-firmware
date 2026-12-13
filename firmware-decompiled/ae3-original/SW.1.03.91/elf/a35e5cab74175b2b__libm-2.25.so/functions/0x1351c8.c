// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: nextafter
// address: 0x1351c8
// body: available
// range: 0x1351c8-0x1352ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double nextafter(double __x,double __y)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = (uint)((ulong)__x >> 0x20);
  uVar6 = (uint)((ulong)__y >> 0x20);
  uVar3 = SUB84(__x,0);
  if (((0x7fefffff < (uVar5 & 0x7fffffff)) && ((uVar5 & 0x7fffffff) != 0x7ff00000 || uVar3 != 0)) ||
     ((0x7fefffff < (uVar6 & 0x7fffffff) &&
      ((uVar6 & 0x7fffffff) != 0x7ff00000 || SUB84(__y,0) != 0)))) {
    return __x + __y;
  }
  if (__x == __y) {
    return __y;
  }
  if (((ulong)__x & 0x7fffffff00000000) == 0 && uVar3 == 0) {
    return (double)((ulong)(uVar6 & 0x80000000) << 0x20 | 1);
  }
  if ((long)__x < 0) {
    if (!(-1 < (long)__y || (int)uVar6 < (int)uVar5)) goto LAB_001352dc;
LAB_00135238:
    uVar6 = uVar5 - 1;
    if (uVar3 != 0) {
      uVar6 = uVar5;
    }
    uVar5 = uVar6;
  }
  else {
    if ((int)uVar6 < (int)uVar5) goto LAB_00135238;
LAB_001352dc:
    if ((uVar5 != uVar6 || uVar3 < SUB84(__y,0)) || __x == __y) {
      iVar4 = uVar3 + 1;
      if (iVar4 == 0) {
        uVar5 = uVar5 + 1;
      }
      goto LAB_00135248;
    }
  }
  iVar4 = uVar3 - 1;
LAB_00135248:
  if (((uVar5 & 0x7ff00000) == 0x7ff00000) || ((uVar5 & 0x7ff00000) < 0x100000)) {
    puVar2 = PTR_001aef80;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar1) = 0x22;
  }
  return (double)CONCAT44(uVar5,iVar4);
}

