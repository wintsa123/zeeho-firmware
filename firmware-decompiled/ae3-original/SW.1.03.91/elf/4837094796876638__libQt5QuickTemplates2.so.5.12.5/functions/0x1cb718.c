// 功能：功能未能确认；可见对 QQuickItemViewTransitionableItem::isPendingRemoval、QHashData::detach_helper 的调用。
// rea decompile_all
// name: FUN_001cb718
// address: 0x1cb718
// body: available
// range: 0x1cb718-0x1cb98b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cb718(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  void *pvVar13;
  ulong local_20;
  long local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  local_20 = param_2;
  if (*(int *)(param_2 + 0x98) == 2) {
    FUN_001c7d3c(param_2,3);
  }
  else if (*(int *)(param_2 + 0x98) == 1) {
    FUN_001c7d3c(param_2,0);
    FUN_001c7dd8(local_20,0);
    if ((*(char *)(local_20 + 0x65) != '\0') ||
       (cVar6 = QQuickItemViewTransitionableItem::isPendingRemoval(), cVar6 != '\0')) {
      FUN_001cc13c(param_1 + 0x208,&local_20);
    }
  }
  if ((*(long *)(param_1 + 0x218) != 0) &&
     (*(int *)(*(long *)(*(long *)(param_1 + 0x218) + 8) + 0x14) == 0)) {
    FUN_001cb05c(param_1,0);
    FUN_001cbe4c(&local_18,param_1 + 0x208);
    local_8 = *(undefined8 *)(param_1 + 0x208);
    *(undefined8 **)(param_1 + 0x208) = &QListData::shared_null;
    local_10 = &QListData::shared_null;
    FUN_001ca900();
    FUN_001ca900(&local_10);
    plVar7 = (long *)FUN_0019d760(&local_18);
    iVar3 = *(int *)(local_18 + 0xc);
    for (; (long *)(local_18 + 0x10 + (long)iVar3 * 8) != plVar7; plVar7 = plVar7 + 1) {
      if ((long *)*plVar7 != (long *)0x0) {
        (**(code **)(*(long *)*plVar7 + 8))();
      }
    }
    FUN_001ca900(&local_18);
  }
  if (*(int *)(*(long *)(param_1 + 0x200) + 0x14) != 0) {
    cVar6 = FUN_001a2358(*(long *)(param_1 + 0x200) + 0x10);
    if (cVar6 != '\0') {
      uVar8 = QHashData::detach_helper
                        (*(_func_void_Node_ptr_void_ptr **)(param_1 + 0x200),
                         (_func_void_Node_ptr *)&LAB_001ca688,0x1ca684,0x18);
      cVar6 = FUN_0018cb6c(*(long *)(param_1 + 0x200) + 0x10);
      if (cVar6 == '\0') {
        QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x200));
      }
      *(undefined8 *)(param_1 + 0x200) = uVar8;
    }
    plVar10 = *(long **)(param_1 + 0x200);
    plVar7 = (long *)(param_1 + 0x200);
    uVar2 = *(uint *)(plVar10 + 4);
    if (uVar2 == 0) {
      plVar12 = plVar7;
    }
    else {
      uVar1 = (uint)(local_20 >> 0x1f) ^ (uint)local_20 ^ *(uint *)((long)plVar10 + 0x24);
      uVar4 = 0;
      if (uVar2 != 0) {
        uVar4 = uVar1 / uVar2;
      }
      plVar12 = (long *)(plVar10[1] + (ulong)(uVar1 - uVar4 * uVar2) * 8);
      while ((plVar11 = (long *)*plVar12, plVar10 != plVar11 &&
             ((uVar1 != *(uint *)(plVar11 + 1) || (local_20 != plVar11[2]))))) {
        plVar12 = plVar11;
      }
    }
    if (plVar10 != (long *)*plVar12) {
      do {
        pvVar13 = *(void **)*plVar12;
        if (pvVar13 == (void *)*plVar7) {
          bVar5 = false;
        }
        else {
          bVar5 = *(long *)((long)pvVar13 + 0x10) == ((undefined8 *)*plVar12)[2];
        }
        QHashData::freeNode((void *)*plVar7);
        *plVar12 = (long)pvVar13;
        lVar9 = *plVar7;
        iVar3 = *(int *)(lVar9 + 0x14) + -1;
        *(int *)(lVar9 + 0x14) = iVar3;
      } while (bVar5);
      if ((iVar3 <= *(int *)(lVar9 + 0x20) >> 3) &&
         (*(short *)(lVar9 + 0x1c) < *(short *)(lVar9 + 0x1e))) {
        QHashData::rehash((int)lVar9);
      }
    }
  }
  return;
}

