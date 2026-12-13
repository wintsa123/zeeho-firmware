// 功能：功能未能确认；可见将 param_3 写入 this 偏移 4 处的操作。
// rea decompile_all
// name: QmlIR::Object::init
// address: 0x1f072c
// body: available
// range: 0x1f072c-0x1f085b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::Object::init(QQmlJS::MemoryPool*, int, int, QQmlJS::AST::SourceLocation const&) */

void __thiscall
QmlIR::Object::init(Object *this,MemoryPool *param_1,int param_2,int param_3,SourceLocation *param_4
                   )

{
  undefined4 uVar1;
  undefined8 *puVar2;
  
  uVar1 = *(undefined4 *)(param_4 + 8);
  *(int *)this = param_2;
  FUN_001f5e84(this + 0x18,uVar1);
  FUN_001f5e9c(this + 0x18,*(undefined4 *)(param_4 + 0xc));
  *(int *)(this + 4) = param_3;
  *(undefined8 *)(this + 8) = 0xffffffffffffffff;
  this[0x10] = (Object)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  puVar2 = (undefined8 *)FUN_001cc040(param_1,0x18);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 2) = 0;
  }
  *(undefined8 **)(this + 0x50) = puVar2;
  puVar2 = (undefined8 *)FUN_001cc040(param_1,0x18);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 2) = 0;
  }
  *(undefined8 **)(this + 0x58) = puVar2;
  puVar2 = (undefined8 *)FUN_001cc040(param_1,0x18);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 2) = 0;
  }
  *(undefined8 **)(this + 0x60) = puVar2;
  puVar2 = (undefined8 *)FUN_001cc040(param_1,0x18);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 2) = 0;
  }
  *(undefined8 **)(this + 0x68) = puVar2;
  puVar2 = (undefined8 *)FUN_001cc040(param_1,0x18);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 2) = 0;
  }
  *(undefined8 **)(this + 0x70) = puVar2;
  puVar2 = (undefined8 *)FUN_001cc040(param_1,0x18);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 2) = 0;
  }
  *(undefined8 **)(this + 0x78) = puVar2;
  puVar2 = (undefined8 *)FUN_001cc040(param_1,0x18);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 2) = 0;
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 **)(this + 0x28) = puVar2;
  return;
}

