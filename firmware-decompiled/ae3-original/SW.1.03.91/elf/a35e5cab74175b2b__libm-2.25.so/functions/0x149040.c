// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: nexttowardf
// address: 0x149040
// body: available
// range: 0x149040-0x1491d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float nexttowardf(float __x,double __y)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  float fVar4;
  undefined8 uVar5;
  ulong in_register_00005028;
  
  if ((0x7f800000 < (uint)ABS(__x)) ||
     ((0x7ffeffffffffffff < (in_register_00005028 & 0x7fffffffffffffff) &&
      ((in_register_00005028 & 0x7fffffffffffffff) != 0x7fff000000000000 || __y != 0.0)))) {
    uVar5 = FUN_001576c0(__x);
    FUN_00154488(uVar5,__y);
    fVar4 = (float)FUN_001578c0();
    return fVar4;
  }
  uVar5 = FUN_001576c0(__x);
  iVar3 = FUN_00155a80(uVar5,__y);
  if (iVar3 == 0) {
    fVar4 = (float)FUN_001578c0(__y);
    return fVar4;
  }
  if (ABS(__x) == 0.0) {
    return (float)((uint)(in_register_00005028 >> 0x20) & 0x80000000 | 1);
  }
  if ((int)__x < 0) {
    iVar3 = FUN_00155cd8(uVar5,__y);
    fVar4 = (float)((int)__x - 1);
    if (-1 < iVar3) {
      fVar4 = (float)((int)__x + 1);
    }
  }
  else {
    iVar3 = FUN_00155b90();
    fVar4 = (float)((int)__x - 1);
    if (iVar3 < 1) {
      fVar4 = (float)((int)__x + 1);
    }
  }
  if ((((uint)fVar4 & 0x7f800000) == 0x7f800000) || (((uint)fVar4 & 0x7f800000) < 0x800000)) {
    puVar2 = PTR_001aef80;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar1) = 0x22;
  }
  return fVar4;
}

