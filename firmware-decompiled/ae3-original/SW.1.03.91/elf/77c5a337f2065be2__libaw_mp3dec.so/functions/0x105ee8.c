// 功能：功能未能确认；可见对 FillReadBuffer 的调用。
// rea decompile_all
// name: MP3RevSKIPframe
// address: 0x105ee8
// body: available
// range: 0x105ee8-0x105f7b inclusive
// range: 0x105f80-0x105faf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 MP3RevSKIPframe(int param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  lVar6 = *(long *)(**(long **)(param_2 + 0x10) + 0x60);
  lVar4 = *(long *)(lVar6 + 0x1060);
  lVar1 = lVar6 + 0x858;
  uVar5 = lVar4 - lVar1;
  if ((int)uVar5 < param_1) {
    do {
      *(undefined8 *)(lVar6 + 0x1058) = *(undefined8 *)(lVar6 + 0x858);
      param_1 = param_1 - (int)uVar5;
      uVar2 = FillReadBuffer(lVar6,lVar1,lVar4,0x800,0,0xfffffffffffff000);
      lVar4 = lVar1 + (int)uVar2;
      *(long *)(lVar6 + 0x1060) = lVar4;
      uVar5 = (ulong)uVar2;
      *(undefined4 *)(lVar6 + 0x1068) = 0;
      if (uVar2 == 0) {
        *(undefined4 *)(lVar6 + 0x1070) = 1;
        return 0xffffffff;
      }
    } while ((int)uVar2 < param_1);
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(lVar6 + 0x1068);
  }
  *(int *)(lVar6 + 0x1068) = param_1 + iVar3;
  *(long *)(lVar6 + 0x1060) = lVar4 - param_1;
  return 0;
}

