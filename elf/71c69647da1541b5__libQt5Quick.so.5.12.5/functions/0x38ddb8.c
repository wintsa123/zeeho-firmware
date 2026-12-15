// 功能：功能未能确认；可见对 QObject::disconnect、QObject::connect 的调用。
// rea decompile_all
// name: FUN_0038ddb8
// address: 0x38ddb8
// body: available
// range: 0x38ddb8-0x38dedf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038ddb8(QObject *param_1,QObject *param_2)

{
  QObject *pQVar1;
  long lVar2;
  QObject *pQVar3;
  undefined8 uVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  pQVar3 = param_1 + 0x10;
  pQVar1 = (QObject *)FUN_002375c8(pQVar3);
  if (param_2 != pQVar1) {
    lVar2 = FUN_002375c8(pQVar3);
    if (lVar2 != 0) {
      pQVar1 = (QObject *)FUN_002375c8(pQVar3);
      QObject::disconnect(pQVar1,"2sceneGraphInitialized()",param_1,"1updateFormat()");
      pQVar3 = (QObject *)FUN_002375c8(pQVar3);
      QObject::disconnect(pQVar3,"2sceneGraphInvalidated()",param_1,"1updateFormat()");
    }
    if (param_2 == (QObject *)0x0) {
      uVar4 = 0;
    }
    else {
      QObject::connect(&local_10,param_2,"2sceneGraphInitialized()",param_1,"1updateFormat()",0);
      QMetaObject::Connection::~Connection(&local_10);
      QObject::connect(&local_10,param_2,"2sceneGraphInvalidated()",param_1,"1updateFormat()",0);
      QMetaObject::Connection::~Connection(&local_10);
      uVar4 = QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
    }
    local_10 = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    uStack_8 = *(undefined8 *)(param_1 + 0x18);
    *(QObject **)(param_1 + 0x18) = param_2;
    local_20 = 0;
    uStack_18 = 0;
    FUN_0023708c(&local_10);
    FUN_0023708c(&local_20);
  }
  FUN_0038dcc4(param_1);
  return;
}

