// 功能：功能未能确认；可见对 __woverflow、CallSupervisor 的调用。
// rea decompile_all
// name: putwchar
// address: 0x163708
// body: available
// range: 0x163708-0x16382f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


wint_t putwchar(wchar_t __wc)

{
  int iVar1;
  wchar_t *pwVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  undefined *puVar6;
  undefined *puVar7;
  int *piVar8;
  long lVar9;
  
  puVar6 = stdout;
  puVar7 = stdout;
  if ((*(uint *)stdout >> 0xf & 1) == 0) {
    piVar8 = *(int **)(stdout + 0x88);
    lVar9 = tpidr_el0;
    if (*(long *)(piVar8 + 2) != lVar9 + -0x6f0) {
      do {
        iVar1 = *piVar8;
        if (iVar1 != 0) break;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar5) {
          *piVar8 = 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar1 != 0) {
        FUN_001d5870(piVar8);
      }
      puVar7 = stdout;
      piVar8 = *(int **)(puVar6 + 0x88);
      *(long *)(piVar8 + 2) = lVar9 + -0x6f0;
    }
    piVar8[1] = piVar8[1] + 1;
    lVar9 = *(long *)(puVar7 + 0xa0);
  }
  else {
    lVar9 = *(long *)(stdout + 0xa0);
  }
  if ((lVar9 == 0) || (pwVar2 = *(wchar_t **)(lVar9 + 0x20), *(wchar_t **)(lVar9 + 0x28) <= pwVar2))
  {
                    /* try { // try from 00163784 to 0016382b has its CatchHandler @ 00163830 */
    __wc = __woverflow(puVar7,__wc);
    uVar3 = *(uint *)puVar6;
  }
  else {
    *(wchar_t **)(lVar9 + 0x20) = pwVar2 + 1;
    *pwVar2 = __wc;
    uVar3 = *(uint *)puVar6;
  }
  if ((uVar3 >> 0xf & 1) == 0) {
    piVar8 = *(int **)(puVar6 + 0x88);
    iVar1 = piVar8[1];
    piVar8[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar8[2] = 0;
      piVar8[3] = 0;
      do {
        iVar1 = *piVar8;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar5) {
          *piVar8 = 0;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (1 < iVar1) {
        CallSupervisor(0);
      }
    }
  }
  return __wc;
}

