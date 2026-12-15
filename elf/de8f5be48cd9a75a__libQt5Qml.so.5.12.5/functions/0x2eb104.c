// 功能：功能未能确认；可见对 QQmlTypeLoader::Blob::isDebugging、QmlIR::Document::Document 的调用。
// rea decompile_all
// name: FUN_002eb104
// address: 0x2eb104
// body: available
// range: 0x2eb104-0x2eb223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002eb104(Blob *param_1,Unit *param_2)

{
  bool bVar1;
  Document *this;
  undefined8 uVar2;
  CompilationUnit *this_00;
  long lVar3;
  undefined8 *local_28;
  undefined8 *local_20;
  IRLoader aIStack_18 [24];
  
  bVar1 = (bool)QQmlTypeLoader::Blob::isDebugging(param_1);
  this = operator_new(0x160);
  QmlIR::Document::Document(this,bVar1);
  FUN_002f11e4(param_1 + 0xa0,this);
  QmlIR::IRLoader::IRLoader(aIStack_18,param_2,*(Document **)(param_1 + 0xa0));
  QmlIR::IRLoader::load(aIStack_18);
  lVar3 = *(long *)(param_1 + 0xa0);
  QQmlDataBlob::urlString();
  uVar2 = *(undefined8 *)(lVar3 + 0x90);
  *(undefined8 **)(lVar3 + 0x90) = local_20;
  local_20 = (undefined8 *)uVar2;
  FUN_001be5ec((QString *)&local_20);
  lVar3 = *(long *)(param_1 + 0xa0);
  QQmlDataBlob::finalUrlString();
  uVar2 = *(undefined8 *)(lVar3 + 0x98);
  *(undefined8 **)(lVar3 + 0x98) = local_20;
  local_20 = (undefined8 *)uVar2;
  FUN_001be5ec((QString *)&local_20);
  lVar3 = *(long *)(param_1 + 0xa0);
  local_28 = &QArrayData::shared_null;
  local_20 = &QArrayData::shared_null;
  this_00 = operator_new(0x118);
  QV4::CompiledData::CompilationUnit::CompilationUnit
            (this_00,param_2,(QString *)&local_28,(QString *)&local_20);
  if (*(long *)(lVar3 + 0x158) != 0) {
    FUN_0022dce4();
  }
  *(CompilationUnit **)(lVar3 + 0x158) = this_00;
  FUN_001be5ec((QString *)&local_20);
  FUN_001be5ec((QString *)&local_28);
  FUN_002eadb4(param_1);
  return;
}

