// 功能：功能未能确认；可见对 QQmlFile::urlToLocalFileOrQrc、QUrl::QUrl 的调用。
// rea decompile_all
// name: FUN_00106e40
// address: 0x106e40
// body: available
// range: 0x106e40-0x106fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2198709629f8107297bcc45cc7e47b7da841be233b35f80a76566c2eb721ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00106e40(undefined8 param_1,QUrl *param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  ulong uVar5;
  undefined1 auStack_30 [8];
  QUrl aQStack_28 [8];
  QString aQStack_20 [8];
  long local_18;
  long local_10;
  long local_8;
  
  QQmlFile::urlToLocalFileOrQrc(param_2);
  QUrl::QUrl(aQStack_28,auStack_30,0);
  QUrl::path(aQStack_20,aQStack_28,0x7f00000);
  QUrl::scheme();
  iVar2 = *(int *)(local_8 + 4);
  FUN_00108680((QString *)&local_8);
  if (iVar2 != 0) {
    QUrl::scheme();
    local_10 = local_18;
    FUN_00108590();
    cVar4 = FUN_00108624(local_10);
    if ((cVar4 != '\0') || ((*(uint *)(local_10 + 8) & 0x7fffffff) < *(int *)(local_10 + 4) + 2U)) {
      QString::reallocData((uint)&local_10,(bool)((char)*(undefined4 *)(local_10 + 4) + '\x02'));
    }
    uVar3 = *(uint *)(local_10 + 4);
    *(uint *)(local_10 + 4) = uVar3 + 1;
    lVar1 = local_10 + *(long *)(local_10 + 0x10);
    uVar5 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1;
    *(undefined2 *)(lVar1 + uVar5) = 0x3a;
    *(undefined2 *)(lVar1 + uVar5 + 2) = 0;
    local_8 = local_10;
    FUN_00108590();
    QString::append((QString *)&local_8);
    QString::operator=(aQStack_20,(QString *)&local_8);
    FUN_00108680((QString *)&local_8);
    FUN_00108680(&local_10);
    FUN_00108680(&local_18);
  }
  QDir::cleanPath(aQStack_20);
  FUN_00108680(aQStack_20);
  QUrl::~QUrl(aQStack_28);
  FUN_00108680(auStack_30);
  return param_1;
}

