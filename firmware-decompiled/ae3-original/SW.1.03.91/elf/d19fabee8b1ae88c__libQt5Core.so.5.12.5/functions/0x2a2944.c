// 功能：功能未能确认；可见对 QMetaType::typeName、strlen 的调用。
// rea decompile_all
// name: FUN_002a2944
// address: 0x2a2944
// body: available
// range: 0x2a2944-0x2a2aa3 inclusive
// range: 0x2a2ab8-0x2a2abf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002a2944(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  char *__s;
  size_t sVar4;
  QByteArray *pQVar5;
  undefined4 *local_8;
  
  iVar3 = FUN_001945a4(&DAT_00504650);
  if (iVar3 == 0) {
    __s = (char *)QMetaType::typeName(2);
    if (__s == (char *)0x0) {
      iVar3 = 0;
    }
    else {
      sVar4 = strlen(__s);
      iVar3 = (int)sVar4;
    }
    local_8 = &QArrayData::shared_null;
    cVar2 = FUN_0019a450();
    if ((cVar2 == '\0') && (iVar3 + 0xcU <= (local_8[2] & 0x7fffffff))) {
      *(byte *)((long)local_8 + 0xb) = *(byte *)((long)local_8 + 0xb) | 0x80;
    }
    else {
      uVar1 = local_8[1];
      if ((uint)local_8[1] < iVar3 + 0xbU) {
        uVar1 = iVar3 + 0xbU;
      }
      QByteArray::reallocData((QByteArray *)&local_8,uVar1 + 1);
    }
                    /* try { // try from 002a29d0 to 002a2a9f has its CatchHandler @ 002a2aa4 */
    pQVar5 = (QByteArray *)QByteArray::append((QByteArray *)&local_8,"QVector",7);
    pQVar5 = (QByteArray *)QByteArray::append(pQVar5,'<');
    QByteArray::append(pQVar5,__s,iVar3);
    cVar2 = QByteArray::endsWith((QByteArray *)&local_8,'>');
    if (cVar2 != '\0') {
      QByteArray::append((QByteArray *)&local_8,' ');
    }
    QByteArray::append((QByteArray *)&local_8,'>');
    iVar3 = QMetaType::registerNormalizedType
                      ((QByteArray *)&local_8,&LAB_002a10cc,FUN_002a071c,8,0x107,0);
    if (0 < iVar3) {
      FUN_002a288c();
    }
    DAT_00504650 = iVar3;
    FUN_00198484((QByteArray *)&local_8);
  }
  return iVar3;
}

