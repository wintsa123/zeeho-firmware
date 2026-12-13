// 功能：功能未能确认；可见对 QMetaObject::className、strlen 的调用。
// rea decompile_all
// name: FUN_001092c4
// address: 0x1092c4
// body: available
// range: 0x1092c4-0x109403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2198709629f8107297bcc45cc7e47b7da841be233b35f80a76566c2eb721ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001092c4(QByteArray *param_1,long param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  char *__s;
  size_t sVar6;
  undefined8 *local_8;
  
  if (param_2 == 0) {
    iVar4 = DAT_0011d5a0;
    if (DAT_0011d5a0 == 0) {
      __s = (char *)QMetaObject::className();
      local_8 = &QArrayData::shared_null;
      sVar6 = strlen(__s);
      uVar1 = (int)sVar6 + 1;
      if (((uint)QArrayData::shared_null < 2) &&
         ((int)sVar6 + 2U <= (_qmlRegisterModule & 0x7fffffff))) {
        _qmlRegisterModule = _qmlRegisterModule | 0x80000000;
      }
      else {
        uVar2 = *(uint *)((long)local_8 + 4);
        if (*(uint *)((long)local_8 + 4) < uVar1) {
          uVar2 = uVar1;
        }
        QByteArray::reallocData(&local_8,uVar2 + 1);
      }
      cVar3 = QByteArray::append((char *)&local_8);
      QByteArray::append(cVar3);
      iVar4 = FUN_001092c4(&local_8,0xffffffffffffffff,1);
      DAT_0011d5a0 = iVar4;
      FUN_00108634(&local_8);
    }
    if (iVar4 != -1) {
      QMetaType::registerNormalizedTypedef(param_1,iVar4);
      return;
    }
  }
  uVar5 = 0xc;
  if (param_3 != 0) {
    uVar5 = 0x10c;
  }
  QMetaType::registerNormalizedType
            (param_1,&DAT_00109058,&LAB_0010905c,8,uVar5,&PTR_staticMetaObject_0011c988);
  return;
}

