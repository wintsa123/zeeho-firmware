// 功能：功能未能确认；可见对 QV4::Value::toQString、QMimeData::data 的调用。
// rea decompile_all
// name: FUN_0033b0f0
// address: 0x33b0f0
// body: available
// range: 0x33b0f0-0x33b233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033b0f0(long param_1,long *param_2)

{
  char *pcVar1;
  char *__s;
  char cVar2;
  uint uVar3;
  size_t sVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  QString *pQVar8;
  undefined8 *puVar9;
  undefined1 auStack_18 [8];
  undefined8 *local_10;
  long local_8;
  
  iVar7 = (int)*(undefined8 *)(*param_2 + 0x28);
  if (iVar7 == 0) {
    return;
  }
  pQVar8 = (QString *)param_2[2];
  puVar9 = *(undefined8 **)(pQVar8 + 8);
  if (iVar7 < 1) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined8 *)(*param_2 + 0x30);
  }
  *(undefined8 **)(pQVar8 + 8) = puVar9 + 1;
  *puVar9 = uVar6;
  QV4::Value::toQString();
  QMimeData::data(*(QString **)(*(long *)(param_1 + 0x18) + 0x40));
  cVar2 = QByteArray::isNull();
  if (cVar2 == '\0') {
    __s = (char *)(local_8 + *(long *)(local_8 + 0x10));
    if (__s == (char *)0x0) {
      uVar3 = 0;
    }
    else {
      lVar5 = 0;
      do {
        uVar3 = (uint)lVar5;
        if (*(uint *)(local_8 + 4) <= uVar3) break;
        pcVar1 = __s + lVar5;
        lVar5 = lVar5 + 1;
      } while (*pcVar1 != '\0');
    }
    if (__s != (char *)0x0 && uVar3 == 0xffffffff) {
      sVar4 = strlen(__s);
      uVar3 = (uint)sVar4;
    }
    QString::fromUtf8_helper(__s,uVar3);
  }
  else {
    local_10 = &QArrayData::shared_null;
  }
  FUN_0021778c(&local_8);
  uVar6 = QV4::ExecutionEngine::newString(pQVar8);
  *(undefined8 *)param_2[1] = uVar6;
  FUN_0021a56c(&local_10);
  FUN_0021a56c(auStack_18);
  *(undefined8 **)(pQVar8 + 8) = puVar9;
  return;
}

