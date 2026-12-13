// 功能：QQmlContextData：查找 ObjectId。
// rea decompile_all
// name: QQmlContextData::findObjectId
// address: 0x2d419c
// body: available
// range: 0x2d419c-0x2d42e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlContextData::findObjectId(QObject const*) const */

void QQmlContextData::findObjectId(QObject *param_1)

{
  char cVar1;
  undefined8 uVar2;
  ulong uVar3;
  QVariant *pQVar4;
  long in_x1;
  ulong uVar5;
  long lVar6;
  undefined8 *in_x8;
  uint uVar7;
  long lVar8;
  undefined1 local_18 [8];
  QVariant aQStack_10 [16];
  
  uVar2 = propertyNames((QQmlContextData *)param_1);
  if (*(long *)(param_1 + 0x38) != 0) {
    uVar3 = 0;
    do {
      uVar5 = uVar3 & 0xffffffff;
      if (*(int *)(param_1 + 0xa0) <= (int)uVar3) {
        if (*(long *)(param_1 + 0x18) == 0) goto LAB_002d42cc;
        lVar8 = *(long *)(*(long *)(param_1 + 0x18) + 8);
        uVar7 = 0;
        goto LAB_002d425c;
      }
      lVar8 = uVar3 * 0x30;
      uVar3 = uVar3 + 1;
    } while (in_x1 != *(long *)(*(long *)(param_1 + 0x98) + lVar8 + 8));
LAB_002d4208:
    FUN_002188c8(uVar2,uVar5);
    return;
  }
LAB_002d4214:
  *in_x8 = &QArrayData::shared_null;
  return;
LAB_002d425c:
  lVar6 = *(long *)(lVar8 + 0x78);
  if (*(int *)(lVar6 + 0xc) - *(int *)(lVar6 + 8) <= (int)uVar7) goto LAB_002d42cc;
  pQVar4 = (QVariant *)FUN_002d48c8(lVar8 + 0x78,uVar7);
  ::QVariant::QVariant(aQStack_10,0x27,local_18,1);
  cVar1 = ::QVariant::cmp(pQVar4);
  ::QVariant::~QVariant(aQStack_10);
  if (cVar1 != '\0') {
    uVar5 = (ulong)uVar7;
    goto LAB_002d4208;
  }
  uVar7 = uVar7 + 1;
  goto LAB_002d425c;
LAB_002d42cc:
  if (*(QObject **)(param_1 + 0xa8) != (QObject *)0x0) {
    findObjectId(*(QObject **)(param_1 + 0xa8));
    return;
  }
  goto LAB_002d4214;
}

