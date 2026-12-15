// 功能：功能未能确认；可见对 QHashData::firstNode、QHashData::nextNode 的调用。
// rea decompile_all
// name: QQmlMetaType::freeUnusedTypesAndCaches
// address: 0x2dd258
// body: available
// range: 0x2dd258-0x2dd453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlMetaType::freeUnusedTypesAndCaches() */

void QQmlMetaType::freeUnusedTypesAndCaches(void)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  Node *pNVar8;
  int *piVar9;
  QQmlType *this;
  undefined1 auStack_10 [8];
  QQmlType aQStack_8 [8];
  
  uVar4 = FUN_002d7a54();
  FUN_002a403c(auStack_10,uVar4);
  lVar5 = FUN_002d7458();
  if (lVar5 != 0) {
    do {
      FUN_002c8ddc(lVar5);
      puVar6 = (undefined8 *)FUN_001b99a4(lVar5);
      bVar2 = false;
      while( true ) {
        FUN_002c8ddc(lVar5);
        puVar7 = (undefined8 *)FUN_001b9ac0(lVar5);
        if (puVar6 == puVar7) break;
        piVar9 = *(int **)*puVar6;
        if ((piVar9 == (int *)0x0) || (*piVar9 != 1)) {
          puVar6 = puVar6 + 1;
        }
        else {
          puVar7 = (undefined8 *)(lVar5 + 0x40);
          FUN_002dccb0(lVar5 + 0x10,piVar9);
          FUN_002dcd24(lVar5 + 0x18,piVar9);
          FUN_002dcd98(lVar5 + 0x20,piVar9);
          FUN_002dcd98(lVar5 + 0x28,piVar9);
          FUN_002dce0c(lVar5 + 0x30,piVar9);
          FUN_002e0e58(puVar7);
          for (pNVar8 = (Node *)QHashData::firstNode(*(QHashData **)(lVar5 + 0x40));
              FUN_002e0e58(puVar7), (Node *)*puVar7 != pNVar8;
              pNVar8 = (Node *)QHashData::nextNode(pNVar8)) {
            FUN_002dcf8c(**(undefined8 **)(pNVar8 + 0x28),piVar9);
          }
          this = (QQmlType *)*puVar6;
          QQmlType::QQmlType(aQStack_8);
          bVar2 = true;
          QQmlType::operator=(this,aQStack_8);
          QQmlType::~QQmlType(aQStack_8);
        }
      }
    } while (bVar2);
    plVar1 = (long *)(lVar5 + 0x88);
    do {
      FUN_002dfcdc(plVar1);
      bVar2 = false;
      pNVar8 = (Node *)QHashData::firstNode((QHashData *)*plVar1);
      while (FUN_002dfcdc(plVar1), (Node *)*plVar1 != pNVar8) {
        iVar3 = FUN_0020f97c(*(long *)(pNVar8 + 0x18) + 8);
        if (iVar3 == 1) {
          uVar4 = *(undefined8 *)(pNVar8 + 0x18);
          *(undefined8 *)(pNVar8 + 0x18) = 0;
          pNVar8 = (Node *)FUN_002e171c(plVar1,pNVar8);
          FUN_001c03c0(uVar4);
          bVar2 = true;
        }
        else {
          pNVar8 = (Node *)QHashData::nextNode(pNVar8);
        }
      }
    } while (bVar2);
  }
  FUN_002a4078(auStack_10);
  return;
}

