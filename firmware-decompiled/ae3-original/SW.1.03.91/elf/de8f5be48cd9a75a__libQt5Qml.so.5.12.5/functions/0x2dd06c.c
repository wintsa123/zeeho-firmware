// 功能：功能未能确认；可见对 QHashData::firstNode、QHashData::nextNode 的调用。
// rea decompile_all
// name: qmlUnregisterType
// address: 0x2dd06c
// body: available
// range: 0x2dd06c-0x2dd257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qmlUnregisterType(int) */

void qmlUnregisterType(int param_1)

{
  long *plVar1;
  ulong uVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  Node *pNVar6;
  undefined8 *puVar7;
  long *plVar8;
  QHashData *this;
  uint uVar9;
  QQmlType *this_00;
  long *plVar10;
  undefined1 auStack_18 [8];
  ulong local_10;
  QQmlType aQStack_8 [8];
  
  uVar4 = FUN_002d7a54();
  FUN_002a403c(auStack_18,uVar4);
  lVar5 = FUN_002d7458();
  FUN_002df3bc((QQmlType *)&local_10,lVar5,param_1);
  uVar2 = local_10;
  if (local_10 != 0) {
    FUN_002dccb0(lVar5 + 0x10,local_10);
    puVar7 = (undefined8 *)(lVar5 + 0x40);
    FUN_002dcd24(lVar5 + 0x18,uVar2);
    FUN_002dcd98(lVar5 + 0x20,uVar2);
    FUN_002dcd98(lVar5 + 0x28,uVar2);
    FUN_002dce0c(lVar5 + 0x30,uVar2);
    FUN_002e0e58(puVar7);
    for (pNVar6 = (Node *)QHashData::firstNode(*(QHashData **)(lVar5 + 0x40)); FUN_002e0e58(puVar7),
        (Node *)*puVar7 != pNVar6; pNVar6 = (Node *)QHashData::nextNode(pNVar6)) {
      FUN_002dcf8c(**(undefined8 **)(pNVar6 + 0x28),uVar2);
    }
    FUN_002c8ddc(lVar5);
    puVar7 = (undefined8 *)FUN_001c02cc(lVar5,param_1);
    this_00 = (QQmlType *)*puVar7;
    QQmlType::QQmlType(aQStack_8);
    QQmlType::operator=(this_00,aQStack_8);
    plVar1 = (long *)(lVar5 + 8);
    QQmlType::~QQmlType(aQStack_8);
    if (*(int *)(*(long *)(lVar5 + 8) + 0x14) != 0) {
      FUN_002e21d0(plVar1);
      lVar5 = *(long *)(lVar5 + 8);
      if (*(int *)(lVar5 + 0x20) == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = (uint)(local_10 >> 0x1f) ^ (uint)local_10 ^ *(uint *)(lVar5 + 0x24);
      }
      plVar8 = (long *)FUN_002e2254(plVar1,(QQmlType *)&local_10,uVar9);
      if (lVar5 != *plVar8) {
        do {
          plVar10 = (long *)*plVar8;
          lVar5 = *plVar10;
          if (lVar5 == *plVar1) {
            bVar3 = false;
          }
          else {
            bVar3 = *(long *)(lVar5 + 0x10) == plVar10[2];
          }
          QQmlType::~QQmlType((QQmlType *)(plVar10 + 2));
          QHashData::freeNode((void *)*plVar1);
          *plVar8 = lVar5;
          this = (QHashData *)*plVar1;
          *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
        } while (bVar3);
        QHashData::hasShrunk(this);
      }
    }
  }
  QQmlType::~QQmlType((QQmlType *)&local_10);
  FUN_002a4078(auStack_18);
  return;
}

