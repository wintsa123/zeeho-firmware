// 功能：功能未能确认；可见对 CsrPmemFree、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtScDeregisterReqHandler
// address: 0x3d569c
// body: available
// range: 0x3d569c-0x3d57cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtScDeregisterReqHandler(long param_1)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  long lVar9;
  
  if (*(char *)(param_1 + 4) == '\0') {
    return 0;
  }
  lVar9 = *(long *)(param_1 + 0x20);
  sVar1 = *(short *)(lVar9 + 2);
  if (sVar1 == 3) {
    psVar6 = *(short **)(param_1 + 0x40);
  }
  else {
    psVar6 = *(short **)(param_1 + 0x48);
  }
  psVar8 = (short *)0x0;
  if (psVar6 != (short *)0x0) {
    while( true ) {
      psVar7 = psVar6;
      psVar6 = psVar7 + 10;
      uVar5 = 0;
      do {
        if ((*psVar6 == *(short *)(lVar9 + 4)) && ((char)psVar6[-2] != '\0')) {
          sVar2 = *psVar7;
          *psVar7 = sVar2 + -1;
          psVar7[(ulong)uVar5 * 4 + 10] = 0;
          *(undefined1 *)(psVar7 + (ulong)uVar5 * 4 + 8) = 0;
          psVar7[(ulong)uVar5 * 4 + 9] = 0;
          if (sVar2 == 1) {
            if ((psVar7 == *(short **)(param_1 + 0x40)) || (psVar7 == *(short **)(param_1 + 0x48)))
            {
              if (sVar1 == 3) {
                *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(psVar7 + 4);
              }
              else {
                *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(psVar7 + 4);
              }
            }
            else if (psVar8 != (short *)0x0) {
              *(undefined8 *)(psVar8 + 4) = *(undefined8 *)(psVar7 + 4);
            }
            CsrPmemFree(psVar7);
          }
          goto LAB_003d5760;
        }
        uVar5 = uVar5 + 1;
        psVar6 = psVar6 + 4;
      } while (uVar5 != 0x14);
      if (*(short **)(psVar7 + 4) == (short *)0x0) break;
      psVar6 = *(short **)(psVar7 + 4);
      psVar8 = psVar7;
    }
  }
LAB_003d5760:
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  uVar3 = *(undefined2 *)(lVar9 + 4);
  puVar4[1] = *(undefined2 *)(lVar9 + 2);
  puVar4[2] = uVar3;
  *puVar4 = 0xf;
  CsrBtCmPutMessageDownstream();
  return 1;
}

