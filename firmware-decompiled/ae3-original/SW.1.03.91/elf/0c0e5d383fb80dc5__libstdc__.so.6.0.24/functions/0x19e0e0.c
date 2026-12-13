// 功能：功能未能确认；可见对 _M_get_thread_id 的调用。
// rea decompile_all
// name: __gnu_cxx::__pool<true>::_M_reclaim_block
// address: 0x19e0e0
// body: available
// range: 0x19e0e0-0x19e2d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019e290) */
/* __gnu_cxx::__pool<true>::_M_reclaim_block(char*, unsigned long) */

void __thiscall
__gnu_cxx::__pool<true>::_M_reclaim_block(__pool<true> *this,char *param_1,ulong param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  pthread_mutex_t *ppVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  
  uVar16 = (ulong)*(ushort *)(*(long *)(this + 0x38) + param_2 * 2);
  lVar19 = *(long *)(this + 0x48);
  lVar17 = uVar16 * 0x28;
  plVar18 = (long *)(param_1 + -*(long *)this);
  lVar11 = lVar19 + lVar17;
                    /* try { // try from 0019e12c to 0019e12f has its CatchHandler @ 0019e2d8 */
  lVar5 = _M_get_thread_id(this);
  lVar15 = *(long *)(lVar11 + 0x18);
  lVar14 = *(long *)(this + 0x28);
  lVar13 = *(long *)(this + 0x50);
  lVar8 = lVar15 + (*(long *)(this + 0x20) + 1) * 8;
  piVar1 = (int *)(lVar8 + lVar5 * 4);
  iVar2 = *(int *)(lVar8 + lVar5 * 4);
  uVar9 = *(long *)(lVar15 + lVar5 * 8) - (long)iVar2;
  uVar6 = lVar14 * *(long *)(*(long *)(lVar11 + 0x10) + lVar5 * 8);
  if (0x400 < iVar2) {
    *(ulong *)(lVar15 + lVar5 * 8) = uVar9;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 - iVar2;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  if ((uVar9 <= uVar6) && (uVar6 = uVar6 - uVar9, (lVar13 - uVar16) * lVar14 * 100 < uVar6)) {
    lVar13 = *(long *)(lVar11 + 0x10);
    uVar9 = *(ulong *)(lVar13 + lVar5 * 8);
    if (uVar9 < uVar6) {
      uVar16 = 0;
      if (*(ulong *)(this + 0x28) != 0) {
        uVar16 = uVar6 / *(ulong *)(this + 0x28);
      }
      puVar21 = *(undefined8 **)(*(long *)(lVar19 + lVar17) + lVar5 * 8);
      puVar20 = puVar21;
      uVar6 = uVar16;
      while (uVar6 = uVar6 - 1, uVar6 != 0) {
        puVar20 = (undefined8 *)*puVar20;
      }
      ppVar7 = *(pthread_mutex_t **)(lVar11 + 0x20);
      *(undefined8 *)(*(long *)(lVar19 + lVar17) + lVar5 * 8) = *puVar20;
      *(ulong *)(lVar13 + lVar5 * 8) = uVar9 - uVar16;
      pthread_mutex_lock(ppVar7);
      puVar10 = *(undefined8 **)(lVar19 + lVar17);
      plVar12 = *(long **)(lVar11 + 0x10);
      ppVar7 = *(pthread_mutex_t **)(lVar11 + 0x20);
      *puVar20 = *puVar10;
      *puVar10 = puVar21;
      *plVar12 = *plVar12 + uVar16;
      pthread_mutex_unlock(ppVar7);
    }
  }
  if (*plVar18 == lVar5) {
    *(long *)(*(long *)(lVar11 + 0x18) + lVar5 * 8) =
         *(long *)(*(long *)(lVar11 + 0x18) + lVar5 * 8) + -1;
  }
  else {
    piVar1 = (int *)(lVar8 + *plVar18 * 4);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  lVar8 = *(long *)(lVar19 + lVar17);
  lVar11 = *(long *)(lVar11 + 0x10);
  *plVar18 = *(long *)(lVar8 + lVar5 * 8);
  *(long **)(lVar8 + lVar5 * 8) = plVar18;
  *(long *)(lVar11 + lVar5 * 8) = *(long *)(lVar11 + lVar5 * 8) + 1;
  return;
}

