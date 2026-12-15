// 功能：功能未能确认；可见对 QMetaType::typeName、strlen 的调用。
// rea decompile_all
// name: FUN_003d6ddc
// address: 0x3d6ddc
// body: available
// range: 0x3d6ddc-0x3d6ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003d6ddc(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  char *__s;
  size_t sVar4;
  char *pcVar5;
  undefined8 *local_8;
  
  iVar3 = DAT_004a3620;
  if (DAT_004a3620 == 0) {
    __s = (char *)QMetaType::typeName(0x19);
    if (__s == (char *)0x0) {
      iVar3 = 0;
    }
    else {
      sVar4 = strlen(__s);
      iVar3 = (int)sVar4;
    }
    local_8 = &QArrayData::shared_null;
    FUN_00389d68(&local_8,iVar3 + 0xb);
    cVar1 = QByteArray::append((char *)&local_8,0x43a30e);
    pcVar5 = (char *)QByteArray::append(cVar1);
    QByteArray::append(pcVar5,(int)__s);
    cVar2 = (char)&local_8;
    cVar1 = QByteArray::endsWith(cVar2);
    if (cVar1 != '\0') {
      QByteArray::append(cVar2);
    }
    QByteArray::append(cVar2);
    iVar3 = QMetaType::registerNormalizedType(&local_8,FUN_003d6a6c,FUN_003d6af4,8,0x107,0);
    if (0 < iVar3) {
      FUN_003d6d24();
    }
    DAT_004a3620 = iVar3;
    FUN_002016dc(&local_8);
  }
  return iVar3;
}

