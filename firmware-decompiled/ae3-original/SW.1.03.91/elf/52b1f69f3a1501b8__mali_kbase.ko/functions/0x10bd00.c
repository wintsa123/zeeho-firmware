// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_0010bd00
// address: 0x10bd00
// body: available
// range: 0x10bd00-0x10bf0b inclusive
// range: 0x10bf10-0x10bf23 inclusive
// range: 0x10bf28-0x10bf67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010bd00(long param_1,long param_2,int *param_3)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  long lVar4;
  int iVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  undefined8 uVar9;
  long *plVar10;
  uint uVar11;
  uint uVar12;
  
  lVar4 = param_1 + 0x2fb0;
  lVar2 = param_1 + 0xe8;
  _mcount();
  mutex_lock(lVar2);
  uVar9 = _raw_spin_lock_irqsave(lVar4);
  kbase_ctx_sched_release_ctx(param_2);
  iVar5 = *(int *)(param_2 + 0x1fcd0);
  if (*param_3 != 0xc000 && *param_3 != 3) {
    kbasep_js_ctx_attr_ctx_release_atom(param_1,param_2,param_3);
  }
  if (iVar5 == 2) {
    if (((*(uint *)(param_2 + 0xd8) >> 7 & 1) != 0) && (*(char *)(param_1 + 0x114) == '\0')) {
      *(ushort *)(param_1 + 0x390) =
           (ushort)(1 << (ulong)(*(uint *)(param_2 + 0x1fccc) & 0x1f)) |
           *(ushort *)(param_1 + 0x390);
    }
  }
  else if ((iVar5 == 1) &&
          (((1 << (ulong)(*(uint *)(param_2 + 0x1fccc) & 0x1f) & (uint)*(ushort *)(param_1 + 0x390))
            == 0 || (*(char *)(param_1 + 0x114) != '\0')))) {
    bVar6 = *(byte *)(param_1 + 0x2783);
    if (*(int *)(param_1 + 0x2ac8) < 0) {
      __kbase_tlstream_tl_nret_as_ctx
                (*(long *)(param_1 + 0x2ad0) + 0x200a0,
                 param_1 + (long)(int)*(uint *)(param_2 + 0x1fccc) * 0x108 + 0x1670,param_2);
    }
    kbase_backend_release_ctx_irq(param_1,param_2);
    if (bVar6 == 0) {
      kbasep_js_ctx_attr_runpool_release_ctx(param_1,param_2);
    }
    else {
      uVar11 = 0;
      plVar10 = (long *)(param_1 + 0x2d00);
      do {
        uVar11 = uVar11 + 1;
        if (param_2 == *plVar10) {
          *plVar10 = 0;
        }
        uVar12 = (uint)bVar6;
        plVar10 = plVar10 + 1;
      } while (uVar12 != uVar11 && (int)uVar11 <= (int)(uint)bVar6);
      kbasep_js_ctx_attr_runpool_release_ctx(param_1,param_2);
      uVar11 = 0;
      do {
        while (cVar8 = FUN_0010bbf8(param_2,uVar11,0), cVar8 != '\0') {
          uVar1 = uVar11 + 1;
          FUN_0010b708(param_1,param_2,uVar11);
          uVar11 = uVar1;
          if (uVar12 == uVar1) goto LAB_0010be30;
        }
        uVar11 = uVar11 + 1;
      } while (uVar12 != uVar11);
    }
LAB_0010be30:
    _raw_spin_unlock_irqrestore(lVar4,uVar9);
    kbase_backend_release_ctx_noirq(param_1,param_2);
    mutex_unlock(lVar2);
    kbase_backend_ctx_count_changed(param_1);
    puVar3 = (uint *)(param_2 + 0xd8);
    Hint_Prefetch(puVar3,2,0,1);
    do {
      cVar8 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar3,0x10);
      if (bVar7) {
        *puVar3 = *puVar3 & 0xfffffeff;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    __wake_up(param_2 + 0x3c8,3,1,0);
    return 3;
  }
  _raw_spin_unlock_irqrestore(lVar4,uVar9);
  mutex_unlock(lVar2);
  return 0;
}

