// 功能：功能未能确认；可见对 QSGGeometry::lineWidth、QSGGeometryNode::activeMaterial 的调用。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::prepareOpaqueBatches
// address: 0x264e84
// body: available
// range: 0x264e84-0x2650c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::prepareOpaqueBatches() */

void __thiscall QSGBatchRenderer::Renderer::prepareOpaqueBatches(Renderer *this)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  long extraout_x10;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  QSGGeometryNode *this_00;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  QSGGeometryNode *this_01;
  float fVar15;
  float fVar16;
  undefined8 *local_8;
  
  uVar1 = *(int *)(this + 0xfc) - 1;
  uVar13 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
  uVar10 = (ulong)uVar1;
  do {
    if ((int)uVar10 < 0) {
      return;
    }
    uVar1 = (int)uVar10 - 1;
    plVar9 = *(long **)(*(long *)(this + 0x100) + uVar13);
    if (((plVar9 != (long *)0x0) && (plVar9[1] == 0)) &&
       (*(int *)(*(long *)(*plVar9 + 0x50) + 0xc) != 0)) {
      local_8 = (undefined8 *)FUN_0026c354(this);
      local_8[1] = plVar9[3];
      *(byte *)(local_8 + 4) = *(byte *)(local_8 + 4) | 3;
      uVar4 = *(undefined8 *)(*plVar9 + 0x50);
      *local_8 = plVar9;
      uVar2 = FUN_00262c5c(uVar4);
      *(undefined4 *)(extraout_x10 + 0x10) = uVar2;
      FUN_0026c310(this + 0x138,&local_8);
      this_01 = (QSGGeometryNode *)*plVar9;
      plVar9[1] = (long)local_8;
      plVar14 = plVar9;
      for (lVar12 = (long)(int)uVar1 << 3; ((long)(int)uVar1 - uVar10) * 8 != lVar12;
          lVar12 = lVar12 + -8) {
        plVar11 = *(long **)(*(long *)(this + 0x100) + lVar12);
        if (plVar11 != (long *)0x0) {
          if (plVar11[3] != plVar9[3]) break;
          if (plVar11[1] == 0) {
            this_00 = (QSGGeometryNode *)*plVar11;
            if ((*(int *)(*(long *)(this_00 + 0x50) + 0xc) != 0) &&
               (*(long *)(this_01 + 0x68) == *(long *)(this_00 + 0x68))) {
              iVar3 = *(int *)(*(QSGGeometry **)(this_01 + 0x50) + 8);
              if (iVar3 == *(int *)(*(long *)(this_00 + 0x50) + 8)) {
                if (iVar3 == 1) {
                  fVar15 = (float)QSGGeometry::lineWidth(*(QSGGeometry **)(this_01 + 0x50));
                  fVar16 = (float)QSGGeometry::lineWidth(*(QSGGeometry **)(this_00 + 0x50));
                  if (fVar15 != fVar16) goto LAB_0026508c;
                }
                if ((*(long *)(*(long *)(*(long *)(this_00 + 0x50) + 0x18) + 8) ==
                     *(long *)(*(long *)(*(long *)(this_01 + 0x50) + 0x18) + 8)) &&
                   (*(double *)(this_01 + 0x88) == *(double *)(this_00 + 0x88))) {
                  plVar5 = (long *)QSGGeometryNode::activeMaterial(this_01);
                  lVar6 = (**(code **)(*plVar5 + 0x10))();
                  plVar5 = (long *)QSGGeometryNode::activeMaterial(this_00);
                  lVar7 = (**(code **)(*plVar5 + 0x10))();
                  if (lVar6 == lVar7) {
                    plVar5 = (long *)QSGGeometryNode::activeMaterial(this_01);
                    pcVar8 = *(code **)(*plVar5 + 0x20);
                    uVar4 = QSGGeometryNode::activeMaterial(this_00);
                    iVar3 = (*pcVar8)(plVar5,uVar4);
                    if (iVar3 == 0) {
                      plVar11[1] = (long)local_8;
                      plVar14[2] = (long)plVar11;
                      plVar14 = plVar11;
                    }
                  }
                }
              }
            }
          }
        }
LAB_0026508c:
      }
      *(int *)((long)local_8 + 0x1c) = (int)plVar14[6];
    }
    uVar13 = uVar13 - 8;
    uVar10 = (ulong)uVar1;
  } while( true );
}

