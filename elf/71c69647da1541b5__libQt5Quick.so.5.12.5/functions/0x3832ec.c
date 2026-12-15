// 功能：功能未能确认；通过 *plVar6 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: QQuickOpenGLShaderEffectMaterial::compare
// address: 0x3832ec
// body: available
// range: 0x3832ec-0x3834c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickOpenGLShaderEffectMaterial::compare(QSGMaterial const*) const */

bool __thiscall
QQuickOpenGLShaderEffectMaterial::compare
          (QQuickOpenGLShaderEffectMaterial *this,QSGMaterial *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  UniformData *pUVar8;
  long *plVar9;
  long lVar10;
  UniformData *this_00;
  
  cVar2 = FUN_003830ec(this + 0x30);
  if ((cVar2 == '\0') || (this[0x3c] != (QQuickOpenGLShaderEffectMaterial)0x0)) {
    cVar2 = FUN_003830ec(param_1 + 0x30);
    if (((cVar2 == '\0') || (param_1[0x3c] != (QSGMaterial)0x0)) &&
       (*(int *)(this + 0x38) == *(int *)(param_1 + 0x38))) {
      lVar10 = 0x20;
      do {
        lVar7 = *(long *)(this + lVar10);
        lVar5 = *(long *)(param_1 + lVar10);
        if (lVar7 != lVar5) {
          iVar3 = *(int *)(lVar7 + 4);
          if (iVar3 != *(int *)(lVar5 + 4)) {
            return true;
          }
          pUVar8 = (UniformData *)(lVar5 + *(long *)(lVar5 + 0x10));
          lVar5 = *(long *)(lVar7 + 0x10);
          for (this_00 = (UniformData *)(lVar7 + lVar5);
              this_00 != (UniformData *)(lVar7 + lVar5 + (long)iVar3 * 0x20);
              this_00 = this_00 + 0x20) {
            cVar2 = UniformData::operator==(this_00,pUVar8);
            if (cVar2 == '\0') {
              return true;
            }
            pUVar8 = pUVar8 + 0x20;
          }
        }
        lVar10 = lVar10 + 8;
      } while (lVar10 != 0x30);
      if (*(int *)(*(long *)(this + 0x30) + 4) == *(int *)(*(long *)(param_1 + 0x30) + 4)) {
        lVar10 = 0;
        do {
          lVar5 = *(long *)(this + 0x30);
          if (*(int *)(lVar5 + 4) <= (int)lVar10) {
            return false;
          }
          lVar7 = *(long *)(param_1 + 0x30);
          plVar6 = *(long **)(lVar5 + lVar10 * 8 + *(long *)(lVar5 + 0x10));
          plVar9 = *(long **)(lVar7 + lVar10 * 8 + *(long *)(lVar7 + 0x10));
          if (plVar6 == (long *)0x0 || plVar9 == (long *)0x0) {
            bVar1 = plVar6 == plVar9;
LAB_0038342c:
            return !bVar1;
          }
          plVar6 = (long *)(**(code **)(*plVar6 + 0x60))();
          plVar9 = (long *)(**(code **)(*plVar9 + 0x60))(plVar9);
          if (plVar6 == (long *)0x0 || plVar9 == (long *)0x0) {
            bVar1 = plVar6 == plVar9;
            goto LAB_0038342c;
          }
          lVar10 = lVar10 + 1;
          iVar3 = (**(code **)(*plVar6 + 0x60))(plVar6);
          iVar4 = (**(code **)(*plVar9 + 0x60))(plVar9);
        } while (iVar3 == iVar4);
      }
    }
  }
  return true;
}

