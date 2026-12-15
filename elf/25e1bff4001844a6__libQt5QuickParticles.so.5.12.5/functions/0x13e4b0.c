// 功能：功能未能确认；可见对 QQuickParticleGroupData::newDatum、nextSystemIndex 的调用。
// rea decompile_all
// name: QQuickParticleSystem::newDatum
// address: 0x13e4b0
// body: available
// range: 0x13e4b0-0x13e61f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleSystem::newDatum(int, bool, int) */

long __thiscall
QQuickParticleSystem::newDatum(QQuickParticleSystem *this,int param_1,bool param_2,int param_3)

{
  QQuickParticleSystem *pQVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  QHashData *pQVar10;
  
  lVar5 = QQuickParticleGroupData::newDatum
                    (*(QQuickParticleGroupData **)
                      (*(long *)(this + 0x48) +
                      (-(ulong)((uint)param_1 >> 0x1f) & 0xfffffff800000000 |
                      (ulong)(uint)param_1 << 3)),param_2);
  if (lVar5 != 0) {
    if (param_3 == -1) {
      if (*(int *)(lVar5 + 4) == -1) {
        uVar4 = nextSystemIndex(this);
        *(undefined4 *)(lVar5 + 4) = uVar4;
      }
    }
    else {
      if (*(int *)(lVar5 + 4) != -1) {
        if (*(long *)(this + 0x30) != 0) {
          QQuickStochasticEngine::stop((int)*(long *)(this + 0x30));
        }
        pQVar1 = this + 0x1a0;
        FUN_00141104(pQVar1);
        pQVar10 = *(QHashData **)(this + 0x1a0);
        uVar2 = *(uint *)(pQVar10 + 0x24) ^ *(uint *)(lVar5 + 4);
        plVar6 = (long *)FUN_00130798(pQVar1,lVar5 + 4,uVar2);
        if ((QHashData *)*plVar6 == pQVar10) {
          cVar3 = QHashData::willGrow((QHashData *)*plVar6);
          if (cVar3 != '\0') {
            plVar6 = (long *)FUN_00130798(pQVar1,lVar5 + 4,uVar2);
          }
          plVar7 = (long *)QHashData::allocateNode((int)*(undefined8 *)(this + 0x1a0));
          if (plVar7 != (long *)0x0) {
            lVar9 = *plVar6;
            *(uint *)(plVar7 + 1) = uVar2;
            *plVar7 = lVar9;
            *(undefined4 *)((long)plVar7 + 0xc) = *(undefined4 *)(lVar5 + 4);
          }
          *plVar6 = (long)plVar7;
          *(int *)(*(long *)(this + 0x1a0) + 0x14) = *(int *)(*(long *)(this + 0x1a0) + 0x14) + 1;
        }
        puVar8 = (undefined8 *)FUN_0012a2f0(this + 0x28,*(undefined4 *)(lVar5 + 4));
        *puVar8 = 0;
      }
      *(int *)(lVar5 + 4) = param_3;
    }
    plVar6 = (long *)FUN_0012a2f0(this + 0x28,*(undefined4 *)(lVar5 + 4));
    *plVar6 = lVar5;
    if (*(long *)(this + 0x30) != 0) {
      QQuickStochasticEngine::start((int)*(long *)(this + 0x30),*(int *)(lVar5 + 4));
    }
    this[0x1ab] = (QQuickParticleSystem)0x0;
  }
  return lVar5;
}

