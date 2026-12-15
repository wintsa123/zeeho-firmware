// 功能：功能未能确认；可见对 QMetaType::typeName、strlen 的调用。
// rea decompile_all
// name: FUN_00117068
// address: 0x117068
// body: available
// range: 0x117068-0x1171b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00117068(void)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  char *__s;
  size_t sVar5;
  char *pcVar6;
  undefined8 *local_8;
  
  iVar4 = DAT_0012f840;
  if (DAT_0012f840 == 0) {
    __s = (char *)QMetaType::typeName(0x11);
    if (__s == (char *)0x0) {
      iVar4 = 0;
    }
    else {
      sVar5 = strlen(__s);
      iVar4 = (int)sVar5;
    }
    local_8 = &QArrayData::shared_null;
    if (((uint)QArrayData::shared_null < 2) && (iVar4 + 10U <= (_putString & 0x7fffffff))) {
      _putString = _putString | 0x80000000;
    }
    else {
      uVar1 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < iVar4 + 9U) {
        uVar1 = iVar4 + 9U;
      }
      QByteArray::reallocData(&local_8,uVar1 + 1);
    }
    cVar2 = QByteArray::append((char *)&local_8,0x11af2f);
    pcVar6 = (char *)QByteArray::append(cVar2);
    QByteArray::append(pcVar6,(int)__s);
    cVar3 = (char)&local_8;
    cVar2 = QByteArray::endsWith(cVar3);
    if (cVar2 != '\0') {
      QByteArray::append(cVar3);
    }
    QByteArray::append(cVar3);
    iVar4 = QMetaType::registerNormalizedType(&local_8,&LAB_00116fac,FUN_001171e4,8,0x107,0);
    if (0 < iVar4) {
      FUN_00116fb0();
    }
    DAT_0012f840 = iVar4;
    FUN_00111940(&local_8);
  }
  return iVar4;
}

