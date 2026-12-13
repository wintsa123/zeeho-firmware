// 功能：QObjectWrapper：设置 QmlProperty。
// rea decompile_all
// name: QV4::QObjectWrapper::setQmlProperty
// address: 0x256f68
// body: available
// range: 0x256f68-0x25704b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QObjectWrapper::setQmlProperty(QV4::ExecutionEngine*, QQmlContextData*, QObject*,
   QV4::String*, QV4::QObjectWrapper::RevisionMode, QV4::Value const&) */

undefined1
QV4::QObjectWrapper::setQmlProperty
          (ExecutionEngine *param_1,QQmlContextData *param_2,QObject *param_3,String *param_4,
          int param_5,Value *param_6)

{
  char cVar1;
  QQmlPropertyData *pQVar2;
  long lVar3;
  undefined1 uVar4;
  QQmlPropertyData aQStack_20 [32];
  
  cVar1 = FUN_00242774(param_3);
  if (cVar1 == '\0') {
    FUN_00259f00(aQStack_20);
    pQVar2 = (QQmlPropertyData *)
             QQmlPropertyCache::property
                       (*(QJSEngine **)(param_1 + 0x400),param_3,param_4,param_2,aQStack_20);
    uVar4 = 0;
    if ((pQVar2 != (QQmlPropertyData *)0x0) &&
       ((((param_5 != 1 || (pQVar2[0xc] == (QQmlPropertyData)0x0)) ||
         (lVar3 = FUN_001c05e8(param_3,0), lVar3 == 0)) ||
        ((*(long *)(lVar3 + 0x78) == 0 ||
         (cVar1 = FUN_001f5b78(*(long *)(lVar3 + 0x78),pQVar2), cVar1 != '\0')))))) {
      uVar4 = 1;
      setProperty(param_1,param_3,pQVar2,param_6);
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

