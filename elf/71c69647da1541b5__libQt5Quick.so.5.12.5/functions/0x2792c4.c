// 功能：功能未能确认；可见对 QMutex::lock、QHashData::freeNode 的调用。
// rea decompile_all
// name: QSGRenderContext::textureFactoryDestroyed
// address: 0x2792c4
// body: available
// range: 0x2792c4-0x279497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGRenderContext::textureFactoryDestroyed(QObject*) */

void __thiscall QSGRenderContext::textureFactoryDestroyed(QSGRenderContext *this,QObject *param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  QHashData *pQVar11;
  QObject *local_10;
  ulong local_8;
  
  QMutex::lock();
  local_10 = param_1;
  if (*(int *)(*(long *)(this + 0x28) + 0x14) != 0) {
    FUN_00279ab0(this + 0x28);
    puVar7 = (undefined8 *)FUN_00279b80(this + 0x28,&local_10,0);
    puVar9 = (undefined8 *)*puVar7;
    if (puVar9 != *(undefined8 **)(this + 0x28)) {
      uVar4 = *puVar9;
      uVar10 = puVar9[3];
      QHashData::freeNode(*(undefined8 **)(this + 0x28));
      *puVar7 = uVar4;
      lVar8 = *(long *)(this + 0x28);
      iVar2 = *(int *)(lVar8 + 0x14) + -1;
      *(int *)(lVar8 + 0x14) = iVar2;
      if ((iVar2 <= *(int *)(lVar8 + 0x20) >> 3) &&
         (*(short *)(lVar8 + 0x1c) < *(short *)(lVar8 + 0x1e))) {
        QHashData::rehash((int)lVar8);
      }
      goto LAB_00279304;
    }
  }
  uVar10 = 0;
LAB_00279304:
  local_8 = uVar10;
  if (1 < *(uint *)(*(_func_void_Node_ptr_void_ptr **)(this + 0x30) + 0x10)) {
    uVar4 = QHashData::detach_helper
                      (*(_func_void_Node_ptr_void_ptr **)(this + 0x30),
                       (_func_void_Node_ptr *)&LAB_002796f8,0x2796b8,0x18);
    cVar3 = FUN_00217750(*(long *)(this + 0x30) + 0x10);
    if (cVar3 == '\0') {
      QHashData::free_helper(*(_func_void_Node_ptr **)(this + 0x30));
    }
    *(undefined8 *)(this + 0x30) = uVar4;
  }
  uVar10 = local_8;
  pQVar11 = *(QHashData **)(this + 0x30);
  uVar1 = (uint)(local_8 >> 0x1f) ^ (uint)local_8 ^ *(uint *)(pQVar11 + 0x24);
  plVar5 = (long *)FUN_00279c0c(this + 0x30,&local_8,uVar1);
  if ((QHashData *)*plVar5 == pQVar11) {
    cVar3 = QHashData::willGrow((QHashData *)*plVar5);
    if (cVar3 != '\0') {
      plVar5 = (long *)FUN_00279c0c(this + 0x30,&local_8,uVar1);
    }
    plVar6 = (long *)QHashData::allocateNode((int)*(undefined8 *)(this + 0x30));
    if (plVar6 != (long *)0x0) {
      *plVar6 = *plVar5;
      *(uint *)(plVar6 + 1) = uVar1;
      plVar6[2] = uVar10;
    }
    *plVar5 = (long)plVar6;
    *(int *)(*(long *)(this + 0x30) + 0x14) = *(int *)(*(long *)(this + 0x30) + 0x14) + 1;
  }
  QMutex::unlock();
  return;
}

