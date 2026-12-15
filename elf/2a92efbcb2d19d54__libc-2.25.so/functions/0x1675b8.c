// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: fwide
// address: 0x1675b8
// body: available
// range: 0x1675b8-0x16774b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int fwide(__FILE *__fp,int __mode)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  _IO_lock_t *p_Var6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  
  iVar4 = __fp->_mode;
  if (__mode < 0) {
    if (iVar4 != 0) {
      return iVar4;
    }
    uVar8 = __fp->_flags;
    uVar7 = uVar8 & 0x8000;
    if ((uVar8 >> 0xf & 1) == 0) {
      piVar5 = __fp->_lock;
      lVar9 = tpidr_el0;
      lVar9 = lVar9 + -0x6f0;
      iVar4 = -1;
      if (*(long *)(piVar5 + 2) != lVar9) goto LAB_001676bc;
      piVar5[1] = piVar5[1] + 1;
      iVar4 = 0;
LAB_001676f8:
      uVar7 = uVar8 & 0x8000;
      if (iVar4 != 0) goto LAB_0016763c;
    }
    iVar4 = -1;
    __fp->_mode = -1;
  }
  else {
    if (__mode == 0) {
      return iVar4;
    }
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = 1;
    if (((uint)__fp->_flags >> 0xf & 1) == 0) {
      piVar5 = __fp->_lock;
      lVar9 = tpidr_el0;
      lVar9 = lVar9 + -0x6f0;
      if (lVar9 == *(long *)(piVar5 + 2)) {
        iVar4 = 1;
        piVar5[1] = piVar5[1] + 1;
      }
      else {
        iVar4 = 1;
LAB_001676bc:
        do {
          iVar1 = *piVar5;
          if (iVar1 != 0) break;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
          if (bVar3) {
            *piVar5 = 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 != 0) {
                    /* try { // try from 00167734 to 00167737 has its CatchHandler @ 0016774c */
          FUN_001d5870();
        }
        p_Var6 = __fp->_lock;
        *(long *)((long)p_Var6 + 8) = lVar9;
        *(int *)((long)p_Var6 + 4) = *(int *)((long)p_Var6 + 4) + 1;
        if (iVar4 == -1) {
          uVar8 = __fp->_flags;
          iVar4 = __fp->_mode;
          goto LAB_001676f8;
        }
      }
    }
    iVar4 = FUN_00167430(__fp,iVar4);
    uVar7 = __fp->_flags & 0x8000;
  }
LAB_0016763c:
  if (uVar7 == 0) {
    piVar5 = __fp->_lock;
    iVar1 = piVar5[1];
    piVar5[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar5[2] = 0;
      piVar5[3] = 0;
      do {
        iVar1 = *piVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar3) {
          *piVar5 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (1 < iVar1) {
        CallSupervisor(0);
      }
    }
  }
  return iVar4;
}

