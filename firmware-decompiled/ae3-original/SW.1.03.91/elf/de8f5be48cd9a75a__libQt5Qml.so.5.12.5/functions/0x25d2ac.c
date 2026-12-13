// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::Value::toNumberImpl 的调用。
// rea decompile_all
// name: FUN_0025d2ac
// address: 0x25d2ac
// body: available
// range: 0x25d2ac-0x25d3df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025d2ac(undefined8 *param_1,ulong *param_2,int param_3,long *param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  double dVar3;
  Data *this;
  ExecutionEngine *this_00;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined *local_8;
  
  this_00 = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  uVar5 = *(undefined8 *)(this_00 + 8);
  if (*param_4 == 0) {
    uVar1 = QV4::ExecutionEngine::throwTypeError(this_00);
    goto LAB_0025d2e4;
  }
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_2;
    if (uVar2 >> 0x31 == 1) {
      uVar2 = (ulong)(int)uVar2;
    }
    else {
      if (uVar2 >> 0x32 == 0) {
        dVar3 = (double)QV4::Value::toNumberImpl();
      }
      else {
        dVar3 = (double)(uVar2 ^ 0xfffc000000000000);
      }
      dVar3 = (double)QV4::Value::toInteger(dVar3);
      uVar2 = (ulong)dVar3;
      if (0x1fffffffffffff < (long)uVar2) {
        uVar2 = 0xffffffffffffffff;
      }
    }
  }
  if (this_00[0x10] == (ExecutionEngine)0x0) {
    if (0x7ffffffe < uVar2) {
      local_8 = &DAT_0038f668;
      uVar1 = QV4::ExecutionEngine::throwRangeError(this_00,(QString *)&local_8);
      FUN_001be5ec((QString *)&local_8);
      goto LAB_0025d2e4;
    }
    lVar4 = *(long *)*(MemoryManager **)(this_00 + 0x18);
    uVar7 = *(undefined8 *)(lVar4 + 8);
    this = QV4::MemoryManager::allocateObject<QV4::SharedArrayBuffer>
                     (*(MemoryManager **)(this_00 + 0x18));
    puVar6 = *(undefined8 **)(lVar4 + 8);
    *(undefined8 **)(lVar4 + 8) = puVar6 + 1;
    *puVar6 = this;
    QV4::Heap::SharedArrayBuffer::init((SharedArrayBuffer *)this,uVar2);
    uVar1 = *puVar6;
    *(undefined8 *)(lVar4 + 8) = uVar7;
    **(undefined8 **)(this_00 + 8) = uVar1;
    if (this_00[0x10] == (ExecutionEngine)0x0) goto LAB_0025d2e4;
  }
  uVar1 = 0;
LAB_0025d2e4:
  *(undefined8 *)(this_00 + 8) = uVar5;
  return uVar1;
}

