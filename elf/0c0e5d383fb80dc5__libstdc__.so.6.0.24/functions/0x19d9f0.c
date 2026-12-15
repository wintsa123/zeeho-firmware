// 功能：功能未能确认；可见对 ExclusiveMonitorPass、ExclusiveMonitorsStatus 的调用。
// rea decompile_all
// name: __gnu_cxx::__pool<true>::_M_reserve_block
// address: 0x19d9f0
// body: available
// range: 0x19d9f0-0x19dc4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019db64) */
/* WARNING: Removing unreachable block (ram,0x0019db88) */
/* WARNING: Removing unreachable block (ram,0x0019db98) */
/* WARNING: Removing unreachable block (ram,0x0019dba8) */
/* WARNING: Removing unreachable block (ram,0x0019dbac) */
/* __gnu_cxx::__pool<true>::_M_reserve_block(unsigned long, unsigned long) */

long __thiscall
__gnu_cxx::__pool<true>::_M_reserve_block(__pool<true> *this,ulong param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  void *pvVar8;
  pthread_mutex_t *__mutex;
  undefined8 *puVar9;
  ulong *puVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  long *plVar14;
  ulong *puVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  
  uVar16 = (ulong)*(ushort *)(*(long *)(this + 0x38) + param_1 * 2);
  lVar18 = *(long *)(this + 0x48);
  uVar1 = (*(long *)(this + 0x10) << (uVar16 & 0x3f)) + *(long *)this;
  lVar17 = uVar16 * 0x28;
  uVar16 = 0;
  if (uVar1 != 0) {
    uVar16 = (*(long *)(this + 0x18) - 0x10U) / uVar1;
  }
  lVar2 = lVar18 + lVar17;
  lVar13 = *(long *)(lVar2 + 0x18);
  lVar3 = param_2 * 4 + (*(long *)(this + 0x20) + 1) * 8;
  piVar4 = (int *)(lVar13 + lVar3);
  iVar5 = *(int *)(lVar13 + lVar3);
  *(long *)(lVar13 + param_2 * 8) = *(long *)(lVar13 + param_2 * 8) - (long)iVar5;
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar4,0x10);
    if (bVar7) {
      *piVar4 = *piVar4 - iVar5;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  pthread_mutex_lock(*(pthread_mutex_t **)(lVar2 + 0x20));
  plVar14 = *(long **)(lVar18 + lVar17);
  if (*plVar14 == 0) {
    pvVar8 = operator_new(*(ulong *)(this + 0x18));
    uVar12 = *(undefined8 *)(lVar2 + 8);
    __mutex = *(pthread_mutex_t **)(lVar2 + 0x20);
    *(void **)pvVar8 = pvVar8;
    *(undefined8 *)((long)pvVar8 + 8) = uVar12;
    *(void **)(lVar2 + 8) = pvVar8;
    puVar19 = (undefined8 *)((long)pvVar8 + 0x10);
    pthread_mutex_unlock(__mutex);
    lVar13 = *(long *)(lVar2 + 0x10);
    lVar3 = uVar16 - 1;
    lVar17 = *(long *)(lVar18 + lVar17);
    *(ulong *)(lVar13 + param_2 * 8) = uVar16;
    *(undefined8 **)(lVar17 + param_2 * 8) = puVar19;
    if (lVar3 != 0) {
      puVar9 = puVar19;
      lVar18 = lVar3;
      do {
        puVar9 = (undefined8 *)((long)puVar9 + uVar1);
        lVar18 = lVar18 + -1;
        *(undefined8 **)((long)puVar9 - uVar1) = puVar9;
      } while (lVar18 != 0);
      puVar19 = (undefined8 *)((long)puVar19 + uVar1 * lVar3);
    }
    *puVar19 = 0;
  }
  else {
    puVar15 = *(ulong **)(lVar2 + 0x10);
    plVar14[param_2] = *plVar14;
    if (uVar16 < *puVar15) {
      puVar15[param_2] = uVar16;
      plVar11 = (long *)*plVar14;
      *puVar15 = *puVar15 - uVar16;
      while (uVar16 = uVar16 - 1, uVar16 != 0) {
        plVar11 = (long *)*plVar11;
      }
      *plVar14 = *plVar11;
      *plVar11 = 0;
    }
    else {
      puVar15[param_2] = *puVar15;
      *puVar15 = 0;
      *plVar14 = 0;
    }
    pthread_mutex_unlock(*(pthread_mutex_t **)(lVar2 + 0x20));
    lVar17 = *(long *)(lVar18 + lVar17);
    lVar13 = *(long *)(lVar2 + 0x10);
  }
  plVar14 = (long *)(lVar13 + param_2 * 8);
  puVar10 = (ulong *)(lVar17 + param_2 * 8);
  puVar15 = (ulong *)*puVar10;
  lVar17 = *(long *)(lVar2 + 0x18);
  *puVar10 = *puVar15;
  *puVar15 = param_2;
  *plVar14 = *plVar14 + -1;
  *(long *)(lVar17 + param_2 * 8) = *(long *)(lVar17 + param_2 * 8) + 1;
  return (long)puVar15 + *(long *)this;
}

