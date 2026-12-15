// 功能：功能未能确认；可见对 activeGroup、QHashData::freeNode 的调用。
// rea decompile_all
// name: QQuickParticleAffector::reset
// address: 0x12fb10
// body: available
// range: 0x12fb10-0x12fc1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleAffector::reset(QQuickParticleData*) */

void __thiscall
QQuickParticleAffector::reset(QQuickParticleAffector *this,QQuickParticleData *param_1)

{
  QQuickParticleAffector *pQVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  void *pvVar8;
  undefined4 local_8;
  undefined4 uStack_4;
  
  if (((byte)this[0x20] >> 2 & 1) == 0) {
    return;
  }
  cVar4 = activeGroup(this,*(int *)(param_1 + 0x74));
  if (cVar4 != '\0') {
    uStack_4 = *(undefined4 *)param_1;
    local_8 = *(undefined4 *)(param_1 + 0x74);
    pQVar1 = this + 0x48;
    if (*(int *)(*(long *)(this + 0x48) + 0x14) != 0) {
      FUN_00130714(pQVar1);
      plVar5 = (long *)FUN_001307e8(pQVar1,&local_8,0);
      if (*plVar5 != *(long *)(this + 0x48)) {
        do {
          puVar7 = (undefined8 *)*plVar5;
          pvVar8 = (void *)*puVar7;
          if ((pvVar8 == *(void **)pQVar1) ||
             (*(int *)((long)pvVar8 + 0xc) != *(int *)((long)puVar7 + 0xc))) {
            bVar3 = false;
          }
          else {
            bVar3 = *(int *)((long)pvVar8 + 0x10) == *(int *)(puVar7 + 2);
          }
          QHashData::freeNode(*(void **)pQVar1);
          *plVar5 = (long)pvVar8;
          lVar6 = *(long *)pQVar1;
          iVar2 = *(int *)(lVar6 + 0x14) + -1;
          *(int *)(lVar6 + 0x14) = iVar2;
        } while (bVar3);
        if ((iVar2 <= *(int *)(lVar6 + 0x20) >> 3) &&
           (*(short *)(lVar6 + 0x1c) < *(short *)(lVar6 + 0x1e))) {
          QHashData::rehash((int)lVar6);
        }
      }
    }
  }
  return;
}

