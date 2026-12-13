// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: QQuickParticleAffector::activeGroup
// address: 0x12f774
// body: available
// range: 0x12f774-0x12f987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleAffector::activeGroup(int) */

bool __thiscall QQuickParticleAffector::activeGroup(QQuickParticleAffector *this,int param_1)

{
  QQuickParticleAffector *pQVar1;
  bool bVar2;
  char cVar3;
  long *plVar4;
  uint *puVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  QHashData *pQVar11;
  uint local_34 [3];
  undefined8 *local_28;
  undefined8 local_20;
  long local_18;
  long lStack_10;
  int local_8;
  
  pQVar1 = this + 0x50;
  local_34[0] = param_1;
  if (this[0x58] != (QQuickParticleAffector)0x0) {
    local_20 = *(undefined8 *)(this + 0x50);
    *(undefined8 **)(this + 0x50) = &QHashData::shared_null;
    local_28 = &QHashData::shared_null;
    FUN_00130434(&local_20);
    FUN_00130434(&local_28);
    FUN_0013068c(&local_20,this + 0x30);
    for (; (lVar10 = local_18, local_8 != 0 && (lStack_10 != local_18)); local_18 = local_18 + 8) {
      while (local_8 != 0) {
        puVar5 = (uint *)FUN_00122514(*(long *)(this + 0x28) + 0x38,lVar10);
        cVar3 = FUN_00120430(*(long *)pQVar1 + 0x10);
        if (cVar3 != '\0') {
          uVar6 = QHashData::detach_helper
                            (*(_func_void_Node_ptr_void_ptr **)pQVar1,
                             (_func_void_Node_ptr *)&LAB_001302cc,0x12038c,0x10);
          cVar3 = FUN_001203f4(*(long *)pQVar1 + 0x10);
          if (cVar3 == '\0') {
            QHashData::free_helper(*(_func_void_Node_ptr **)pQVar1);
          }
          *(undefined8 *)pQVar1 = uVar6;
        }
        pQVar11 = *(QHashData **)pQVar1;
        uVar9 = *(uint *)(pQVar11 + 0x24) ^ *puVar5;
        plVar4 = (long *)FUN_00130798(pQVar1,puVar5,uVar9);
        if ((QHashData *)*plVar4 == pQVar11) {
          cVar3 = QHashData::willGrow((QHashData *)*plVar4);
          if (cVar3 != '\0') {
            plVar4 = (long *)FUN_00130798(pQVar1,puVar5,uVar9);
          }
          plVar7 = (long *)QHashData::allocateNode((int)*(undefined8 *)pQVar1);
          if (plVar7 != (long *)0x0) {
            lVar8 = *plVar4;
            *(uint *)(plVar7 + 1) = uVar9;
            *plVar7 = lVar8;
            *(uint *)((long)plVar7 + 0xc) = *puVar5;
          }
          *plVar4 = (long)plVar7;
          *(int *)(*(long *)pQVar1 + 0x14) = *(int *)(*(long *)pQVar1 + 0x14) + 1;
        }
        local_8 = 0;
      }
      local_8 = 1;
    }
    FUN_00120574(&local_20);
    this[0x58] = (QQuickParticleAffector)0x0;
  }
  lVar10 = *(long *)(this + 0x50);
  if (*(int *)(lVar10 + 0x14) == 0) {
    bVar2 = true;
  }
  else {
    if (*(int *)(lVar10 + 0x20) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(lVar10 + 0x24) ^ local_34[0];
    }
    plVar4 = (long *)FUN_00130798(pQVar1,local_34,uVar9);
    bVar2 = *plVar4 != lVar10;
  }
  return bVar2;
}

