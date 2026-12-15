// 功能：功能未能确认；可见对 _mcount、__kmalloc 的调用。
// rea decompile_all
// name: atbm_mem_alloc
// address: 0x100b68
// body: available
// range: 0x100b68-0x100be3 inclusive
// range: 0x100be8-0x100d63 inclusive
// range: 0x100d68-0x100d97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d1e12df506e9210acd706b2dda9755963f4135c1310074502531293dbdb116b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * atbm_mem_alloc(ulong param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  
  _mcount();
  if (param_1 == 0) {
    return (long *)0x0;
  }
  if (param_1 < DAT_00101ec0) {
    plVar3 = (long *)__kmalloc(param_1,param_2);
    Hint_Prefetch(0x102288,2,0,1);
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x102288,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        DAT_00102288 = DAT_00102288 + 1;
      }
    } while (cVar1 != '\0');
  }
  else {
    uVar4 = _raw_spin_lock_irqsave(&DAT_001022a0);
    lVar5 = FUN_00100a90(param_1);
    if (lVar5 == 0) {
      _raw_spin_unlock_irqrestore(&DAT_001022a0,uVar4);
    }
    else {
      if ((long *)(lVar5 + 0x10) != *(long **)(lVar5 + 0x10)) {
        plVar7 = *(long **)(lVar5 + 0x10);
        lVar6 = *plVar7;
        plVar3 = (long *)plVar7[1];
        *(long **)(lVar6 + 8) = plVar3;
        *plVar3 = lVar6;
        *plVar7 = -0x2152ffffffffff00;
        plVar7[1] = -0x2152fffffffffe00;
        *(int *)(lVar5 + 0x2c) = *(int *)(lVar5 + 0x2c) + -1;
        *(int *)(lVar5 + 0x30) = *(int *)(lVar5 + 0x30) + 1;
        *(undefined4 *)(plVar7 + 3) = 0xa10ca1f0;
        _raw_spin_unlock_irqrestore(&DAT_001022a0,uVar4);
        memset(plVar7 + 4,0,param_1);
        Hint_Prefetch(0x102284,2,0,1);
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(0x102284,0x10);
          if (bVar2) {
            cVar1 = ExclusiveMonitorsStatus();
            DAT_00102284 = DAT_00102284 + 1;
          }
        } while (cVar1 != '\0');
        return plVar7 + 4;
      }
      *(int *)(lVar5 + 0x34) = *(int *)(lVar5 + 0x34) + 1;
      _raw_spin_unlock_irqrestore(&DAT_001022a0,uVar4);
    }
    lVar5 = __kmalloc(param_1 + 0x20,param_2);
    if (lVar5 != 0) {
      *(long *)lVar5 = lVar5;
      *(long *)(lVar5 + 8) = lVar5;
      *(ulong *)(lVar5 + 0x10) = param_1;
      *(undefined4 *)(lVar5 + 0x18) = 0xa10ca1f0;
      uVar4 = _raw_spin_lock_irqsave(&DAT_001022a0);
      lVar6 = FUN_00100a90(param_1);
      if (lVar6 != 0) {
        *(int *)(lVar6 + 0x28) = *(int *)(lVar6 + 0x28) + 1;
      }
      _raw_spin_unlock_irqrestore(&DAT_001022a0,uVar4);
      Hint_Prefetch(&DAT_00102280,2,0,1);
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(&DAT_00102280,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          DAT_00102280 = DAT_00102280 + 1;
        }
      } while (cVar1 != '\0');
      return (long *)(lVar5 + 0x20);
    }
    Hint_Prefetch(0x10228c,2,0,1);
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x10228c,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        DAT_0010228c = DAT_0010228c + 1;
      }
    } while (cVar1 != '\0');
    plVar3 = (long *)0x0;
  }
  return plVar3;
}

