// 功能：功能未能确认；可见对 QAbstractListModel::QAbstractListModel、QQmlParserStatus::QQmlParserStatus 的调用。
// rea decompile_all
// name: FUN_001081b8
// address: 0x1081b8
// body: available
// range: 0x1081b8-0x108347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2198709629f8107297bcc45cc7e47b7da841be233b35f80a76566c2eb721ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001081b8(QAbstractListModel *param_1,QObject *param_2)

{
  long lVar1;
  void *pvVar2;
  QByteArray *pQVar3;
  undefined4 local_4;
  
  QAbstractListModel::QAbstractListModel(param_1,param_2);
  QQmlParserStatus::QQmlParserStatus((QQmlParserStatus *)(param_1 + 0x10));
  *(undefined ***)param_1 = &PTR_LAB_0011c7d8;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_0011c968;
  pvVar2 = operator_new(0xb0);
  FUN_00108984(pvVar2,param_1);
  *(void **)(param_1 + 0x20) = pvVar2;
  lVar1 = (long)pvVar2 + 0x88;
  local_4 = 0x101;
  pQVar3 = (QByteArray *)FUN_00108dd0(lVar1,&local_4);
  QByteArray::operator=(pQVar3,"fileName");
  local_4 = 0x102;
  pQVar3 = (QByteArray *)FUN_00108dd0(lVar1,&local_4);
  QByteArray::operator=(pQVar3,"filePath");
  local_4 = 0x103;
  pQVar3 = (QByteArray *)FUN_00108dd0(lVar1,&local_4);
  QByteArray::operator=(pQVar3,"fileBaseName");
  local_4 = 0x104;
  pQVar3 = (QByteArray *)FUN_00108dd0(lVar1,&local_4);
  QByteArray::operator=(pQVar3,"fileSuffix");
  local_4 = 0x105;
  pQVar3 = (QByteArray *)FUN_00108dd0(lVar1,&local_4);
  QByteArray::operator=(pQVar3,"fileSize");
  local_4 = 0x106;
  pQVar3 = (QByteArray *)FUN_00108dd0(lVar1,&local_4);
  QByteArray::operator=(pQVar3,"fileModified");
  local_4 = 0x107;
  pQVar3 = (QByteArray *)FUN_00108dd0(lVar1,&local_4);
  QByteArray::operator=(pQVar3,"fileAccessed");
  local_4 = 0x108;
  pQVar3 = (QByteArray *)FUN_00108dd0(lVar1,&local_4);
  QByteArray::operator=(pQVar3,"fileIsDir");
  local_4 = 0x109;
  pQVar3 = (QByteArray *)FUN_00108dd0(lVar1,&local_4);
  QByteArray::operator=(pQVar3,"fileURL");
  FUN_00106aac(pvVar2);
  return;
}

