// 功能：功能未能确认；可见对 QHashData::freeNode、QBackingStore 的调用。
// rea decompile_all
// name: FUN_002a006c
// address: 0x2a006c
// body: available
// range: 0x2a006c-0x2a023f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a006c(long *param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  QQuickWindowPrivate *this;
  QBackingStore *this_00;
  void *pvVar7;
  long local_8;
  
  plVar6 = param_1 + 3;
  local_8 = param_2;
  if (*(int *)(param_1[3] + 0x14) != 0) {
    FUN_002a0920(plVar6);
    plVar3 = (long *)FUN_002a09f0(plVar6,&local_8,0);
    if (*plVar3 != param_1[3]) {
      do {
        pvVar7 = *(void **)*plVar3;
        if (pvVar7 == (void *)*plVar6) {
          bVar2 = false;
        }
        else {
          bVar2 = *(long *)((long)pvVar7 + 0x10) == ((undefined8 *)*plVar3)[2];
        }
        QHashData::freeNode((void *)*plVar6);
        *plVar3 = (long)pvVar7;
        lVar4 = *plVar6;
        iVar1 = *(int *)(lVar4 + 0x14) + -1;
        *(int *)(lVar4 + 0x14) = iVar1;
      } while (bVar2);
      if (iVar1 <= *(int *)(lVar4 + 0x20) >> 3) {
        FUN_0029fedc();
      }
    }
  }
  plVar6 = param_1 + 4;
  puVar5 = (undefined8 *)FUN_002a0c38(plVar6,&local_8);
  this_00 = (QBackingStore *)*puVar5;
  if (this_00 != (QBackingStore *)0x0) {
    QBackingStore::~QBackingStore(this_00);
    operator_delete(this_00);
  }
  if (*(int *)(param_1[4] + 0x14) != 0) {
    FUN_002a0b2c(plVar6);
    plVar3 = (long *)FUN_002a0bfc(plVar6,&local_8,0);
    if (*plVar3 != param_1[4]) {
      do {
        pvVar7 = *(void **)*plVar3;
        if (pvVar7 == (void *)*plVar6) {
          bVar2 = false;
        }
        else {
          bVar2 = *(long *)((long)pvVar7 + 0x10) == ((undefined8 *)*plVar3)[2];
        }
        QHashData::freeNode((void *)*plVar6);
        *plVar3 = (long)pvVar7;
        lVar4 = *plVar6;
        iVar1 = *(int *)(lVar4 + 0x14) + -1;
        *(int *)(lVar4 + 0x14) = iVar1;
      } while (bVar2);
      if (iVar1 <= *(int *)(lVar4 + 0x20) >> 3) {
        FUN_0029fedc();
      }
    }
  }
  (**(code **)(*param_1 + 0x68))(param_1,local_8);
  this = *(QQuickWindowPrivate **)(local_8 + 8);
  QQuickWindowPrivate::cleanupNodesOnShutdown(this);
  if (*(int *)(param_1[3] + 0x14) == 0) {
    (**(code **)(*(long *)param_1[6] + 0x70))();
  }
  plVar6 = *(long **)(this + 0x228);
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0x20))();
  }
  return;
}

