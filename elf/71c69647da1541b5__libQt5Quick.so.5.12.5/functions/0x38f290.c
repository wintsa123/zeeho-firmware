// 功能：调用 QSGTextureProvider::textureChanged 处理状态变化。
// rea decompile_all
// name: FUN_0038f290
// address: 0x38f290
// body: available
// range: 0x38f290-0x38f4f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_0038f290(QQuickItem *param_1,long *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  QSGTextureProvider *pQVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  code *pcVar10;
  undefined8 local_38;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar7 = *(long *)(param_1 + 8);
  if (((*(long *)(lVar7 + 0x140) == 0) || (*(double *)(lVar7 + 0x170) <= 0.0)) ||
     (*(double *)(lVar7 + 0x178) <= 0.0)) {
    pQVar5 = *(QSGTextureProvider **)(lVar7 + 0x1d0);
    if (pQVar5 != (QSGTextureProvider *)0x0) {
      *(undefined8 *)(pQVar5 + 0x10) = 0;
      QSGTextureProvider::textureChanged(pQVar5);
    }
    if (param_2 != (long *)0x0) {
      (**(code **)(*param_2 + 8))(param_2);
    }
  }
  else {
    if (param_2 == (long *)0x0) {
      lVar3 = QQuickItem::window(param_1);
      lVar3 = *(long *)(*(long *)(lVar3 + 8) + 0x200);
      lVar4 = *(long *)(lVar3 + 0x10);
      if ((lVar4 == 0) || (*(int *)(lVar4 + 4) == 0)) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(1000,0x38f4f8);
        (*pcVar10)();
      }
      param_2 = (long *)(**(code **)(**(long **)(lVar3 + 0x18) + 0x80))();
      *(long **)(lVar7 + 0x1d8) = param_2;
    }
    if ((*(byte *)(lVar7 + 0xa1) >> 3 & 1) == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = 2;
    }
    (**(code **)(*param_2 + 0x68))(param_2,uVar6);
    if (*(int *)(lVar7 + 0x1a8) == 2) {
      plVar8 = *(long **)(lVar7 + 0x140);
      pcVar10 = *(code **)(*plVar8 + 0x70);
      local_38 = FUN_003922ec(lVar7 + 0x148);
      local_30 = FUN_00296c98(lVar7 + 0x160);
      local_20 = FUN_00296c98(lVar7 + 0x180);
      bVar1 = *(byte *)(lVar7 + 0xa1);
      uVar2 = QQuickItem::antialiasing(param_1);
      (*pcVar10)(plVar8,&local_38,lVar7 + 0x158,local_30,local_20,bVar1 >> 3 & 1,uVar2);
      (**(code **)(**(long **)(lVar7 + 0x140) + 0x78))();
    }
    QMetaObject::cast((QObject *)&PTR_PTR_00440c90);
    plVar8 = (long *)FUN_00394d38();
    uVar9 = *(undefined8 *)(lVar7 + 0x1e0);
    pcVar10 = *(code **)(*plVar8 + 0x68);
    uVar6 = QQuickItem::window(param_1);
    lVar3 = (*pcVar10)(plVar8,uVar9,uVar6);
    if (lVar3 != 0) {
      pcVar10 = *(code **)(*param_2 + 0x48);
      *(long *)(lVar7 + 0x1e0) = lVar3;
      (*pcVar10)(param_2,lVar3);
      local_10 = *(undefined8 *)(lVar7 + 0x170);
      uStack_8 = *(undefined8 *)(lVar7 + 0x178);
      local_20._0_8_ = 0;
      local_20._8_8_ = 0;
      (**(code **)(*param_2 + 0x28))(param_2,local_20);
      local_10 = *(undefined8 *)(lVar7 + 0x170);
      uStack_8 = *(undefined8 *)(lVar7 + 0x178);
      local_20._0_8_ = 0;
      local_20._8_8_ = 0;
      (**(code **)(*param_2 + 0x30))(param_2,local_20);
      (**(code **)(*param_2 + 0x80))(param_2);
      pQVar5 = *(QSGTextureProvider **)(lVar7 + 0x1d0);
      if (pQVar5 == (QSGTextureProvider *)0x0) {
        return param_2;
      }
      *(undefined8 *)(pQVar5 + 0x10) = *(undefined8 *)(lVar7 + 0x1e0);
      QSGTextureProvider::textureChanged(pQVar5);
      return param_2;
    }
    (**(code **)(*param_2 + 8))(param_2);
    *(undefined8 *)(lVar7 + 0x1d8) = 0;
    *(undefined8 *)(lVar7 + 0x1e0) = 0;
    pQVar5 = *(QSGTextureProvider **)(lVar7 + 0x1d0);
    if (pQVar5 != (QSGTextureProvider *)0x0) {
      *(undefined8 *)(pQVar5 + 0x10) = 0;
      QSGTextureProvider::textureChanged(pQVar5);
    }
  }
  return (long *)0x0;
}

