// 功能：功能未能确认；可见对 QSGGeometry::lineWidth、QSGGeometryNode::activeMaterial 的调用。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::prepareAlphaBatches
// address: 0x2650c8
// body: available
// range: 0x2650c8-0x265423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::prepareAlphaBatches() */

void __thiscall QSGBatchRenderer::Renderer::prepareAlphaBatches(Renderer *this)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  code *pcVar9;
  long extraout_x10;
  long lVar10;
  QSGGeometryNode *this_00;
  int iVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  long *plVar16;
  QSGGeometryNode *this_01;
  float fVar17;
  float fVar18;
  undefined8 *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  for (lVar10 = 0; (int)lVar10 < *(int *)(this + 0x10c); lVar10 = lVar10 + 1) {
    lVar5 = *(long *)(*(long *)(this + 0x110) + lVar10 * 8);
    if ((lVar5 != 0) && ((*(byte *)(lVar5 + 0x34) & 0x21) == 0)) {
      FUN_00262e00();
    }
  }
  lVar10 = 0;
  do {
    if (*(int *)(this + 0x10c) <= (int)lVar10) {
      return;
    }
    uVar1 = (int)lVar10 + 1;
    uVar14 = (ulong)uVar1;
    plVar15 = *(long **)(*(long *)(this + 0x110) + lVar10 * 8);
    if ((plVar15 != (long *)0x0) && (plVar15[1] == 0)) {
      if ((*(byte *)((long)plVar15 + 0x34) >> 5 & 1) == 0) {
        if (*(int *)(*(long *)(*plVar15 + 0x50) + 0xc) != 0) {
          local_18 = (undefined8 *)FUN_0026c354(this);
          uVar13 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar14 << 3;
          local_18[1] = plVar15[3];
          *local_18 = plVar15;
          *(byte *)(local_18 + 4) = *(byte *)(local_18 + 4) & 0xfe | 2;
          FUN_0026c310(this + 0x148,&local_18);
          this_00 = (QSGGeometryNode *)*plVar15;
          uVar6 = *(undefined8 *)(this_00 + 0x50);
          plVar15[1] = (long)local_18;
          uVar3 = FUN_00262c5c(uVar6);
          *(undefined4 *)(extraout_x10 + 0x10) = uVar3;
          local_10 = (undefined8 *)0x7f7fffff7f7fffff;
          local_8 = 0xff7fffffff7fffff;
          plVar12 = plVar15;
          while (iVar11 = (int)uVar14, iVar11 < *(int *)(this + 0x10c)) {
            plVar16 = *(long **)(*(long *)(this + 0x110) + uVar13);
            if (plVar16 != (long *)0x0) {
              if ((plVar16[3] != plVar15[3]) || ((*(byte *)((long)plVar16 + 0x34) >> 5 & 1) != 0))
              break;
              if (plVar16[1] == 0) {
                this_01 = (QSGGeometryNode *)*plVar16;
                if (*(int *)(*(long *)(this_01 + 0x50) + 0xc) != 0) {
                  if (*(long *)(this_00 + 0x68) == *(long *)(this_01 + 0x68)) {
                    iVar4 = *(int *)(*(QSGGeometry **)(this_00 + 0x50) + 8);
                    if (iVar4 == *(int *)(*(long *)(this_01 + 0x50) + 8)) {
                      if (iVar4 == 1) {
                        fVar17 = (float)QSGGeometry::lineWidth(*(QSGGeometry **)(this_00 + 0x50));
                        fVar18 = (float)QSGGeometry::lineWidth(*(QSGGeometry **)(this_01 + 0x50));
                        if (fVar17 != fVar18) goto LAB_00265388;
                      }
                      if ((*(long *)(*(long *)(*(long *)(this_01 + 0x50) + 0x18) + 8) ==
                           *(long *)(*(long *)(*(long *)(this_00 + 0x50) + 0x18) + 8)) &&
                         (*(double *)(this_00 + 0x88) == *(double *)(this_01 + 0x88))) {
                        plVar7 = (long *)QSGGeometryNode::activeMaterial(this_00);
                        lVar5 = (**(code **)(*plVar7 + 0x10))();
                        plVar7 = (long *)QSGGeometryNode::activeMaterial(this_01);
                        lVar8 = (**(code **)(*plVar7 + 0x10))();
                        if (lVar5 == lVar8) {
                          plVar7 = (long *)QSGGeometryNode::activeMaterial(this_00);
                          pcVar9 = *(code **)(*plVar7 + 0x20);
                          uVar6 = QSGGeometryNode::activeMaterial(this_01);
                          iVar4 = (*pcVar9)(plVar7,uVar6);
                          if (iVar4 == 0) {
                            cVar2 = FUN_0026bc58(&local_10,(Rect *)(plVar16 + 4));
                            if ((cVar2 == '\0') ||
                               (cVar2 = checkOverlap(this,uVar1,iVar11 + -1,(Rect *)(plVar16 + 4)),
                               cVar2 == '\0')) {
                              plVar16[1] = (long)local_18;
                              plVar12[2] = (long)plVar16;
                              plVar12 = plVar16;
                              goto LAB_00265364;
                            }
                            break;
                          }
                        }
                      }
                    }
                  }
LAB_00265388:
                  if (*(float *)(plVar16 + 4) < (float)local_10) {
                    local_10 = (undefined8 *)CONCAT44(local_10._4_4_,*(float *)(plVar16 + 4));
                  }
                  if (*(float *)((long)plVar16 + 0x24) < local_10._4_4_) {
                    local_10 = (undefined8 *)
                               CONCAT44(*(float *)((long)plVar16 + 0x24),(float)local_10);
                  }
                  if ((float)local_8 < *(float *)(plVar16 + 5)) {
                    local_8 = CONCAT44(local_8._4_4_,*(float *)(plVar16 + 5));
                  }
                  if (local_8._4_4_ < *(float *)((long)plVar16 + 0x2c)) {
                    local_8 = CONCAT44(*(float *)((long)plVar16 + 0x2c),(float)local_8);
                  }
                }
              }
            }
LAB_00265364:
            uVar13 = uVar13 + 8;
            uVar14 = (ulong)(iVar11 + 1);
          }
          *(int *)((long)local_18 + 0x1c) = (int)plVar12[6];
        }
      }
      else {
        local_10 = (undefined8 *)FUN_0026c354(this);
        lVar5 = plVar15[3];
        *local_10 = plVar15;
        local_10[1] = lVar5;
        *(byte *)(local_10 + 4) = *(byte *)(local_10 + 4) & 0xfe | 8;
        plVar15[1] = (long)local_10;
        FUN_0026c310(this + 0x148,&local_10);
      }
    }
    lVar10 = lVar10 + 1;
  } while( true );
}

