// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newString、QV4::ExecutionEngine::throwReferenceError 的调用。
// rea decompile_all
// name: FUN_0022d4c0
// address: 0x22d4c0
// body: available
// range: 0x22d4c0-0x22d65f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0022d4c0(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined8 *param_4)

{
  char cVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  ExecutionEngine *this;
  Value *pVVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 local_68;
  undefined *local_60;
  ExecutionEngine *local_58 [3];
  long *local_40;
  long local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  plVar4 = (long *)*param_1;
  if ((char)plVar4[10] == '\0') {
    uVar2 = FUN_0022d2dc();
  }
  else {
    this = *(ExecutionEngine **)(*plVar4 + 8);
    local_40 = (long *)plVar4[4];
    local_68 = 0x2000000000000;
    local_24 = 0;
    local_1c = 0;
    local_14 = 0;
    local_c = 0;
    local_4 = 0;
    local_3 = 0;
    local_2 = 0;
    local_1 = 0;
    if (param_4 == (undefined8 *)0x0) {
      local_60 = (undefined *)0x0;
    }
    else {
      local_60 = (undefined *)*param_4;
    }
    local_58[0] = this;
    local_30 = param_2;
    local_28 = param_3;
    FUN_0022de10(local_58,*(undefined8 *)(this + 8),param_1,plVar4[3],&local_68,(QString *)&local_60
                );
    FUN_0022dd04(local_58);
    *(ulong *)(this + 8) = *(long *)(this + 8) + ((ulong)*(ushort *)(*local_40 + 0x26) + 6) * 8;
    uVar2 = FUN_00267a38(local_58,this);
    uVar7 = *(ulong *)(local_38 + 0x18);
    FUN_0022dd24(local_58);
    if (this[0x10] != (ExecutionEngine)0x0) {
      return 0;
    }
    local_60 = (undefined *)uVar2;
    cVar1 = FUN_00212538((QString *)&local_60);
    if (cVar1 != '\0') {
      return uVar2;
    }
    if (uVar2 == 0) {
      if (uVar7 >> 0x20 == 0x20000) {
        uVar6 = *(undefined8 *)(this + 8);
        local_60 = &DAT_0038b0a8;
        uVar3 = QV4::ExecutionEngine::newString(this,(QString *)&local_60);
        pVVar5 = *(Value **)(this + 8);
        *(Value **)(this + 8) = pVVar5 + 8;
        *(undefined8 *)pVVar5 = uVar3;
        FUN_001be5ec((QString *)&local_60);
        uVar2 = QV4::ExecutionEngine::throwReferenceError(this,pVVar5);
        *(undefined8 *)(this + 8) = uVar6;
        return uVar2;
      }
      return uVar7;
    }
    uVar2 = QV4::ExecutionEngine::throwTypeError(this);
  }
  return uVar2;
}

