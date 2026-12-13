// 功能：功能未能确认。
// rea decompile_all
// name: inet6_rth_reverse
// address: 0x1e4888
// body: available
// range: 0x1e4888-0x1e4923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int inet6_rth_reverse(void *__in,void *__out)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte bVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  
  if (*(char *)((long)__in + 2) != '\0') {
    return -1;
  }
  *(undefined8 *)__out = *(undefined8 *)__in;
  bVar7 = *(byte *)((long)__in + 1) >> 1;
  uVar12 = (uint)bVar7;
  uVar3 = (int)uVar12 >> 1;
  if (uVar3 != 0) {
    lVar8 = (long)(int)(uVar12 - 1) * 0x10 + 8;
    puVar9 = (undefined8 *)((long)__in + 8);
    puVar11 = (undefined8 *)((long)__out + 8);
    do {
      puVar1 = (undefined8 *)((long)__in + lVar8);
      puVar2 = (undefined8 *)((long)__out + lVar8);
      puVar10 = puVar9 + 2;
      uVar4 = *puVar9;
      uVar5 = puVar9[1];
      lVar8 = lVar8 + -0x10;
      uVar6 = puVar1[1];
      *puVar11 = *puVar1;
      puVar11[1] = uVar6;
      *puVar2 = uVar4;
      puVar2[1] = uVar5;
      puVar9 = puVar10;
      puVar11 = puVar11 + 2;
    } while (puVar10 != (undefined8 *)((long)__in + (ulong)(uVar3 - 1) * 0x10 + 0x18));
  }
  uVar12 = uVar12 & 1;
  if (__in == __out) {
    uVar12 = 0;
  }
  if (uVar12 != 0) {
    lVar8 = (ulong)uVar3 * 0x10;
    uVar4 = *(undefined8 *)((long)__in + lVar8 + 0x10);
    *(undefined8 *)((long)__out + lVar8 + 8) = *(undefined8 *)((long)__in + lVar8 + 8);
    *(undefined8 *)((long)__out + lVar8 + 0x10) = uVar4;
  }
  *(byte *)((long)__out + 3) = bVar7;
  return 0;
}

