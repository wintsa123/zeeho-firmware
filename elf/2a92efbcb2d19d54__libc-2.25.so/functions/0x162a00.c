// 功能：功能未能确认；可见对 __wuflow、CallSupervisor 的调用。
// rea decompile_all
// name: getwchar
// address: 0x162a00
// body: available
// range: 0x162a00-0x162b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

wint_t getwchar(void)

{
  int iVar1;
  wint_t *pwVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined *puVar7;
  wint_t wVar8;
  undefined *puVar9;
  int *piVar10;
  ulong *puVar11;
  
  puVar7 = stdin;
  if ((*(uint *)stdin >> 0xf & 1) == 0) {
    piVar10 = *(int **)(stdin + 0x88);
    lVar6 = tpidr_el0;
    if (*(long *)(piVar10 + 2) == lVar6 + -0x6f0) {
      puVar9 = stdin;
    }
    else {
      do {
        iVar1 = *piVar10;
        if (iVar1 != 0) break;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar5) {
          *piVar10 = 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar1 != 0) {
        FUN_001d5870(piVar10);
      }
      puVar9 = stdin;
      piVar10 = *(int **)(puVar7 + 0x88);
      *(long *)(piVar10 + 2) = lVar6 + -0x6f0;
    }
    piVar10[1] = piVar10[1] + 1;
    puVar11 = *(ulong **)(puVar9 + 0xa0);
  }
  else {
    puVar11 = *(ulong **)(stdin + 0xa0);
  }
  if ((puVar11 == (ulong *)0x0) || (pwVar2 = (wint_t *)*puVar11, (wint_t *)puVar11[1] <= pwVar2)) {
                    /* try { // try from 00162a74 to 00162b17 has its CatchHandler @ 00162b1c */
    wVar8 = __wuflow();
    uVar3 = *(uint *)puVar7;
  }
  else {
    uVar3 = *(uint *)puVar7;
    wVar8 = *pwVar2;
    *puVar11 = (ulong)(pwVar2 + 1);
  }
  if ((uVar3 >> 0xf & 1) == 0) {
    piVar10 = *(int **)(puVar7 + 0x88);
    iVar1 = piVar10[1];
    piVar10[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar10[2] = 0;
      piVar10[3] = 0;
      do {
        iVar1 = *piVar10;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar5) {
          *piVar10 = 0;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (1 < iVar1) {
        CallSupervisor(0);
      }
    }
  }
  return wVar8;
}

