// 功能：功能未能确认；可见对 QJSValue、QHashData::freeNode 的调用。
// rea decompile_all
// name: QQmlType::SingletonInstanceInfo::destroy
// address: 0x2d839c
// body: available
// range: 0x2d839c-0x2d8517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlType::SingletonInstanceInfo::destroy(QQmlEngine*) */

void __thiscall
QQmlType::SingletonInstanceInfo::destroy(SingletonInstanceInfo *this,QQmlEngine *param_1)

{
  SingletonInstanceInfo *pSVar1;
  bool bVar2;
  char cVar3;
  long *plVar4;
  QHashData *pQVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  byte *pbVar9;
  undefined8 uVar10;
  long lVar11;
  QQmlEngine *local_8;
  
  pSVar1 = this + 0x28;
  local_8 = param_1;
  if (*(int *)(*(long *)(this + 0x28) + 0x14) != 0) {
    FUN_002dfd60(pSVar1);
    plVar4 = (long *)FUN_002dff44(pSVar1,&local_8,0);
    if (*plVar4 != *(long *)(this + 0x28)) {
      do {
        plVar8 = (long *)*plVar4;
        lVar11 = *plVar8;
        if (lVar11 == *(long *)pSVar1) {
          bVar2 = false;
        }
        else {
          bVar2 = *(long *)(lVar11 + 0x10) == plVar8[2];
        }
        QJSValue::~QJSValue((QJSValue *)(plVar8 + 3));
        QHashData::freeNode(*(void **)pSVar1);
        *plVar4 = lVar11;
        pQVar5 = *(QHashData **)pSVar1;
        *(int *)(pQVar5 + 0x14) = *(int *)(pQVar5 + 0x14) + -1;
      } while (bVar2);
      QHashData::hasShrunk(pQVar5);
    }
  }
  if (*(int *)(*(long *)(this + 0x30) + 0x14) != 0) {
    FUN_002dfde4(this + 0x30);
    puVar6 = (undefined8 *)FUN_002dfeb8(this + 0x30,&local_8,0);
    puVar7 = (undefined8 *)*puVar6;
    if (puVar7 != *(undefined8 **)(this + 0x30)) {
      uVar10 = *puVar7;
      plVar4 = (long *)puVar7[3];
      QHashData::freeNode(*(undefined8 **)(this + 0x30));
      *puVar6 = uVar10;
      pQVar5 = *(QHashData **)(this + 0x30);
      *(int *)(pQVar5 + 0x14) = *(int *)(pQVar5 + 0x14) + -1;
      QHashData::hasShrunk(pQVar5);
      if (plVar4 != (long *)0x0) {
        if ((*(byte *)(plVar4[1] + 0x20) & 0xc) == 0) {
          pbVar9 = *(byte **)(plVar4[1] + 0x60);
        }
        else {
          pbVar9 = (byte *)0x0;
        }
        cVar3 = QUrl::isEmpty();
        if (((cVar3 == '\0') || (pbVar9 == (byte *)0x0)) || ((*pbVar9 & 0xc) != 0xc)) {
          (**(code **)(*plVar4 + 0x20))(plVar4);
        }
      }
    }
  }
  return;
}

