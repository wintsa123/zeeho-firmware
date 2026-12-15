// 功能：功能未能确认；可见对 matchRule、QHashData::nextNode 的调用。
// rea decompile_all
// name: QCss::StyleSelector::styleRulesForNode
// address: 0x2dcc60
// body: available
// range: 0x2dcc60-0x2dd06f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::StyleSelector::styleRulesForNode(QCss::StyleSelector::NodePtr) */

long * QCss::StyleSelector::styleRulesForNode
                 (long *param_1,StyleSelector *param_2,undefined8 param_3)

{
  long *plVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  QString *pQVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  Node *pNVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  undefined8 *local_20;
  undefined1 auStack_18 [8];
  undefined8 local_10;
  undefined8 uStack_8;
  
  *param_1 = (long)&QArrayData::shared_null;
  if (*(int *)(*(long *)(param_2 + 8) + 4) != 0) {
    local_20 = &QMapDataBase::shared_null;
    for (lVar11 = 0; lVar10 = *(long *)(param_2 + 8), (int)lVar11 < *(int *)(lVar10 + 4);
        lVar11 = lVar11 + 1) {
      plVar1 = (long *)(lVar10 + *(long *)(lVar10 + 0x10) + lVar11 * 0x38);
      for (lVar10 = 0; lVar8 = *plVar1, (int)lVar10 < *(int *)(lVar8 + 4); lVar10 = lVar10 + 1) {
        matchRule(param_2,param_3,lVar8 + *(long *)(lVar8 + 0x10) + lVar10 * 0x18,(int)plVar1[4],
                  *(undefined4 *)((long)plVar1 + 0x24),&local_20);
      }
      if (*(int *)(plVar1[6] + 0x14) != 0) {
        (**(code **)(*(long *)param_2 + 0x28))(&uStack_8,param_2,param_3);
        for (iVar12 = 0; iVar4 = FUN_001fa21c(&uStack_8), iVar12 < iVar4; iVar12 = iVar12 + 1) {
          pQVar5 = (QString *)FUN_0020da18(&uStack_8,iVar12);
          puVar6 = (undefined8 *)FUN_002e16a8(plVar1 + 6,pQVar5,0);
          for (pNVar9 = (Node *)*puVar6; (Node *)plVar1[6] != pNVar9;
              pNVar9 = (Node *)QHashData::nextNode(pNVar9)) {
            cVar3 = ::operator==((QString *)(pNVar9 + 0x10),pQVar5);
            if (cVar3 == '\0') break;
            matchRule(param_2,param_3,pNVar9 + 0x18,(int)plVar1[4],
                      *(undefined4 *)((long)plVar1 + 0x24),&local_20);
          }
        }
        FUN_001fdc70(&uStack_8);
      }
      if (*(int *)(plVar1[5] + 0x14) != 0) {
        (**(code **)(*(long *)param_2 + 0x30))(auStack_18,param_2,param_3);
        for (iVar12 = 0; iVar4 = FUN_001fa21c(auStack_18), iVar12 < iVar4; iVar12 = iVar12 + 1) {
          puVar6 = (undefined8 *)FUN_0020da18(auStack_18,iVar12);
          local_10 = *puVar6;
          FUN_001f36c8();
          if (*(int *)(param_2 + 0x18) == 0) {
            QString::toLower_helper((QString *)&local_10);
            uVar2 = local_10;
            local_10 = uStack_8;
            uStack_8 = uVar2;
            FUN_001f37ac(&uStack_8);
          }
          puVar6 = (undefined8 *)FUN_002e16a8(plVar1 + 5,(QString *)&local_10,0);
          for (pNVar9 = (Node *)*puVar6; (Node *)plVar1[5] != pNVar9;
              pNVar9 = (Node *)QHashData::nextNode(pNVar9)) {
            cVar3 = ::operator==((QString *)(pNVar9 + 0x10),(QString *)&local_10);
            if (cVar3 == '\0') break;
            matchRule(param_2,param_3,pNVar9 + 0x18,(int)plVar1[4],
                      *(undefined4 *)((long)plVar1 + 0x24),&local_20);
          }
          FUN_001f37ac((QString *)&local_10);
        }
        FUN_001fdc70(auStack_18);
      }
      if (*(int *)(*(long *)(param_2 + 0x10) + 4) != 0) {
        for (lVar10 = 0; lVar8 = plVar1[1], (int)lVar10 < *(int *)(lVar8 + 4); lVar10 = lVar10 + 1)
        {
          cVar3 = QtPrivate::QStringList_contains
                            (lVar8 + lVar10 * 0x10 + *(long *)(lVar8 + 0x10),param_2 + 0x10,0);
          if (cVar3 != '\0') {
            for (lVar8 = 0; lVar7 = plVar1[1],
                lVar7 = *(long *)(lVar7 + lVar10 * 0x10 + *(long *)(lVar7 + 0x10) + 8),
                (int)lVar8 < *(int *)(lVar7 + 4); lVar8 = lVar8 + 1) {
              matchRule(param_2,param_3,lVar7 + *(long *)(lVar7 + 0x10) + lVar8 * 0x18,
                        (int)plVar1[4],*(undefined4 *)((long)plVar1 + 0x24),&local_20);
            }
          }
        }
      }
    }
    if ((int)(*(uint *)(*param_1 + 8) & 0x7fffffff) < *(int *)((long)local_20 + 4)) {
      FUN_002e3b80(param_1,*(undefined4 *)(*param_1 + 4),*(int *)((long)local_20 + 4),0);
    }
    cVar3 = FUN_001f4c20(*param_1);
    if ((cVar3 == '\0') && (lVar10 = *param_1, lVar11 = FUN_002e37c4(0,2), lVar10 != lVar11)) {
      *(byte *)(*param_1 + 0xb) = *(byte *)(*param_1 + 0xb) | 0x80;
    }
    if (local_20[2] != 0) {
      puVar6 = (undefined8 *)local_20[4];
      while( true ) {
        if (puVar6 == local_20 + 1) break;
        FUN_002e3e00(param_1,puVar6 + 4);
        puVar6 = (undefined8 *)QMapNodeBase::nextNode();
      }
    }
    cVar3 = FUN_001f3758();
    if (cVar3 == '\0') {
      FUN_002e1660(local_20);
    }
  }
  return param_1;
}

