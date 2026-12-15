// 功能：功能未能确认；可见对 QV4::Value::toInteger、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: FUN_0025c6b0
// address: 0x25c6b0
// body: available
// range: 0x25c6b0-0x25c86b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025c6b0(ulong *param_1,undefined8 *param_2,int param_3,ulong *param_4)

{
  char cVar1;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  ExecutionEngine *this;
  undefined8 *puVar5;
  Value *this_00;
  ulong *puVar6;
  double dVar7;
  double dVar8;
  long *local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  this_00 = *(Value **)(this + 8);
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_2;
  }
  *(Value **)(this + 8) = this_00 + 8;
  *(undefined8 *)this_00 = uVar2;
  dVar7 = (double)QV4::Value::toInteger(this_00);
  if (this[0x10] == (ExecutionEngine)0x0) {
    dVar8 = 4294967295.0;
    if ((dVar7 <= 4294967295.0) && (dVar8 = dVar7, dVar7 <= 0.0)) {
      dVar8 = 0.0;
    }
    if (dVar7 != (double)(uint)(int)dVar8) {
      local_8 = (long *)QString::fromLatin1_helper("ArrayBuffer constructor: invalid length",0x27);
      uVar2 = QV4::ExecutionEngine::throwRangeError(this,(QString *)&local_8);
      FUN_001be5ec((QString *)&local_8);
      goto LAB_0025c704;
    }
    uVar2 = QV4::ExecutionEngine::newArrayBuffer(this,(ulong)(uint)(int)dVar8);
    puVar5 = *(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = puVar5 + 1;
    *puVar5 = uVar2;
    plVar3 = (long *)*param_4;
    plVar4 = plVar3;
    if ((ulong)plVar3 >> 0x31 != 0) {
      plVar4 = (long *)0x0;
    }
    if ((((plVar4 != (long *)*param_1) && ((ulong)plVar3 >> 0x31 == 0)) && (plVar3 != (long *)0x0))
       && (*(char *)(*(long *)(*plVar3 + 0x10) + 0xf) != '\0')) {
      plVar4 = (long *)FUN_0025d3e0(param_4);
      puVar6 = *(ulong **)(this + 8);
      *(ulong **)(this + 8) = puVar6 + 1;
      local_8 = plVar4;
      cVar1 = FUN_001c05cc();
      if (((cVar1 == '\0') || ((ulong)plVar4 >> 0x31 != 0)) || (plVar4 == (long *)0x0)) {
        plVar4 = (long *)0x0;
      }
      else if (*(char *)(*(long *)(*plVar4 + 0x10) + 0xe) == '\0') {
        plVar4 = (long *)0x0;
      }
      *puVar6 = (ulong)plVar4;
      cVar1 = FUN_001c05cc(puVar6);
      if (cVar1 != '\0') {
        (**(code **)(*(long *)(*(long *)*puVar5 + 0x10) + 0x80))(puVar5,puVar6);
      }
    }
    if (this[0x10] == (ExecutionEngine)0x0) {
      uVar2 = *puVar5;
      goto LAB_0025c704;
    }
  }
  uVar2 = 0;
LAB_0025c704:
  *(Value **)(this + 8) = this_00;
  return uVar2;
}

