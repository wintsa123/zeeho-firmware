// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QRegularExpression::QRegularExpression 的调用。
// rea decompile_all
// name: QEglFSDeviceIntegration::framebufferIndex
// address: 0x12ce54
// body: available
// range: 0x12ce54-0x12cfcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSDeviceIntegration::framebufferIndex() const */

undefined4 __thiscall QEglFSDeviceIntegration::framebufferIndex(QEglFSDeviceIntegration *this)

{
  char *pcVar1;
  char *__s;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  size_t sVar5;
  long lVar6;
  QRegularExpression aQStack_20 [8];
  QRegularExpressionMatch aQStack_18 [8];
  long local_10;
  undefined8 *local_8;
  
  local_8 = (undefined8 *)QString::fromLatin1_helper("fb(\\d+)",7);
  QRegularExpression::QRegularExpression(aQStack_20,&local_8,0);
  FUN_0012c1dc(&local_8);
  (**(code **)(*(long *)this + 0xe8))(&local_10,this);
  cVar2 = QByteArray::isNull();
  if (cVar2 == '\0') {
    __s = (char *)(local_10 + *(long *)(local_10 + 0x10));
    if (__s == (char *)0x0) {
      uVar4 = 0;
    }
    else {
      lVar6 = 0;
      do {
        uVar4 = (uint)lVar6;
        if (*(uint *)(local_10 + 4) <= uVar4) break;
        pcVar1 = __s + lVar6;
        lVar6 = lVar6 + 1;
      } while (*pcVar1 != '\0');
    }
    if (__s != (char *)0x0 && uVar4 == 0xffffffff) {
      sVar5 = strlen(__s);
      uVar4 = (uint)sVar5;
    }
    QString::fromLocal8Bit_helper(__s,uVar4);
  }
  else {
    local_8 = &QArrayData::shared_null;
  }
  QRegularExpression::match(aQStack_18,aQStack_20,&local_8,0,0,0);
  FUN_0012c1dc(&local_8);
  FUN_0012c198(&local_10);
  cVar2 = QRegularExpressionMatch::hasMatch();
  if (cVar2 == '\0') {
    uVar3 = 0;
  }
  else {
    QRegularExpressionMatch::captured((int)aQStack_18);
    uVar3 = QString::toInt((bool *)&local_8,0);
    FUN_0012c1dc(&local_8);
  }
  QRegularExpressionMatch::~QRegularExpressionMatch(aQStack_18);
  QRegularExpression::~QRegularExpression(aQStack_20);
  return uVar3;
}

