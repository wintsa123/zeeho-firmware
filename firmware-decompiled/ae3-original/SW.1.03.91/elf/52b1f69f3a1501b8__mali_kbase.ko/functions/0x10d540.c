// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_js_complete_atom_wq
// address: 0x10d540
// body: available
// range: 0x10d540-0x10d78b inclusive
// range: 0x10d790-0x10d7d3 inclusive
// range: 0x10d7d8-0x10d7eb inclusive
// range: 0x10d800-0x10d823 inclusive
// range: 0x10d828-0x10d86b inclusive
// range: 0x10d870-0x10d8cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool kbase_js_complete_atom_wq(long param_1,long param_2)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  code *pcVar8;
  byte bVar9;
  char cVar10;
  undefined8 uVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  byte bVar17;
  
  _mcount();
  lVar16 = *(long *)(param_1 + 8);
  iVar14 = *(int *)(param_2 + 0xe8);
  iVar4 = *(int *)(param_2 + 0x10c);
  mutex_lock(lVar16 + 0x470);
  uVar11 = _raw_spin_lock_irqsave(lVar16 + 0x2fb0);
  if ((*(uint *)(param_2 + 0x110) >> 0xc & 1) != 0) {
    piVar1 = (int *)(param_1 + 0x1fe38);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar7 = *piVar1 + -1;
      cVar10 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar7;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    DataMemoryBarrier(2,3);
    lVar15 = (long)iVar4;
    piVar1 = (int *)(param_1 + (lVar15 + 0x7f8c) * 4 + 0xc);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar10 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + -1;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    bVar17 = 0;
    lVar12 = param_1 + ((long)iVar14 + (long)iVar4 * 3) * 4;
    iVar13 = *(int *)(lVar12 + 0x1fe48) + -1;
    *(int *)(lVar12 + 0x1fe48) = iVar13;
    if (*(int *)(param_1 + 0x1fe38) == 0) {
      bVar17 = 0;
      if (*(int *)(param_1 + 0x1fe78) == 0) {
        if ((*(uint *)(param_1 + 0xd8) >> 1 & 1) == 0) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(0x800,0x10d8d0);
          (*pcVar8)();
        }
        puVar2 = (uint *)(param_1 + 0xd8);
        Hint_Prefetch(puVar2,2,0,1);
        do {
          cVar10 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(puVar2,0x10);
          if (bVar6) {
            *puVar2 = *puVar2 & 0xfffffffd;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        piVar3 = (int *)(lVar16 + 0x650);
        Hint_Prefetch(piVar3,2,0,1);
        do {
          cVar10 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar6) {
            *piVar3 = *piVar3 + -1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        iVar13 = *(int *)(lVar12 + 0x1fe48);
        bVar17 = 1;
      }
    }
    if ((iVar13 == 0) &&
       (lVar12 = param_1 + lVar15 * 3 + (long)iVar14, *(char *)(lVar12 + 0x1fe6c) != '\0')) {
      *(undefined1 *)(lVar12 + 0x1fe6c) = 0;
      cVar10 = FUN_0010bbf8(param_1,iVar4,1);
      if (cVar10 != '\0') {
        bVar9 = FUN_0010b708(lVar16,param_1,iVar4);
        bVar17 = bVar17 | bVar9;
      }
    }
    if ((*(uint *)(param_2 + 0x110) >> 0xc & 1) != 0) {
      if ((((*piVar1 == 0) && (lVar12 = lVar15 * 0x18, *(long *)(param_1 + lVar12 + 0x1fd60) == 0))
          && (*(long *)(param_1 + lVar12 + 0x1fda8) == 0)) &&
         ((*(long *)(param_1 + lVar12 + 0x1fdf0) == 0 &&
          (lVar15 = param_1 + (lVar15 + 0x3d) * 0x10, lVar15 + 0x10 != *(long *)(lVar15 + 0x10)))))
      {
        bVar9 = FUN_0010ba88(*(undefined8 *)(param_1 + 8),param_1,iVar4);
        bVar17 = bVar9 | bVar17;
      }
      uVar5 = 1 << (ulong)(*(uint *)(param_1 + 0x1fccc) & 0x1f);
      if ((uVar5 & 0xffff & (uint)*(ushort *)(lVar16 + 0x390)) == 0) {
        if (((*(int *)(param_1 + 0x1fe38) == 0) && ((*(uint *)(param_1 + 0xd8) >> 9 & 1) == 0)) &&
           (*(ushort *)(lVar16 + 0x390) = (ushort)uVar5 | *(ushort *)(lVar16 + 0x390),
           *(char *)(lVar16 + 0x2783) != '\0')) {
          iVar14 = 0;
          do {
            cVar10 = FUN_0010bbf8(param_1,iVar14,1);
            if (cVar10 != '\0') {
              bVar9 = FUN_0010b708(lVar16,param_1,iVar14);
              bVar17 = bVar9 | bVar17;
            }
            iVar14 = iVar14 + 1;
          } while (iVar14 < (int)(uint)*(byte *)(lVar16 + 0x2783));
        }
      }
      else if ((*(long *)(param_2 + 0x140) != 0) && (*(char *)(lVar16 + 0x2783) != '\0')) {
        iVar14 = 0;
        do {
          cVar10 = FUN_0010bbf8(param_1,iVar14,1);
          if (cVar10 != '\0') {
            bVar9 = FUN_0010b708(lVar16,param_1,iVar14);
            bVar17 = bVar9 | bVar17;
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 < (int)(uint)*(byte *)(lVar16 + 0x2783));
      }
      if (iVar7 == 0) {
        puVar2 = (uint *)(param_1 + 0xd8);
        Hint_Prefetch(puVar2,2,0,1);
        do {
          cVar10 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(puVar2,0x10);
          if (bVar6) {
            *puVar2 = *puVar2 & 0xfffffffb;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
      }
      _raw_spin_unlock_irqrestore(lVar16 + 0x2fb0,uVar11);
      if (bVar17 != 0) {
        kbase_backend_ctx_count_changed(lVar16);
      }
      mutex_unlock(lVar16 + 0x470);
      return iVar7 == 0;
    }
  }
                    /* WARNING: Does not return */
  pcVar8 = (code *)SoftwareBreakpoint(0x800,0x10d7ec);
  (*pcVar8)();
}

