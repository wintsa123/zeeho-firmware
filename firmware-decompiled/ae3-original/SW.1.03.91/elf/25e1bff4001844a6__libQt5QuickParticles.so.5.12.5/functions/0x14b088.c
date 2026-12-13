// 功能：功能未能确认；可见对 qstrcmp、QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_0014b088
// address: 0x14b088
// body: available
// range: 0x14b088-0x14b293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014b088(long param_1,QQuickOpenGLShaderEffectMaterial *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  long lStack_10;
  uint local_8;
  
  if (param_2 == (QQuickOpenGLShaderEffectMaterial *)0x0) {
    return;
  }
  plVar5 = (long *)(param_1 + 0xc0);
  do {
    for (lVar6 = 0; lVar4 = *plVar5, (int)lVar6 < *(int *)(lVar4 + 4); lVar6 = lVar6 + 1) {
      iVar3 = qstrcmp((QByteArray *)(lVar4 + lVar6 * 0x20 + *(long *)(lVar4 + 0x10)),"qt_Timestamp")
      ;
      if (iVar3 == 0) {
        cVar2 = FUN_00120430(*plVar5);
        if (cVar2 != '\0') {
          uVar1 = *(uint *)(*plVar5 + 8);
          if ((uVar1 & 0x7fffffff) == 0) {
            lVar4 = QArrayData::allocate(0x20,8,0,2);
            *plVar5 = lVar4;
          }
          else {
            FUN_0014c01c(plVar5,*(undefined4 *)(*plVar5 + 4),uVar1 & 0x7fffffff,0);
          }
        }
        lVar4 = *plVar5 + lVar6 * 0x20 + *(long *)(*plVar5 + 0x10);
        QVariant::QVariant((QVariant *)&local_30,6,(void *)(param_1 + 0x100),0);
        local_20 = *(undefined8 *)(lVar4 + 8);
        uVar1 = *(uint *)(lVar4 + 0x10);
        *(undefined8 *)(lVar4 + 8) = local_30;
        *(undefined4 *)(lVar4 + 0x10) = local_28;
        uVar1 = uVar1 & 0x3fffffff;
        local_18 = CONCAT13((byte)(uVar1 >> 0x18) | (*(byte *)(lVar4 + 0x13) >> 6 & 1) << 6 |
                            *(byte *)(lVar4 + 0x13) & 0x80,(int3)uVar1);
        local_28 = local_18;
        local_30 = local_20;
        QVariant::~QVariant((QVariant *)&local_30);
      }
    }
    plVar5 = plVar5 + 1;
  } while ((long *)(param_1 + 0xd0) != plVar5);
  QQuickOpenGLShaderEffectCommon::updateMaterial
            ((QQuickOpenGLShaderEffectNode *)(param_1 + 0x80),param_2,
             SUB81(*(undefined8 *)(param_2 + 0x88),0),(bool)(*(byte *)(param_1 + 0x108) & 1),true);
  FUN_0014c748(&local_20,param_1 + 0xf8);
  for (; local_8 != 0; local_8 = local_8 ^ 1) {
    if (CONCAT44(uStack_14,local_18) == lStack_10) break;
    lVar6 = *(long *)(CONCAT44(uStack_14,local_18) + 0x10);
    while (local_8 != 0) {
      QSGNode::markDirty(lVar6 + 0x10,0x2000);
      local_8 = 0;
    }
    FUN_0014bcd8(&local_18);
  }
  FUN_0014bb90(&local_20);
  *(byte *)(param_1 + 0x108) = *(byte *)(param_1 + 0x108) & 0xf8;
  return;
}

