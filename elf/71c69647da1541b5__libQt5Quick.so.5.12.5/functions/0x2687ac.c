// 功能：功能未能确认；可见对 QSGTransformNode::setCombinedMatrix、QSGBatchRenderer::Renderer::registerBatchRoot 的调用。
// rea decompile_all
// name: FUN_002687ac
// address: 0x2687ac
// body: available
// range: 0x2687ac-0x268afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002687ac(long param_1,Node *param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  long *plVar4;
  Node *pNVar5;
  QSGTransformNode *this;
  long lVar6;
  Node *local_98;
  undefined1 auStack_90 [72];
  QSGTransformNode *local_48 [9];
  
  this = *(QSGTransformNode **)param_2;
  uVar1 = *(uint *)(param_2 + 0x30) & 0x100;
  local_98 = param_2;
  if (((byte)param_2[0x34] >> 1 & 1) == 0) {
    if ((*(int *)(this + 0x90) == 0) ||
       (((((*(float *)(this + 0x50) == 1.0 && (*(float *)(this + 0x54) == 0.0)) &&
          (*(float *)(this + 0x58) == 0.0)) &&
         (((*(float *)(this + 0x5c) == 0.0 && (*(float *)(this + 0x60) == 0.0)) &&
          ((*(float *)(this + 100) == 1.0 &&
           ((*(float *)(this + 0x68) == 0.0 && (*(float *)(this + 0x6c) == 0.0)))))))) &&
        ((*(float *)(this + 0x70) == 0.0 &&
         (((((*(float *)(this + 0x74) == 0.0 && (*(float *)(this + 0x78) == 1.0)) &&
            (*(float *)(this + 0x7c) == 0.0)) &&
           ((*(float *)(this + 0x80) == 0.0 && (*(float *)(this + 0x84) == 0.0)))) &&
          ((*(float *)(this + 0x88) == 0.0 && (*(float *)(this + 0x8c) == 1.0)))))))))) {
      bVar3 = false;
      bVar2 = false;
      QSGTransformNode::setCombinedMatrix
                (this,*(QMatrix4x4 **)
                       (*(long *)(param_1 + 0x10) + (long)*(int *)(param_1 + 0xc) * 8 + -8));
      goto LAB_002688e8;
    }
    bVar3 = false;
    FUN_0024bbe0((QMatrix4x4 *)local_48,
                 *(undefined8 *)(*(long *)(param_1 + 0x10) + (long)*(int *)(param_1 + 0xc) * 8 + -8)
                 ,this + 0x50);
    QSGTransformNode::setCombinedMatrix(this,(QMatrix4x4 *)local_48);
    local_48[0] = this + 0x94;
    FUN_0026bf28(param_1 + 8,(QMatrix4x4 *)local_48);
  }
  else {
    if ((0 < *(int *)(param_1 + 0x60)) &&
       (pNVar5 = *(Node **)(*(long *)(param_1 + 0x48) + (long)*(int *)(param_1 + 0x44) * 8 + -8),
       pNVar5 != (Node *)0x0)) {
      QSGBatchRenderer::Renderer::registerBatchRoot(*(Renderer **)(param_1 + 0x38),param_2,pNVar5);
    }
    FUN_0024bbe0(auStack_90,
                 *(long *)(param_1 + 0x58) + (long)*(int *)(param_1 + 0x54) * 0x44 + -0x44,
                 *(undefined8 *)(*(long *)(param_1 + 0x10) + (long)*(int *)(param_1 + 0xc) * 8 + -8)
                );
    FUN_0024bbe0((QMatrix4x4 *)local_48,auStack_90,this + 0x50);
    QSGTransformNode::setCombinedMatrix(this,(QMatrix4x4 *)local_48);
    if ((((((byte)local_98[0x34] >> 2 & 1) == 0) && (*(int *)(param_1 + 0x60) == 0)) &&
        (*(int *)(param_1 + 0x30) == 0)) &&
       (((*(int *)(param_1 + 0x68) == 0 && (uVar1 != 0)) &&
        ((*(uint *)(local_98 + 0x30) & 0xfffffeff) == 0)))) {
      plVar4 = (long *)QSGBatchRenderer::Renderer::batchRootInfo
                                 (*(Renderer **)(param_1 + 0x38),local_98);
      FUN_0026be80((QMatrix4x4 *)local_48);
      while (local_48[0] != (QSGTransformNode *)*plVar4) {
        FUN_00266cfc(param_1,*(undefined8 *)(local_48[0] + 0x10),local_98,this + 0x94);
        FUN_0026c5c4((QMatrix4x4 *)local_48);
      }
      return;
    }
    bVar3 = true;
    local_98[0x34] = (Node)((byte)local_98[0x34] & 0xfb);
    local_48[0] = (QSGTransformNode *)(param_1 + 0x6c);
    FUN_0026bf28(param_1 + 8,(QMatrix4x4 *)local_48);
    FUN_0026beac(param_1 + 0x40,&local_98);
    FUN_0026bfa4(param_1 + 0x50,this + 0x94);
  }
  bVar2 = true;
LAB_002688e8:
  if (uVar1 != 0) {
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
  }
  for (lVar6 = *(long *)(local_98 + 0x18); lVar6 != 0; lVar6 = FUN_0026bcb8(lVar6)) {
    FUN_00268680(param_1,lVar6);
  }
  if (uVar1 != 0) {
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
  }
  if (bVar2) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  }
  if (bVar3) {
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
  }
  return;
}

