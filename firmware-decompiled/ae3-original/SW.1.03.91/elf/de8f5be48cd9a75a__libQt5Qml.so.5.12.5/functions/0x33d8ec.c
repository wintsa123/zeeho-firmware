// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newString、QV4::ExecutionEngine::global 的调用。
// rea decompile_all
// name: FUN_0033d8ec
// address: 0x33d8ec
// body: available
// range: 0x33d8ec-0x33db93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033d8ec(long param_1,undefined4 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 uVar7;
  ulong *puVar8;
  ExecutionEngine *this;
  ulong *puVar9;
  undefined8 *puVar10;
  undefined4 local_44;
  undefined8 *local_40;
  undefined *local_38;
  ExecutionEngine *local_30;
  undefined8 uStack_28;
  long *local_20;
  undefined4 local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  local_44 = param_2;
  lVar3 = FUN_0033eae8(param_1 + 0x28,&local_44);
  if (lVar3 != 0) {
    this = *(ExecutionEngine **)(lVar3 + 0x48);
    uStack_28 = *(undefined8 *)(this + 8);
    local_40 = *(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = local_40 + 1;
    *local_40 = 0;
    uVar7 = *(undefined8 *)(this + 0x2ac);
    local_38 = &DAT_003a0c10;
    local_30 = this;
    uVar4 = QV4::ExecutionEngine::newString(this,(QString *)&local_38);
    *local_40 = uVar4;
    uVar4 = FUN_001d62f8(&local_40);
    plVar5 = (long *)FUN_0021655c(uVar7,uVar4,0,0);
    puVar9 = *(ulong **)(local_30 + 8);
    *(ulong **)(local_30 + 8) = puVar9 + 1;
    local_20 = plVar5;
    cVar2 = FUN_001c05cc(&local_20);
    if (((cVar2 == '\0') || ((ulong)plVar5 >> 0x31 != 0)) || (plVar5 == (long *)0x0)) {
      plVar5 = (long *)0x0;
    }
    else if (*(char *)(*(long *)(*plVar5 + 0x10) + 0xe) == '\0') {
      plVar5 = (long *)0x0;
    }
    *puVar9 = (ulong)plVar5;
    FUN_001be5ec((QString *)&local_38);
    puVar8 = *(ulong **)(local_30 + 8);
    *(ulong **)(local_30 + 8) = puVar8 + 1;
    *puVar8 = 0;
    cVar2 = FUN_001c05cc(puVar9);
    if (cVar2 != '\0') {
      local_38 = &DAT_003a0c48;
      uVar4 = QV4::ExecutionEngine::newString(this,(QString *)&local_38);
      *local_40 = uVar4;
      uVar4 = FUN_001d62f8(&local_40);
      plVar5 = (long *)FUN_0021655c(puVar9,uVar4,0,0);
      local_20 = plVar5;
      cVar2 = FUN_001c05cc(&local_20);
      if (cVar2 == '\0') {
        plVar5 = (long *)0x0;
      }
      else if (*(char *)(*(long *)(*plVar5 + 0x10) + 0xf) == '\0') {
        plVar5 = (long *)0x0;
      }
      *puVar8 = (ulong)plVar5;
      FUN_001be5ec((QString *)&local_38);
    }
    cVar2 = FUN_001c05cc(puVar8);
    if (cVar2 != '\0') {
      uVar4 = FUN_0024ea04(param_3,this);
      puVar10 = *(undefined8 **)(local_30 + 8);
      *(undefined8 **)(local_30 + 8) = puVar10 + 1;
      *puVar10 = uVar4;
      FUN_00214e20(&local_20,&local_30,1,0,0);
      puVar1 = local_8;
      uVar4 = QV4::ExecutionEngine::global(this);
      *puVar1 = uVar4;
      *local_10 = *puVar10;
      pcVar6 = (code *)((long *)*puVar8)[5];
      if (pcVar6 == (code *)0x0) {
        local_38 = const::{lambda()#1}::operator()()::qstring_literal;
        QV4::ExecutionEngine::throwTypeError
                  (*(ExecutionEngine **)(*(long *)*puVar8 + 8),(QString *)&local_38);
        FUN_001be5ec((QString *)&local_38);
      }
      else {
        (*pcVar6)(puVar8,local_8,local_10,local_18);
      }
      if (local_30[0x10] != (ExecutionEngine)0x0) {
        QV4::ExecutionEngine::catchExceptionAsQmlError();
        FUN_0033d3d0(param_1,lVar3,(QString *)&local_38);
        QQmlError::~QQmlError((QQmlError *)&local_38);
      }
    }
    *(undefined8 *)(local_30 + 8) = uStack_28;
  }
  return;
}

