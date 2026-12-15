// 功能：功能未能确认；可见对 _mcount、rb_first 的调用。
// rea decompile_all
// name: kbase_js_pull
// address: 0x10d1b0
// body: available
// range: 0x10d1b0-0x10d473 inclusive
// range: 0x10d478-0x10d47b inclusive
// range: 0x10d480-0x10d497 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long kbase_js_pull(long param_1,uint param_2)

{
  uint *puVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  _mcount();
  lVar10 = *(long *)(param_1 + 8);
  if (((1 << (ulong)(*(uint *)(param_1 + 0x1fccc) & 0x1f) & (uint)*(ushort *)(lVar10 + 0x390)) != 0)
     && (*(char *)(lVar10 + 0x114) == '\0')) {
    lVar9 = param_1 + (long)(int)param_2 * 0x18 + 0x1fd60;
    do {
      lVar8 = lVar9 + 0x48;
      lVar7 = rb_first(lVar9);
      lVar9 = lVar7 + -0x1c8;
      if ((lVar7 != 0) && (lVar9 != 0)) {
        if (*(char *)(param_1 + (long)(int)param_2 * 3 + (long)*(int *)(lVar7 + -0xe0) + 0x1fe6c) !=
            '\0') {
          return 0;
        }
        if (*(int *)(lVar7 + -0xa8) != 0) {
          return 0;
        }
        if ((((*(long *)(lVar7 + -0xa0) != 0) &&
             (*(int *)(param_1 + ((long)(int)param_2 + 0x7f8c) * 4 + 0xc) != 0)) &&
            (lVar8 = kbase_backend_inspect_tail(lVar10,param_2), lVar8 != 0)) &&
           (param_1 != *(long *)(lVar8 + 0x38))) {
          return 0;
        }
        if ((*(uint *)(lVar7 + -0xb8) >> 7 & 1) != 0) {
          if (*(int *)(*(long *)(lVar7 + -0x90) + 0x118) == 0) {
            return 0;
          }
          if (*(int *)(*(long *)(lVar7 + -0x90) + 0x1bc) != 0) {
            return 0;
          }
          if (((*(uint *)(lVar7 + -0xb8) >> 8 & 1) != 0) &&
             (iVar6 = kbase_backend_nr_atoms_on_slot(lVar10,param_2), iVar6 != 0)) {
            return 0;
          }
        }
        puVar1 = (uint *)(param_1 + 0xd8);
        Hint_Prefetch(puVar1,2,0,1);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar4) {
            *puVar1 = *puVar1 | 8;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        Hint_Prefetch(puVar1,2,0,1);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar4) {
            *puVar1 = *puVar1 | 0x1000 << (ulong)(param_2 & 0x1f);
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        piVar2 = (int *)(param_1 + 0x1fe38);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          iVar6 = *piVar2;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = iVar6 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if ((iVar6 + 1 == 1) && (*(int *)(param_1 + 0x1fe78) == 0)) {
          if ((*(uint *)(param_1 + 0xd8) >> 1 & 1) != 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0x10d498);
            (*pcVar5)();
          }
          puVar1 = (uint *)(param_1 + 0xd8);
          Hint_Prefetch(puVar1,2,0,1);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar4) {
              *puVar1 = *puVar1 | 2;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          piVar2 = (int *)(lVar10 + 0x650);
          Hint_Prefetch(piVar2,2,0,1);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = *piVar2 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        piVar2 = (int *)(param_1 + ((long)*(int *)(lVar7 + -0xbc) + 0x7f8c) * 4 + 0xc);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = *piVar2 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        lVar10 = param_1 + ((long)*(int *)(lVar7 + -0xe0) + (long)*(int *)(lVar7 + -0xbc) * 3) * 4;
        *(int *)(lVar10 + 0x1fe48) = *(int *)(lVar10 + 0x1fe48) + 1;
        lVar10 = param_1 + (long)*(int *)(lVar7 + -0xe0) * 0x48 +
                           (long)*(int *)(lVar7 + -0xbc) * 0x18 + 0x1fd60;
        lVar8 = rb_first(lVar10);
        if ((lVar8 == 0) || (lVar9 != lVar8 + -0x1c8)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0x10d47c);
          (*pcVar5)();
        }
        rb_erase(lVar7,lVar10);
        if (0 < *(int *)(param_1 + 0x1fcd0)) {
          kbase_ctx_sched_retain_ctx_refcount(param_1);
        }
        *(undefined4 *)(lVar7 + -0xe4) = 0;
        *(uint *)(lVar7 + -0xb8) = *(uint *)(lVar7 + -0xb8) | 0x400;
        return lVar9;
      }
      lVar9 = lVar8;
    } while (param_1 + (long)(int)param_2 * 0x18 + 0x1fe38 != lVar8);
  }
  return 0;
}

