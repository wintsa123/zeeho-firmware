// 功能：功能未能确认；可见对 QLocale::uiLanguages、QV4::ExecutionEngine::newArrayObject 的调用。
// rea decompile_all
// name: FUN_003223c4
// address: 0x3223c4
// body: available
// range: 0x3223c4-0x32250f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003223c4(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  Object *this;
  Data *pDVar7;
  ulong uVar8;
  undefined8 *puVar9;
  Data *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  lVar4 = FUN_00322260(&local_10,param_2);
  if (lVar4 == 0) {
    uVar5 = 0;
  }
  else {
    QLocale::uiLanguages();
    uVar8 = 0;
    uVar5 = QV4::ExecutionEngine::newArrayObject(local_10,0);
    this = *(Object **)(local_10 + 8);
    *(Object **)(local_10 + 8) = this + 8;
    *(undefined8 *)this = uVar5;
    QV4::ArrayData::realloc(this,0,*(int *)(local_18 + 0xc) - *(int *)(local_18 + 8),0);
    puVar9 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar9 + 1;
    *puVar9 = 0;
    while( true ) {
      uVar2 = *(int *)(local_18 + 0xc) - *(int *)(local_18 + 8);
      if ((int)uVar2 <= (int)uVar8) break;
      uVar5 = QV4::ExecutionEngine::newString
                        (local_10,(QString *)
                                  (local_18 + (uVar8 + (long)*(int *)(local_18 + 8)) * 8 + 0x10));
      *puVar9 = uVar5;
      uVar6 = uVar8 & 0xffffffff;
      uVar8 = uVar8 + 1;
      FUN_00223f0c(this,uVar6,puVar9);
    }
    QV4::Object::setArrayLengthUnchecked(this,uVar2);
    uVar5 = *(undefined8 *)this;
    cVar3 = FUN_001b88e8(local_18);
    if (cVar3 == '\0') {
      iVar1 = *(int *)(local_18 + 8);
      pDVar7 = local_18 + (long)*(int *)(local_18 + 0xc) * 8 + 0x10;
      while (local_18 + (long)iVar1 * 8 + 0x10 != pDVar7) {
        pDVar7 = pDVar7 + -8;
        FUN_001be5ec(pDVar7);
      }
      QListData::dispose(local_18);
    }
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar5;
}

