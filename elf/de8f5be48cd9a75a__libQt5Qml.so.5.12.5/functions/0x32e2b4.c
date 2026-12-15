// 功能：功能未能确认；可见对 Object::defineDefaultProperty 的调用。
// rea decompile_all
// name: QV4::GlobalExtensions::init
// address: 0x32e2b4
// body: available
// range: 0x32e2b4-0x32e5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::GlobalExtensions::init(QV4::Object*, QFlags<QJSEngine::Extension>) */

void QV4::GlobalExtensions::init(Object *param_1,uint param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined1 local_10 [8];
  undefined *local_8;
  
  lVar2 = *(long *)(**(long **)param_1 + 8);
  uVar3 = *(undefined8 *)(lVar2 + 8);
  if ((param_2 & 1) != 0) {
    local_8 = &DAT_0039d878;
    FUN_0021c850(local_10,4);
    Object::defineDefaultProperty(param_1,&local_8,method_qsTranslate,0,local_10[0]);
    FUN_001be5ec(&local_8);
    local_8 = &DAT_0039d8a8;
    FUN_0021c850(local_10,4);
    Object::defineDefaultProperty(param_1,&local_8,method_qsTranslateNoOp,0,local_10[0]);
    FUN_001be5ec(&local_8);
    local_8 = &DAT_0039d8e8;
    FUN_0021c850(local_10,4);
    Object::defineDefaultProperty(param_1,&local_8,method_qsTr,0,local_10[0]);
    FUN_001be5ec(&local_8);
    local_8 = &DAT_0039d910;
    FUN_0021c850(local_10,4);
    Object::defineDefaultProperty(param_1,&local_8,method_qsTrNoOp,0,local_10[0]);
    FUN_001be5ec(&local_8);
    local_8 = &DAT_0039d940;
    FUN_0021c850(local_10,4);
    Object::defineDefaultProperty(param_1,&local_8,method_qsTrId,0,local_10[0]);
    FUN_001be5ec(&local_8);
    local_8 = &DAT_0039d968;
    FUN_0021c850(local_10,4);
    Object::defineDefaultProperty(param_1,&local_8,method_qsTrIdNoOp,0,local_10[0]);
    FUN_001be5ec(&local_8);
    lVar4 = *(long *)(lVar2 + 0x408);
    local_8 = &DAT_0039d9a0;
    FUN_0021c850(local_10,4);
    Object::defineDefaultProperty((Object *)(lVar4 + 0x40),&local_8,method_string_arg,0,local_10[0])
    ;
    FUN_001be5ec(&local_8);
  }
  if ((param_2 >> 1 & 1) != 0) {
    local_8 = &DAT_0039d9c0;
    FUN_0021c850(local_10,4);
    Object::defineDefaultProperty(param_1,&local_8,&LAB_0032ded0,0,local_10[0]);
    FUN_001be5ec(&local_8);
    lVar4 = **(long **)(*(long *)(**(long **)param_1 + 8) + 0x18);
    uVar6 = *(undefined8 *)(lVar4 + 8);
    uVar1 = FUN_0032ecb4();
    puVar5 = *(undefined8 **)(lVar4 + 8);
    *(undefined8 **)(lVar4 + 8) = puVar5 + 1;
    *puVar5 = uVar1;
    FUN_0032b410();
    uVar1 = *puVar5;
    *(undefined8 *)(lVar4 + 8) = uVar6;
    puVar5 = *(undefined8 **)(lVar2 + 8);
    *(undefined8 **)(lVar2 + 8) = puVar5 + 1;
    *puVar5 = uVar1;
    local_8 = &DAT_0039d9e8;
    FUN_0021c850(local_10,4);
    Object::defineDefaultProperty(param_1,&local_8,puVar5,local_10[0]);
    FUN_001be5ec(&local_8);
  }
  if ((param_2 >> 2 & 1) != 0) {
    local_8 = &DAT_0039da10;
    FUN_0021c850(local_10,4);
    Object::defineDefaultProperty(param_1,&local_8,method_gc,0,local_10[0]);
    FUN_001be5ec(&local_8);
  }
  *(undefined8 *)(lVar2 + 8) = uVar3;
  return;
}

