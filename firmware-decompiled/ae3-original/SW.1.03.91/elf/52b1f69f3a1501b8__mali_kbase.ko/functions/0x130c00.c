// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_backend_find_and_release_free_address_space
// address: 0x130c00
// body: available
// range: 0x130c00-0x130c73 inclusive
// range: 0x130c78-0x130dcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int kbase_backend_find_and_release_free_address_space(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  char cVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  
  param_2 = param_2 + 0x390;
  lVar2 = param_1 + 0x2fb0;
  lVar1 = param_1 + 0x470;
  _mcount();
  mutex_lock(param_2);
  mutex_lock(lVar1);
  uVar5 = _raw_spin_lock_irqsave(lVar2);
  if ('\0' < *(char *)(param_1 + 0x29e0)) {
    iVar7 = 0;
    plVar8 = (long *)(param_1 + 0x26f8);
    do {
      while( true ) {
        lVar6 = *plVar8;
        plVar8 = plVar8 + 1;
        if (((lVar6 == 0) || ((*(uint *)(lVar6 + 0xd8) >> 7 & 1) != 0)) ||
           (*(int *)(lVar6 + 0x1fcd0) != 1)) break;
        cVar4 = kbasep_js_runpool_retain_ctx_nolock(param_1,lVar6);
        if (cVar4 == '\0') {
          printk("Failed to retain active context\n",uVar5);
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0x130dcc);
          (*pcVar3)();
        }
        *(ushort *)(param_1 + 0x390) =
             *(ushort *)(param_1 + 0x390) &
             ((ushort)(1 << (ulong)(*(uint *)(lVar6 + 0x1fccc) & 0x1f)) ^ 0xffff);
        _raw_spin_unlock_irqrestore(lVar2);
        mutex_unlock(lVar1);
        mutex_unlock(param_2);
        mutex_lock(lVar6 + 0x390);
        mutex_lock(lVar1);
        kbasep_js_runpool_release_ctx_nolock(param_1,lVar6);
        if ((*(uint *)(lVar6 + 0xd8) >> 8 & 1) == 0) {
          kbasep_js_runpool_requeue_or_kill_ctx(param_1,lVar6,1);
          mutex_unlock(lVar1);
          mutex_unlock(lVar6 + 0x390);
          return iVar7;
        }
        mutex_unlock(lVar1);
        iVar7 = iVar7 + 1;
        mutex_unlock(lVar6 + 0x390);
        mutex_lock(param_2);
        mutex_lock(lVar1);
        uVar5 = _raw_spin_lock_irqsave(lVar2);
        if (*(char *)(param_1 + 0x29e0) <= iVar7) goto LAB_00130d5c;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(char *)(param_1 + 0x29e0));
  }
LAB_00130d5c:
  _raw_spin_unlock_irqrestore(lVar2,uVar5);
  mutex_unlock(lVar1);
  mutex_unlock(param_2);
  return -1;
}

