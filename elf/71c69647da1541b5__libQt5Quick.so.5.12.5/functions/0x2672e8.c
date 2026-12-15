// 功能：功能未能确认；可见对 QMessageLogger::debug、QSGGeometryNode::activeMaterial 的调用。
// rea decompile_all
// name: QSGBatchRenderer::Renderer::uploadBatch
// address: 0x2672e8
// body: available
// range: 0x2672e8-0x267e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBatchRenderer::Renderer::uploadBatch(QSGBatchRenderer::Batch*) */

void __thiscall QSGBatchRenderer::Renderer::uploadBatch(Renderer *this,Batch *param_1)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  QSGGeometryNode *this_00;
  long lVar8;
  void *__src;
  int iVar9;
  char *pcVar10;
  long *plVar11;
  int *piVar12;
  long lVar13;
  QSGGeometry *this_01;
  undefined8 uVar14;
  undefined8 uVar15;
  Element *pEVar16;
  long lVar17;
  int iVar18;
  char *pcVar19;
  char *pcVar20;
  ulong uVar21;
  size_t sVar22;
  long lVar23;
  undefined4 uVar24;
  long local_48;
  ushort local_3e;
  int local_3c;
  char *local_38;
  char *pcStack_30;
  QTextStream *local_28;
  undefined8 local_20;
  ulong local_18;
  undefined8 local_10;
  char *local_8;
  
  if (((byte)param_1[0x20] >> 1 & 1) == 0) {
    cVar2 = FUN_00262bd8();
    if (cVar2 == '\0') {
      return;
    }
    local_20 = 2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug();
    uVar7 = FUN_00229d88(&local_28," Batch:");
    uVar7 = FUN_002611a4(uVar7,param_1);
    pcVar10 = "already uploaded...";
  }
  else if (*(undefined8 **)param_1 == (undefined8 *)0x0) {
    cVar2 = FUN_00262bd8();
    if (cVar2 == '\0') {
      return;
    }
    local_20 = 2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug();
    uVar7 = FUN_00229d88(&local_28," Batch:");
    uVar7 = FUN_002611a4(uVar7,param_1);
    pcVar10 = "is invalid...";
  }
  else {
    if (((byte)param_1[0x20] >> 3 & 1) == 0) {
      this_00 = (QSGGeometryNode *)**(undefined8 **)param_1;
      lVar17 = *(long *)(this_00 + 0x50);
      lVar8 = QSGGeometryNode::activeMaterial(this_00);
      if (((((*(uint *)(lVar17 + 8) & 0xfffffffb) < 2) && (-1 < *(int *)(param_1 + 0x10))) &&
          (*(int *)(lVar17 + 0x14) == 0x1403)) &&
         (((DAT_0044ff58 | 0x10) & *(uint *)(lVar8 + 8)) == 0)) {
        if ((*(uint *)(lVar8 + 8) & 6) != 0) {
          cVar2 = FUN_00263118(param_1);
          bVar3 = 0;
          if (cVar2 == '\0') goto LAB_002674c4;
        }
        bVar3 = FUN_00263144(param_1);
      }
      else {
        bVar3 = 0;
      }
LAB_002674c4:
      iVar18 = 0;
      plVar11 = *(long **)param_1;
      uVar7 = 0x1403;
      uVar14 = 0x1401;
      uVar15 = 0x1405;
      *(undefined8 *)(param_1 + 0x14) = 0;
      param_1[0x20] =
           (Batch)((byte)param_1[0x20] & 0xf8 | (byte)param_1[0x20] & 3 | (bVar3 & 1) << 2);
      while (iVar5 = *(int *)(param_1 + 0x14), plVar11 != (long *)0x0) {
        lVar8 = *(long *)(*plVar11 + 0x50);
        *(int *)(param_1 + 0x14) = *(int *)(lVar8 + 0xc) + iVar5;
        iVar5 = *(int *)(lVar8 + 0x10);
        if (((byte)param_1[0x20] >> 2 & 1) == 0) {
          iVar9 = *(int *)(lVar8 + 0x14);
          if (iVar9 == (int)uVar7) {
            iVar9 = 2;
          }
          else if (iVar9 == (int)uVar14) {
            iVar9 = 1;
          }
          else {
            iVar9 = (uint)(iVar9 == (int)uVar15) << 2;
          }
          iVar18 = iVar18 + iVar5 * iVar9;
        }
        else {
          if (iVar5 == 0) {
            iVar5 = *(int *)(lVar8 + 0xc);
          }
          iVar5 = FUN_0026282c(iVar5,*(undefined4 *)(lVar17 + 8));
        }
        plVar11 = (long *)plVar11[2];
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + iVar5;
      }
      if (iVar5 == 0) {
        return;
      }
      if ((((byte)param_1[0x20] >> 2 & 1) != 0) && (*(int *)(param_1 + 0x18) == 0)) {
        return;
      }
      iVar9 = iVar5 * *(int *)(*(long *)(lVar17 + 0x18) + 4);
      if ((((byte)param_1[0x20] & 4) != 0) &&
         (iVar18 = *(int *)(param_1 + 0x18) << 1, this[0x128] != (Renderer)0x0)) {
        iVar9 = iVar9 + iVar5 * 4;
      }
      cVar2 = QSGDefaultRenderContext::separateIndexBuffer();
      if (cVar2 == '\0') {
        iVar9 = iVar9 + iVar18;
      }
      else {
        map(this,(Buffer *)(param_1 + 0x38),iVar18,true);
      }
      map(this,(Buffer *)(param_1 + 0x28),iVar9,false);
      cVar4 = FUN_00262bd8();
      if (cVar4 != '\0') {
        local_20 = 2;
        local_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::debug();
        uVar7 = FUN_00229d88((QDebug *)&local_28," - batch");
        uVar7 = FUN_002611a4(uVar7,param_1);
        uVar7 = FUN_00229d88(uVar7," first:");
        uVar7 = FUN_002611a4(uVar7,*(undefined8 *)param_1);
        uVar7 = FUN_00229d88(uVar7," root:");
        uVar7 = FUN_002611a4(uVar7,*(undefined8 *)(param_1 + 8));
        uVar7 = FUN_00229d88(uVar7," merged:");
        uVar7 = FUN_0026b8e0(uVar7,(byte)param_1[0x20] >> 2 & 1);
        uVar7 = FUN_00229d88(uVar7," positionAttribute");
        uVar7 = FUN_00252eb0(uVar7,*(undefined4 *)(param_1 + 0x10));
        uVar7 = FUN_00229d88(uVar7," vbo:");
        uVar7 = FUN_0026b8e0(uVar7,*(undefined4 *)(param_1 + 0x28));
        uVar7 = FUN_00229d88(uVar7,":");
        FUN_00252eb0(uVar7,*(undefined4 *)(param_1 + 0x2c));
        QDebug::~QDebug((QDebug *)&local_28);
      }
      pEVar16 = *(Element **)param_1;
      pcVar10 = *(char **)(param_1 + 0x30);
      if (((byte)param_1[0x20] >> 2 & 1) == 0) {
        if (cVar2 == '\0') {
          pcVar20 = pcVar10 + *(int *)(*(long *)(lVar17 + 0x18) + 4) * *(int *)(param_1 + 0x14);
        }
        else {
          pcVar20 = *(char **)(param_1 + 0x40);
        }
        for (; pEVar16 != (Element *)0x0; pEVar16 = *(Element **)(pEVar16 + 0x10)) {
          this_01 = *(QSGGeometry **)(*(long *)pEVar16 + 0x50);
          sVar22 = (size_t)(*(int *)(*(long *)(this_01 + 0x18) + 4) * *(int *)(this_01 + 0xc));
          memcpy(pcVar10,*(void **)(this_01 + 0x20),sVar22);
          pcVar10 = pcVar10 + sVar22;
          iVar18 = *(int *)(this_01 + 0x10);
          pcVar19 = pcVar20;
          if (iVar18 != 0) {
            iVar5 = *(int *)(this_01 + 0x14);
            if (iVar5 == 0x1403) {
              iVar5 = 2;
            }
            else if (iVar5 == 0x1401) {
              iVar5 = 1;
            }
            else {
              iVar5 = (uint)(iVar5 == 0x1405) << 2;
            }
            __src = (void *)QSGGeometry::indexData(this_01);
            sVar22 = (size_t)(iVar18 * iVar5);
            pcVar19 = pcVar20 + sVar22;
            memcpy(pcVar20,__src,sVar22);
          }
          pcVar20 = pcVar19;
        }
      }
      else {
        uVar1 = *(int *)(param_1 + 0x14) * *(int *)(*(long *)(lVar17 + 0x18) + 4);
        pcStack_30 = pcVar10 + (int)uVar1;
        if (cVar2 == '\0') {
          local_28 = (QTextStream *)
                     (pcStack_30 +
                     (long)(int)((uint)(byte)this[0x128] * *(int *)(param_1 + 0x14)) * 4);
        }
        else {
          local_28 = *(QTextStream **)(param_1 + 0x40);
        }
        local_3e = 0;
        *(undefined4 *)(param_1 + 0x4c) = 0;
        local_3c = 0;
        if (cVar2 == '\0') {
          uVar6 = (int)local_28 - (int)pcVar10;
          pcVar20 = pcVar10;
        }
        else {
          uVar6 = 0;
          pcVar20 = *(char **)(param_1 + 0x40);
        }
        local_20 = (ulong)uVar1 << 0x20;
        local_18 = (ulong)uVar6;
        local_38 = pcVar10;
        FUN_0026ca34(param_1 + 0x48,&local_20);
        iVar18 = 0;
        for (; pEVar16 != (Element *)0x0; pEVar16 = *(Element **)(pEVar16 + 0x10)) {
          iVar18 = iVar18 + *(int *)(*(long *)(*(long *)pEVar16 + 0x50) + 0xc);
          if (0xffff < iVar18) {
            lVar8 = *(long *)(param_1 + 0x50) + (long)*(int *)(param_1 + 0x4c) * 0x10 + -0x10;
            *(int *)(lVar8 + 0xc) = local_3c;
            if (*(int *)(lVar17 + 8) == 5) {
              *(int *)(lVar8 + 8) = *(int *)(lVar8 + 8) + 2;
              *(int *)(lVar8 + 0xc) = local_3c + -2;
            }
            local_20 = CONCAT44((int)pcStack_30 - (int)*(undefined8 *)(param_1 + 0x30),
                                (int)local_38 - (int)*(undefined8 *)(param_1 + 0x30));
            local_18 = (ulong)(uint)((int)local_28 - (int)pcVar20);
            FUN_0026ca34(param_1 + 0x48,&local_20);
            local_3e = 0;
            local_3c = 0;
            iVar18 = *(int *)(*(long *)(*(long *)pEVar16 + 0x50) + 0xc);
          }
          uploadMergedElement(this,pEVar16,*(int *)(param_1 + 0x10),&local_38,&pcStack_30,
                              (char **)&local_28,&local_3e,&local_3c);
        }
        lVar8 = *(long *)(param_1 + 0x50) + (long)*(int *)(param_1 + 0x4c) * 0x10 + -0x10;
        *(int *)(lVar8 + 0xc) = local_3c;
        if (*(int *)(lVar17 + 8) == 5) {
          *(int *)(lVar8 + 8) = *(int *)(lVar8 + 8) + 2;
          *(int *)(lVar8 + 0xc) = local_3c + -2;
        }
      }
      cVar4 = FUN_00262bd8();
      if (cVar4 != '\0') {
        local_48 = *(long *)(param_1 + 0x30);
        local_20 = 2;
        local_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::debug();
        uVar7 = FUN_00229d88((QDebug *)&local_28,"  -- Vertex Data, count:");
        uVar7 = FUN_00252eb0(uVar7,*(undefined4 *)(param_1 + 0x14));
        uVar7 = FUN_00229d88(uVar7,&DAT_003cc175);
        uVar7 = FUN_00252eb0(uVar7,*(undefined4 *)(*(long *)(lVar17 + 0x18) + 4));
        FUN_00229d88(uVar7,"bytes/vertex");
        QDebug::~QDebug((QDebug *)&local_28);
        for (uVar21 = 0; (int)uVar21 < *(int *)(param_1 + 0x14); uVar21 = uVar21 + 1) {
          local_20 = 2;
          local_18 = 0;
          local_10 = 0;
          local_8 = "default";
          iVar18 = 0;
          QMessageLogger::debug();
          local_28[0x20] = (QTextStream)0x0;
          FUN_00229d3c((QDebug *)&pcStack_30,(QDebug *)&local_28);
          QDebug::~QDebug((QDebug *)&local_28);
          uVar7 = FUN_00229d88((QDebug *)&pcStack_30,"  --- ");
          uVar7 = FUN_00252eb0(uVar7,uVar21 & 0xffffffff);
          FUN_00229d88(uVar7,": ");
          for (lVar8 = 0; piVar12 = *(int **)(lVar17 + 0x18), (int)lVar8 < *piVar12;
              lVar8 = lVar8 + 1) {
            lVar23 = *(long *)(piVar12 + 2) + lVar8 * 0x10;
            uVar7 = FUN_00252eb0((QDebug *)&pcStack_30,
                                 *(undefined4 *)(*(long *)(piVar12 + 2) + lVar8 * 0x10));
            uVar7 = FUN_00229d88(uVar7,&DAT_003cc1a0);
            uVar7 = FUN_00252eb0(uVar7,*(undefined4 *)(lVar23 + 4));
            FUN_00229d88(uVar7,&DAT_00401677);
            if (*(int *)(lVar23 + 8) == 0x1406) {
              FUN_00229d88((QDebug *)&pcStack_30,"float ");
              if ((*(byte *)(lVar23 + 0xc) & 1) != 0) {
                FUN_00229d88((QDebug *)&pcStack_30,&DAT_003cc194);
              }
              for (lVar13 = 0; (int)lVar13 < *(int *)(lVar23 + 4); lVar13 = lVar13 + 1) {
                uVar7 = FUN_0026117c(*(undefined4 *)(local_48 + iVar18 + lVar13 * 4),
                                     (QDebug *)&pcStack_30);
                FUN_00229d88(uVar7," ");
              }
            }
            else if (*(int *)(lVar23 + 8) == 0x1401) {
              FUN_00229d88((QDebug *)&pcStack_30,"ubyte ");
              for (lVar13 = 0; (int)lVar13 < *(int *)(lVar23 + 4); lVar13 = lVar13 + 1) {
                uVar7 = FUN_00252eb0((QDebug *)&pcStack_30,
                                     *(undefined1 *)(local_48 + iVar18 + lVar13));
                FUN_00229d88(uVar7," ");
              }
            }
            FUN_00229d88((QDebug *)&pcStack_30,") ");
            iVar18 = iVar18 + *(int *)(&DAT_003cb958 + (ulong)(*(int *)(lVar23 + 8) - 0x1400) * 4) *
                              *(int *)(lVar23 + 4);
          }
          if ((((byte)param_1[0x20] >> 2 & 1) != 0) && (this[0x128] != (Renderer)0x0)) {
            uVar24 = *(undefined4 *)
                      (*(long *)(param_1 + 0x30) + uVar21 * 4 +
                      (long)(*(int *)(param_1 + 0x14) * piVar12[1]));
            FUN_00229d88((QDebug *)&pcStack_30,&DAT_003cc19e);
            uVar7 = FUN_0026117c(uVar24);
            FUN_00229d88(uVar7,")");
          }
          local_48 = local_48 + *(int *)(*(long *)(lVar17 + 0x18) + 4);
          QDebug::~QDebug((QDebug *)&pcStack_30);
        }
        if (*(int *)(param_1 + 0x4c) != 0) {
          if (cVar2 == '\0') {
            lVar8 = *(long *)(param_1 + 0x30) + (long)*(int *)(*(long *)(param_1 + 0x50) + 8);
          }
          else {
            lVar8 = *(long *)(param_1 + 0x40);
          }
          local_20 = 2;
          local_18 = 0;
          local_10 = 0;
          local_8 = "default";
          QMessageLogger::debug();
          uVar7 = FUN_00229d88((QDebug *)&local_28,"  -- Index Data, count:");
          FUN_00252eb0(uVar7,*(undefined4 *)(param_1 + 0x18));
          for (lVar17 = 0; (int)(uint)lVar17 < *(int *)(param_1 + 0x18); lVar17 = lVar17 + 1) {
            if ((uint)lVar17 % 0x18 == 0) {
              endl(local_28);
              FUN_00229d88((QDebug *)&local_28,"  --- ");
            }
            QTextStream::operator<<(local_28,*(ushort *)(lVar8 + lVar17 * 2));
            FUN_00229d54((QDebug *)&local_28);
          }
          QDebug::~QDebug((QDebug *)&local_28);
          for (lVar8 = 0; (int)lVar8 < *(int *)(param_1 + 0x4c); lVar8 = lVar8 + 1) {
            lVar23 = *(long *)(param_1 + 0x50);
            local_8 = "default";
            local_10 = 0;
            lVar17 = lVar23 + lVar8 * 0x10;
            local_20 = 2;
            local_18 = 0;
            QMessageLogger::debug();
            uVar7 = FUN_00229d88((QDebug *)&local_28,"  -- DrawSet: indexCount:");
            uVar7 = FUN_00252eb0(uVar7,*(undefined4 *)(lVar17 + 0xc));
            uVar7 = FUN_00229d88(uVar7," vertices:");
            uVar7 = FUN_00252eb0(uVar7,*(undefined4 *)(lVar23 + lVar8 * 0x10));
            uVar7 = FUN_00229d88(uVar7,&DAT_003cc1e0);
            uVar7 = FUN_00252eb0(uVar7,*(undefined4 *)(lVar17 + 4));
            uVar7 = FUN_00229d88(uVar7," indices:");
            FUN_00252eb0(uVar7,*(undefined4 *)(lVar17 + 8));
            QDebug::~QDebug((QDebug *)&local_28);
          }
        }
      }
      unmap(this,(Buffer *)(param_1 + 0x28),false);
      if (cVar2 != '\0') {
        unmap(this,(Buffer *)(param_1 + 0x38),true);
      }
      cVar2 = FUN_00262bd8();
      if (cVar2 != '\0') {
        local_20 = 2;
        local_18 = 0;
        local_8 = "default";
        local_10 = 0;
        QMessageLogger::debug();
        FUN_00229d88((QDebug *)&local_28,
                     "  --- vertex/index buffers unmapped, batch upload completed...");
        QDebug::~QDebug((QDebug *)&local_28);
      }
      param_1[0x20] = (Batch)((byte)param_1[0x20] & 0xfd);
      cVar2 = FUN_00262ad0();
      if (cVar2 == '\0') {
        return;
      }
      param_1[0x20] = (Batch)((byte)param_1[0x20] | 0x10);
      return;
    }
    cVar2 = FUN_00262bd8();
    if (cVar2 == '\0') {
      return;
    }
    local_20 = 2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug();
    uVar7 = FUN_00229d88(&local_28," Batch: ");
    uVar7 = FUN_002611a4(uVar7,param_1);
    pcVar10 = "is a render node...";
  }
  FUN_00229d88(uVar7,pcVar10);
  QDebug::~QDebug((QDebug *)&local_28);
  return;
}

