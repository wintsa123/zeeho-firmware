// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: aw_mad_bit_read
// address: 0x103248
// body: available
// range: 0x103248-0x10332f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong aw_mad_bit_read(long *param_1,uint param_2)

{
  long lVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  
  uVar3 = *(ushort *)((long)param_1 + 10);
  if (uVar3 == 8) {
    uVar6 = (uint)*(byte *)*param_1;
    *(ushort *)(param_1 + 1) = (ushort)*(byte *)*param_1;
  }
  else {
    uVar6 = (uint)*(ushort *)(param_1 + 1);
  }
  uVar4 = (uint)uVar3;
  if (param_2 <= uVar3 && uVar4 != param_2) {
    *(short *)((long)param_1 + 10) = (short)(uVar4 - param_2);
    return (long)((int)((1 << (ulong)(uVar3 & 0x1f)) - 1U & uVar6) >> (uVar4 - param_2 & 0x1f));
  }
  lVar8 = *param_1;
  param_2 = param_2 - uVar4;
  *(undefined2 *)((long)param_1 + 10) = 8;
  *param_1 = lVar8 + 1;
  uVar7 = (ulong)(int)((1 << (ulong)(uVar3 & 0x1f)) - 1U & uVar6);
  if (7 < param_2) {
    lVar5 = lVar8 + 2;
    do {
      *param_1 = lVar5;
      lVar1 = lVar5 + 1;
      uVar7 = (ulong)*(byte *)(lVar5 + -1) | uVar7 << 8;
      lVar5 = lVar1;
    } while (lVar1 != lVar8 + (ulong)(param_2 - 8 >> 3) + 3);
    param_2 = param_2 & 7;
  }
  if (param_2 != 0) {
    bVar2 = *(byte *)*param_1;
    *(short *)((long)param_1 + 10) = (short)(8 - param_2);
    *(ushort *)(param_1 + 1) = (ushort)bVar2;
    uVar7 = (long)((int)(uint)bVar2 >> (8 - param_2 & 0x1f)) | uVar7 << ((ulong)param_2 & 0x3f);
  }
  return uVar7;
}

