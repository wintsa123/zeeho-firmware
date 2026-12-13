// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QHashData::rehash 的调用。
// rea decompile_all
// name: FUN_0014b294
// address: 0x14b294
// body: available
// range: 0x14b294-0x14b613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0014b294(QObject *param_1)

{
  short sVar1;
  short sVar2;
  QObject *pQVar3;
  QSGMaterial *pQVar4;
  QSGNode *pQVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  QQuickOpenGLShaderEffectMaterial *this;
  QQuickOpenGLShaderEffectNode *this_00;
  long *plVar10;
  long *plVar11;
  QSGGeometry *this_01;
  undefined2 *puVar12;
  short sVar13;
  char *pcVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  uint *puVar18;
  int iVar19;
  ulong local_10 [2];
  
  lVar9 = QOpenGLContext::currentContext();
  if (lVar9 != 0) {
    if (*(int *)(param_1 + 0x28) * 4 < 0x10000) {
      if (0 < *(int *)(param_1 + 0x28)) {
        FUN_0013034c((QQmlInfo *)local_10,param_1 + 0x48);
        iVar7 = *(int *)(local_10[0] + 8);
        iVar19 = *(int *)(local_10[0] + 0xc);
        FUN_00120574((QQmlInfo *)local_10);
        if (iVar19 == iVar7) {
          return 0;
        }
        this = operator_new(0x68);
        QQuickOpenGLShaderEffectMaterial::QQuickOpenGLShaderEffectMaterial
                  (this,(QQuickOpenGLShaderEffectNode *)0x0);
        param_1[0x108] = (QObject)((byte)param_1[0x108] | 8);
        if (param_1[0x78] != (QObject)0x0) {
          FUN_00132cc0(param_1);
        }
        puVar18 = *(uint **)(param_1 + 0x60);
        puVar6 = puVar18 + *(int *)(param_1 + 0x5c);
        for (; puVar18 != puVar6; puVar18 = puVar18 + 1) {
          uVar8 = *puVar18;
          pQVar3 = param_1 + 0xf8;
          local_10[0] = CONCAT44(local_10[0]._4_4_,uVar8);
          iVar7 = *(int *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x48) +
                                    (long)(int)uVar8 * 8) + 0x98);
          this_00 = operator_new(0xa0);
          QQuickOpenGLShaderEffectNode::QQuickOpenGLShaderEffectNode(this_00);
          FUN_0014c6c4(pQVar3);
          lVar17 = *(long *)(param_1 + 0xf8);
          uVar16 = uVar8 ^ *(uint *)(lVar17 + 0x24);
          plVar10 = (long *)FUN_0014c7c8(pQVar3,(QQmlInfo *)local_10,uVar16);
          lVar9 = *plVar10;
          if (lVar9 == lVar17) {
            if (*(int *)(lVar9 + 0x20) <= *(int *)(lVar9 + 0x14)) {
              QHashData::rehash((int)lVar9);
              plVar10 = (long *)FUN_0014c7c8(pQVar3,(QQmlInfo *)local_10,uVar16);
            }
            plVar11 = (long *)QHashData::allocateNode((int)*(undefined8 *)(param_1 + 0xf8));
            if (plVar11 != (long *)0x0) {
              *plVar11 = *plVar10;
              *(uint *)(plVar11 + 1) = uVar16;
              *(uint *)((long)plVar11 + 0xc) = uVar8;
              plVar11[2] = (long)this_00;
            }
            *plVar10 = (long)plVar11;
            *(int *)(*(long *)(param_1 + 0xf8) + 0x14) =
                 *(int *)(*(long *)(param_1 + 0xf8) + 0x14) + 1;
          }
          else {
            *(QQuickOpenGLShaderEffectNode **)(lVar9 + 0x10) = this_00;
          }
          pQVar4 = (QSGMaterial *)(this_00 + 0x10);
          QSGGeometryNode::setMaterial(pQVar4);
          this_01 = operator_new(0x80);
          QSGGeometry::QSGGeometry
                    (this_01,(AttributeSet *)&DAT_00175e68,iVar7 << 2,iVar7 * 6,0x1403);
          QSGGeometry::setDrawingMode((uint)this_01);
          QSGBasicGeometryNode::setGeometry((QSGGeometry *)pQVar4);
          QSGNode::setFlag(pQVar4,0x10000,1);
          lVar9 = *(long *)(this_01 + 0x20);
          for (iVar19 = 0; iVar19 < iVar7; iVar19 = iVar19 + 1) {
            (**(code **)(*(long *)param_1 + 0x180))(param_1,local_10[0] & 0xffffffff,iVar19);
            *(undefined4 *)(lVar9 + 8) = 0;
            *(undefined4 *)(lVar9 + 0xc) = 0;
            *(undefined4 *)(lVar9 + 0x3c) = 0x3f800000;
            *(undefined4 *)(lVar9 + 0x40) = 0;
            *(undefined4 *)(lVar9 + 0x70) = 0;
            *(undefined4 *)(lVar9 + 0x74) = 0x3f800000;
            *(undefined4 *)(lVar9 + 0xa4) = 0x3f800000;
            *(undefined4 *)(lVar9 + 0xa8) = 0x3f800000;
            lVar9 = lVar9 + 0xd0;
          }
          puVar12 = (undefined2 *)QSGGeometry::indexData();
          sVar13 = 1;
          for (uVar16 = 0; (int)uVar16 < iVar7; uVar16 = uVar16 + 1) {
            puVar12[1] = sVar13;
            *puVar12 = (short)((uVar16 & 0x3fff) << 2);
            sVar1 = sVar13 + 2;
            sVar2 = sVar13 + 1;
            puVar12[3] = sVar13;
            sVar13 = sVar13 + 4;
            puVar12[4] = sVar1;
            puVar12[2] = sVar2;
            puVar12[5] = sVar2;
            puVar12 = puVar12 + 6;
          }
        }
        lVar15 = *(long *)(param_1 + 0xf8);
        lVar9 = *(long *)(lVar15 + 8) + 8;
        lVar17 = lVar9;
        do {
          local_10[0] = lVar15;
          if (lVar9 + (ulong)*(uint *)(lVar15 + 0x20) * 8 == lVar17) break;
          local_10[0] = *(long *)(lVar17 + -8);
          lVar17 = lVar17 + 8;
        } while (lVar15 == local_10[0]);
        lVar17 = *(long *)(local_10[0] + 0x10);
        pQVar5 = (QSGNode *)(lVar17 + 0x10);
        QSGNode::setFlag(pQVar5,0x20000,1);
        lVar9 = *(long *)(param_1 + 0xf8);
        while (FUN_0014bcd8((QQmlInfo *)local_10), lVar9 != local_10[0]) {
          QSGNode::appendChildNode(pQVar5);
        }
        return lVar17;
      }
      QtQml::qmlInfo(param_1);
      pcVar14 = "CustomParticle: Too few particles";
    }
    else {
      QtQml::qmlInfo(param_1);
      pcVar14 = "CustomParticle: Too many particles - maximum 16383 per CustomParticle";
    }
    FUN_001289cc((QQmlInfo *)local_10,pcVar14);
    QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
  }
  return 0;
}

