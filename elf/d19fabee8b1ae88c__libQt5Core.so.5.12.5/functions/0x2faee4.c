// 功能：功能未能确认；可见对 QMetaType::typeName、QByteArray::reallocData 的调用。
// rea decompile_all
// name: FUN_002faee4
// address: 0x2faee4
// body: available
// range: 0x2faee4-0x2fb077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002faee4(void)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  QByteArray *pQVar9;
  undefined4 *local_8;
  
  iVar6 = DAT_00506cc0;
  if (DAT_00506cc0 == 0) {
    pcVar7 = (char *)QMetaType::typeName(0x29);
    pcVar8 = (char *)QMetaType::typeName(0x29);
    iVar4 = FUN_001b3718(pcVar7);
    iVar5 = FUN_001b3718(pcVar8);
    local_8 = &QArrayData::shared_null;
    cVar3 = FUN_0019a450();
    iVar6 = iVar4 + 8 + iVar5;
    uVar1 = iVar6 + 2;
    if ((cVar3 == '\0') && (iVar6 + 3U <= (local_8[2] & 0x7fffffff))) {
      *(byte *)((long)local_8 + 0xb) = *(byte *)((long)local_8 + 0xb) | 0x80;
    }
    else {
      uVar2 = local_8[1];
      if ((uint)local_8[1] < uVar1) {
        uVar2 = uVar1;
      }
      QByteArray::reallocData((QByteArray *)&local_8,uVar2 + 1);
    }
                    /* try { // try from 002faf94 to 002fb073 has its CatchHandler @ 002fb078 */
    pQVar9 = (QByteArray *)QByteArray::append((QByteArray *)&local_8,"QPair",5);
    pQVar9 = (QByteArray *)QByteArray::append(pQVar9,'<');
    pQVar9 = (QByteArray *)QByteArray::append(pQVar9,pcVar7,iVar4);
    pQVar9 = (QByteArray *)QByteArray::append(pQVar9,',');
    QByteArray::append(pQVar9,pcVar8,iVar5);
    cVar3 = QByteArray::endsWith((QByteArray *)&local_8,'>');
    if (cVar3 != '\0') {
      QByteArray::append((QByteArray *)&local_8,' ');
    }
    QByteArray::append((QByteArray *)&local_8,'>');
    iVar6 = QMetaType::registerNormalizedType
                      ((QByteArray *)&local_8,&LAB_002fabd8,&LAB_002fab6c,0x20,0x107,0);
    if (0 < iVar6) {
      FUN_002fae2c();
    }
    DAT_00506cc0 = iVar6;
    FUN_00198484((QByteArray *)&local_8);
  }
  return iVar6;
}

