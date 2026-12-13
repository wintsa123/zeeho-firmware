// 功能：功能未能确认；可见分配内存的操作。
// rea decompile_all
// name: CsrSbcOpen
// address: 0x5a1afc
// body: available
// range: 0x5a1afc-0x5a1c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * CsrSbcOpen(void)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  
  plVar1 = (long *)CsrPmemAlloc(0x38);
  lVar4 = 0;
  lVar2 = CsrPmemAlloc(0x80);
  *plVar1 = lVar2;
  while( true ) {
    uVar3 = CsrPmemAlloc(0x10);
    *(undefined8 *)(lVar2 + lVar4) = uVar3;
    puVar5 = *(undefined8 **)(*plVar1 + lVar4);
    uVar3 = CsrPmemAlloc(0x20);
    *puVar5 = uVar3;
    lVar2 = *(long *)(*plVar1 + lVar4);
    uVar3 = CsrPmemAlloc(0x20);
    lVar4 = lVar4 + 8;
    *(undefined8 *)(lVar2 + 8) = uVar3;
    if (lVar4 == 0x80) break;
    lVar2 = *plVar1;
  }
  puVar5 = (undefined8 *)CsrPmemAlloc(0x10);
  plVar1[1] = (long)puVar5;
  uVar3 = CsrPmemAlloc(0x10);
  *puVar5 = uVar3;
  lVar4 = plVar1[1];
  uVar3 = CsrPmemAlloc(0x10);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  puVar5 = (undefined8 *)CsrPmemAlloc(0x10);
  plVar1[2] = (long)puVar5;
  uVar3 = CsrPmemAlloc(0x40);
  *puVar5 = uVar3;
  lVar4 = plVar1[2];
  uVar3 = CsrPmemAlloc(0x40);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  puVar5 = (undefined8 *)CsrPmemAlloc(0x10);
  plVar1[3] = (long)puVar5;
  uVar3 = CsrPmemAlloc(0x20);
  *puVar5 = uVar3;
  lVar4 = plVar1[3];
  uVar3 = CsrPmemAlloc(0x20);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  lVar4 = CsrPmemAlloc(0x18);
  plVar1[4] = lVar4;
  puVar5 = (undefined8 *)CsrPmemAlloc(0x10);
  plVar1[5] = (long)puVar5;
  uVar3 = CsrPmemAlloc(0xa0);
  *puVar5 = uVar3;
  lVar4 = plVar1[5];
  uVar3 = CsrPmemAlloc(0xa0);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  puVar5 = (undefined8 *)CsrPmemAlloc(0x10);
  plVar1[6] = (long)puVar5;
  uVar3 = CsrPmemAlloc(0x280);
  *puVar5 = uVar3;
  lVar4 = plVar1[6];
  uVar3 = CsrPmemAlloc(0x280);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  return plVar1;
}

