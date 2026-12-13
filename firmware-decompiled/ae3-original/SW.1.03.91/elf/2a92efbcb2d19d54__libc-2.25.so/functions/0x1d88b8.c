// 功能：功能未能确认；可见对 vfwprintf、CallSupervisor 的调用。
// rea decompile_all
// name: __vwprintf_chk
// address: 0x1d88b8
// body: available
// range: 0x1d88b8-0x1d8a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __vwprintf_chk(int param_1,wchar_t *param_2,undefined8 *param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined *puVar5;
  int iVar6;
  __FILE *p_Var7;
  int *piVar8;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  puVar5 = stdout;
  p_Var7 = (__FILE *)stdout;
  if ((*(uint *)stdout >> 0xf & 1) == 0) {
    piVar8 = *(int **)(stdout + 0x88);
    lVar4 = tpidr_el0;
    if (*(long *)(piVar8 + 2) != lVar4 + -0x6f0) {
      do {
        iVar6 = *piVar8;
        if (iVar6 != 0) break;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 != 0) {
        FUN_001d5870(piVar8);
      }
      p_Var7 = (__FILE *)stdout;
      piVar8 = *(int **)(puVar5 + 0x88);
      *(long *)(piVar8 + 2) = lVar4 + -0x6f0;
    }
    piVar8[1] = piVar8[1] + 1;
  }
  if (0 < param_1) {
    p_Var7->_flags2 = p_Var7->_flags2 | 4;
  }
  local_20 = *param_3;
  uStack_18 = param_3[1];
  local_10 = param_3[2];
  uStack_8 = param_3[3];
                    /* try { // try from 001d8970 to 001d8a17 has its CatchHandler @ 001d8a1c */
  iVar6 = vfwprintf(p_Var7,param_2,&local_20);
  if (0 < param_1) {
    *(uint *)(stdout + 0x74) = *(uint *)(stdout + 0x74) & 0xfffffffb;
  }
  *(uint *)(puVar5 + 0x74) = *(uint *)(puVar5 + 0x74) & 0xffffffeb;
  if ((*(uint *)puVar5 >> 0xf & 1) == 0) {
    piVar8 = *(int **)(puVar5 + 0x88);
    iVar1 = piVar8[1];
    piVar8[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar8[2] = 0;
      piVar8[3] = 0;
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (1 < iVar1) {
        CallSupervisor(0);
      }
    }
  }
  return iVar6;
}

