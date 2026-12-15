// 功能：功能未能确认；可见对 QMetaObject::className、strlen 的调用。
// rea decompile_all
// name: FUN_002f1ce4
// address: 0x2f1ce4
// body: available
// range: 0x2f1ce4-0x2f1de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f1ce4(QByteArray *param_1,long param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *__s;
  size_t sVar4;
  undefined8 *local_8;
  
  if (param_2 == 0) {
    iVar2 = FUN_0021a5b0(&DAT_00450e54);
    if (iVar2 == 0) {
      __s = (char *)QMetaObject::className();
      local_8 = &QArrayData::shared_null;
      sVar4 = strlen(__s);
      FUN_0021a520(&local_8,(int)sVar4 + 1);
      cVar1 = QByteArray::append((char *)&local_8);
      QByteArray::append(cVar1);
      iVar2 = FUN_002f1ce4(&local_8,0xffffffffffffffff,1);
      FUN_0021a5b8(&DAT_00450e54,iVar2);
      FUN_0021778c(&local_8);
    }
    if (iVar2 != -1) {
      QMetaType::registerNormalizedTypedef(param_1,iVar2);
      return;
    }
  }
  uVar3 = 0xc;
  if (param_3 != 0) {
    uVar3 = 0x10c;
  }
  QMetaType::registerNormalizedType
            (param_1,&DAT_002d2240,&LAB_002d2244,8,uVar3,&QQuickShaderEffectSource::staticMetaObject
            );
  return;
}

