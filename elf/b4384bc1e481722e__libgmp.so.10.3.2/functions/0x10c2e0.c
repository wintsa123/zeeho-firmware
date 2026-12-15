// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: __gmp_nextprime
// address: 0x10c2e0
// body: available
// range: 0x10c2e0-0x10c4ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmp_nextprime(long *param_1)

{
  byte *pbVar1;
  ulong uVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  
  while( true ) {
    plVar6 = param_1 + 3;
    for (plVar10 = (long *)((long)plVar6 + *param_1); (char)*plVar10 != '\0';
        plVar10 = (long *)((long)plVar10 + 1)) {
    }
    uVar9 = param_1[1];
    if (plVar10 != param_1 + 0x43) break;
    if (uVar9 < 3) {
      param_1[1] = -0x3fd;
      return 2;
    }
    pvVar3 = memset(plVar6,0,0x200);
    param_1[1] = uVar9 + 0x400;
    while (lVar4 = param_1[2] + 1, (ulong)(lVar4 * lVar4) <= uVar9 + 0x7ff) {
      param_1[2] = lVar4;
    }
    uVar7 = (uVar9 + 0x403 >> 1) % 3;
    lVar4 = 0;
    if (uVar7 != 0) {
      lVar4 = 3 - uVar7;
    }
    if (uVar9 + 0x400 + lVar4 * 2 < 4) {
      lVar4 = lVar4 + 3;
    }
    for (plVar6 = (long *)((long)pvVar3 + lVar4); plVar6 < plVar10;
        plVar6 = (long *)((long)plVar6 + 3)) {
      *(undefined1 *)plVar6 = 1;
    }
    uVar9 = (param_1[1] + 5U >> 1) % 5;
    lVar4 = 0;
    if (uVar9 != 0) {
      lVar4 = 5 - uVar9;
    }
    if ((ulong)(param_1[1] + lVar4 * 2) < 6) {
      lVar4 = lVar4 + 5;
    }
    for (plVar6 = (long *)((long)pvVar3 + lVar4); plVar6 < plVar10;
        plVar6 = (long *)((long)plVar6 + 5)) {
      *(undefined1 *)plVar6 = 1;
    }
    uVar9 = (param_1[1] + 7U >> 1) % 7;
    lVar4 = 0;
    if (uVar9 != 0) {
      lVar4 = 7 - uVar9;
    }
    if ((ulong)(param_1[1] + lVar4 * 2) < 8) {
      lVar4 = lVar4 + 7;
    }
    for (plVar6 = (long *)((long)pvVar3 + lVar4); plVar6 < plVar10;
        plVar6 = (long *)((long)plVar6 + 7)) {
      *(undefined1 *)plVar6 = 1;
    }
    uVar7 = 0;
    for (uVar9 = 0xb; uVar9 <= (ulong)param_1[2]; uVar9 = uVar9 + *pbVar1) {
      uVar8 = uVar9 + param_1[1] >> 1;
      uVar2 = 0;
      if (uVar9 != 0) {
        uVar2 = uVar8 / uVar9;
      }
      lVar5 = uVar8 - uVar2 * uVar9;
      lVar4 = 0;
      if (lVar5 != 0) {
        lVar4 = uVar9 - lVar5;
      }
      if ((ulong)(param_1[1] + lVar4 * 2) <= uVar9) {
        lVar4 = lVar4 + uVar9;
      }
      for (plVar6 = (long *)((long)pvVar3 + lVar4); plVar6 < plVar10;
          plVar6 = (long *)((long)plVar6 + uVar9)) {
        *(undefined1 *)plVar6 = 1;
      }
      pbVar1 = &DAT_00167ab0 + uVar7;
      uVar7 = (uVar7 + 1) % 0x30;
    }
    *param_1 = 0;
  }
  *param_1 = ((long)plVar10 - (long)plVar6) + 1;
  return uVar9 + ((long)plVar10 - (long)plVar6) * 2;
}

