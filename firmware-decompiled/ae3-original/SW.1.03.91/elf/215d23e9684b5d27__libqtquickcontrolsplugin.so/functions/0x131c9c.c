// 功能：功能未能确认；可见对 QMetaObject::className、strlen 的调用。
// rea decompile_all
// name: FUN_00131c9c
// address: 0x131c9c
// body: available
// range: 0x131c9c-0x131db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00131c9c(void)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  char *__s;
  size_t sVar5;
  QArrayData *local_8;
  
  iVar4 = DAT_00150e60;
  if (DAT_00150e60 == 0) {
    __s = (char *)QMetaObject::className();
    local_8 = (QArrayData *)&QArrayData::shared_null;
    sVar5 = strlen(__s);
    uVar1 = (int)sVar5 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar5 + 2U <= (_QIcon & 0x7fffffff))) {
      _QIcon = _QIcon | 0x80000000;
    }
    else {
      uVar2 = *(uint *)(local_8 + 4);
      if (*(uint *)(local_8 + 4) < uVar1) {
        uVar2 = uVar1;
      }
      QByteArray::reallocData(&local_8,uVar2 + 1);
    }
    cVar3 = QByteArray::append((char *)&local_8);
    QByteArray::append(cVar3);
    iVar4 = QMetaType::registerNormalizedType
                      (&local_8,FUN_00116794,FUN_00116798,8,0x10c,&PTR_staticMetaObject_0014f620);
    DAT_00150e60 = iVar4;
    cVar3 = FUN_001177c4(local_8);
    if (cVar3 == '\0') {
      QArrayData::deallocate(local_8,1,8);
    }
  }
  return iVar4;
}

