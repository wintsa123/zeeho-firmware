// 功能：QQuickBasePositioner：更新 AttachedProperties。
// rea decompile_all
// name: QQuickBasePositioner::updateAttachedProperties
// address: 0x3722d8
// body: available
// range: 0x3722d8-0x37244b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickBasePositioner::updateAttachedProperties(QQuickPositionerAttached*, QQuickItem*) const */

void __thiscall
QQuickBasePositioner::updateAttachedProperties
          (QQuickBasePositioner *this,QQuickPositionerAttached *param_1,QQuickItem *param_2)

{
  QQuickItem *pQVar1;
  QQuickPositionerAttached *pQVar2;
  QQuickPositionerAttached *pQVar3;
  long lVar4;
  ulong uVar5;
  
  uVar5 = 0;
  pQVar2 = (QQuickPositionerAttached *)0x0;
  pQVar3 = (QQuickPositionerAttached *)0x0;
  while( true ) {
    if (*(int *)(this + 0x20) <= (int)uVar5) break;
    pQVar1 = *(QQuickItem **)(*(long *)(this + 0x28) + uVar5 * 0x38);
    if (pQVar1 != (QQuickItem *)0x0) {
      if (param_1 == (QQuickPositionerAttached *)0x0) {
        pQVar2 = (QQuickPositionerAttached *)FUN_0037522c(pQVar1,0);
        if (pQVar2 != (QQuickPositionerAttached *)0x0) goto LAB_00372354;
      }
      else if (pQVar1 == param_2) {
        pQVar2 = param_1;
LAB_00372354:
        FUN_00371c3c(pQVar2,uVar5 & 0xffffffff);
        FUN_00371c54(pQVar2,(int)uVar5 == 0);
        if (pQVar2[0x15] != (QQuickPositionerAttached)0x0) {
          if (pQVar3 != (QQuickPositionerAttached *)0x0) {
            FUN_00371c70(pQVar3,0);
          }
          pQVar3 = pQVar2;
        }
      }
      else {
        pQVar2 = (QQuickPositionerAttached *)0x0;
      }
    }
    uVar5 = uVar5 + 1;
  }
  if (pQVar3 != (QQuickPositionerAttached *)0x0 && pQVar3 != pQVar2) {
    FUN_00371c70(pQVar3,0);
  }
  if (pQVar2 != (QQuickPositionerAttached *)0x0) {
    FUN_00371c70(pQVar2,1);
  }
  lVar4 = 0;
  do {
    if (*(int *)(this + 0x30) <= (int)lVar4) {
      return;
    }
    pQVar1 = *(QQuickItem **)(*(long *)(this + 0x38) + lVar4 * 0x38);
    if (pQVar1 != (QQuickItem *)0x0) {
      if (param_1 == (QQuickPositionerAttached *)0x0) {
        pQVar2 = (QQuickPositionerAttached *)FUN_0037522c(pQVar1,0);
        if (pQVar2 != (QQuickPositionerAttached *)0x0) goto LAB_00372408;
      }
      else if (pQVar1 == param_2) {
        pQVar2 = param_1;
LAB_00372408:
        FUN_00371c3c(pQVar2,0xffffffff);
        FUN_00371c54(pQVar2,0);
        FUN_00371c70(pQVar2,0);
      }
    }
    lVar4 = lVar4 + 1;
  } while( true );
}

