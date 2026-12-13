// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: atbm_add_interface
// address: 0x15af00
// body: available
// range: 0x15af00-0x15aff3 inclusive
// range: 0x15aff8-0x15b02b inclusive
// range: 0x15b030-0x15b123 inclusive
// range: 0x15b128-0x15b133 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_add_interface(long param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  long lVar4;
  int *piVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  
  _mcount();
  lVar12 = *(long *)(param_1 + 0x50);
  if (((1 < *(int *)(lVar12 + 0x548)) || (*(long *)(lVar12 + 0x770) == 0)) ||
     (*(int *)(lVar12 + 0x778) == 1)) {
    return 0xffffffa1;
  }
  if (*(int *)(lVar12 + 0x624) != 0) {
    piVar5 = param_2 + 0x5c;
    if (param_2 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    lVar1 = lVar12 + 0x598;
    lVar2 = lVar12 + 0x54c;
    *piVar5 = 0;
    *(int **)(param_2 + 0x5c) = piVar5;
    mutex_lock(lVar1);
    piVar5[0x3f] = *param_2;
    _raw_spin_lock_bh(lVar2);
    if (*(int *)(lVar12 + 0x548) < 2) {
      iVar9 = memcmp(param_2 + 0x4c,(void *)(lVar12 + 0x520),6);
      if (iVar9 == 0) {
        uVar10 = 1;
        iVar9 = 0;
      }
      else {
        iVar9 = memcmp(param_2 + 0x4c,(void *)(lVar12 + 0x526),6);
        if (iVar9 != 0) {
          _raw_spin_unlock_bh(lVar2);
          mutex_unlock(lVar1);
          return 0xffffffea;
        }
        uVar10 = 2;
        iVar9 = 1;
      }
      piVar5[2] = iVar9;
      piVar3 = (int *)(lVar12 + 0x548);
      *(uint *)(lVar12 + 0x550) = *(uint *)(lVar12 + 0x550) | uVar10;
      *(int **)(piVar5 + 0x1ca) = param_2;
      *(long *)(piVar5 + 0x1cc) = lVar12;
      *(long *)(piVar5 + 0x1ce) = param_1;
      Hint_Prefetch(piVar3,2,0,1);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar7) {
          *piVar3 = *piVar3 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      piVar5[0x1fc] = 0;
      *(undefined2 *)((long)piVar5 + 0x742) = 8;
      lVar11 = 0;
      do {
        lVar4 = lVar11 + 1;
        *(char *)((long)param_2 + lVar11 + 0x139) = (char)lVar11 + (char)piVar5[2] * '\x04';
        lVar11 = lVar4;
      } while (lVar4 != 4);
      atbm_vif_setup_params(piVar5);
      if (*(long *)(lVar12 + ((long)piVar5[2] + 0xa6) * 8) != 0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0x15b124);
        (*pcVar8)();
      }
      *(int **)(lVar12 + ((long)piVar5[2] + 0xa6) * 8) = param_2;
      _raw_spin_unlock_bh(lVar2);
      *(int *)(lVar12 + 0x600) = param_2[0x4c];
      *(undefined4 *)(lVar12 + 0x602) = *(undefined4 *)((long)param_2 + 0x132);
      synchronize_rcu();
      if (*param_2 == 6) {
        piVar5[0x90] = 6;
      }
      mutex_unlock(lVar1);
      atbm_vif_setup(piVar5);
      return 0;
    }
    _raw_spin_unlock_bh(lVar2);
    mutex_unlock(lVar1);
  }
  return 0xffffffa1;
}

