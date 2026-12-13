// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QFileInfo::isRelative 的调用。
// rea decompile_all
// name: FUN_00125c10
// address: 0x125c10
// body: available
// range: 0x125c10-0x125df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00125c10(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined8 uVar4;
  QString *pQVar5;
  undefined8 local_30;
  QDir aQStack_28 [8];
  long local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  FUN_0012532c((QString *)&local_30);
  QFileInfo::QFileInfo((QFileInfo *)&local_18,(QString *)&local_30);
  cVar3 = FUN_00125458((QString *)&local_30);
  if (cVar3 == '\0') {
    cVar3 = QFileInfo::isRelative();
    if (cVar3 == '\0') {
      QFileInfo::absolutePath();
    }
    else {
      FUN_00125880((QString *)&local_10,param_2,param_3);
    }
  }
  else {
    QFileInfo::path();
  }
  uVar4 = local_30;
  local_30 = local_10;
  local_10 = (undefined8 *)uVar4;
  FUN_001178b8((QString *)&local_10);
  QFileInfo::~QFileInfo((QFileInfo *)&local_18);
  local_10 = &QArrayData::shared_null;
  QDir::QDir(aQStack_28,(QString *)&local_10);
  FUN_001178b8((QString *)&local_10);
  QDir::setFilter(aQStack_28,0x6002);
  QDir::setPath((QString *)aQStack_28);
  cVar3 = QDir::cd((QString *)aQStack_28);
  if (cVar3 != '\0') {
    local_10 = &QArrayData::shared_null;
    local_8 = &QArrayData::shared_null;
    QDir::entryList(&local_20,aQStack_28,0xffffffff);
    iVar1 = *(int *)(local_20 + 0xc);
    pQVar5 = (QString *)(local_20 + 0x10 + (long)*(int *)(local_20 + 8) * 8);
    do {
      if (pQVar5 == (QString *)(local_20 + 0x10 + (long)iVar1 * 8)) goto LAB_00125d54;
      cVar3 = QLibrary::isLibrary(pQVar5);
      pQVar5 = pQVar5 + 8;
    } while (cVar3 == '\0');
    QDir::absoluteFilePath((QString *)aQStack_28);
    puVar2 = local_18;
    local_18 = local_10;
    local_10 = puVar2;
    FUN_001178b8((QFileInfo *)&local_18);
LAB_00125d54:
    QDir::absolutePath();
    puVar2 = local_18;
    local_18 = local_8;
    local_8 = puVar2;
    FUN_001178b8((QFileInfo *)&local_18);
    uVar4 = FUN_001269d0(param_1 + 0x20,param_3);
    FUN_0012678c(uVar4,(QString *)&local_10);
    FUN_001267c0(&local_20);
    FUN_0012673c((QString *)&local_10);
  }
  QDir::~QDir(aQStack_28);
  FUN_001178b8((QString *)&local_30);
  return;
}

