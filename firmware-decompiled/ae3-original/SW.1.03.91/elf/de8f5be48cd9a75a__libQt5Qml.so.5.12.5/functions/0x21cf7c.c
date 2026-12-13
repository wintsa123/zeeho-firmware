// 功能：功能未能确认；可见对 lambda、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_0021cf7c
// address: 0x21cf7c
// body: available
// range: 0x21cf7c-0x21d197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0021cf7c(long *param_1,ulong param_2,ulong param_3)

{
  char cVar1;
  undefined1 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  ulong *puVar10;
  undefined8 *puVar11;
  double dVar12;
  ulong local_50;
  ulong local_48 [2];
  undefined1 *local_38;
  long local_30;
  undefined8 local_28;
  QString aQStack_20 [8];
  undefined4 local_18;
  ulong *local_10;
  undefined8 local_8;
  
  lVar8 = *param_1;
  plVar9 = *(long **)(lVar8 + 8);
  if ((param_2 == 0) || (param_2 >> 0x20 == 0x20000)) {
    uVar2 = 0;
  }
  else if ((param_3 == 0) || (param_3 >> 0x20 == 0x20000)) {
    uVar2 = 1;
  }
  else {
    puVar6 = (undefined8 *)param_1[1];
    *(long **)(lVar8 + 8) = plVar9 + 1;
    local_50 = param_3;
    local_48[0] = param_2;
    cVar1 = FUN_001c05cc(puVar6);
    if (cVar1 == '\0') {
      plVar7 = (long *)0x0;
    }
    else {
      plVar7 = (long *)*puVar6;
      if (*(char *)(*(long *)(*plVar7 + 0x10) + 0xf) == '\0') {
        plVar7 = (long *)0x0;
      }
    }
    *plVar9 = (long)plVar7;
    cVar1 = FUN_001c05cc(plVar9);
    if (cVar1 == '\0') {
      uVar4 = FUN_0021e0e8(local_48,lVar8);
      puVar11 = *(undefined8 **)(lVar8 + 8);
      *(undefined8 **)(lVar8 + 8) = puVar11 + 1;
      *puVar11 = uVar4;
      uVar4 = FUN_0021e0e8(&local_50,lVar8);
      puVar6 = *(undefined8 **)(lVar8 + 8);
      *(undefined8 **)(lVar8 + 8) = puVar6 + 1;
      *puVar6 = uVar4;
      FUN_00214b30((QString *)&local_30,puVar11);
      FUN_00214b30(aQStack_20,puVar6);
      uVar2 = operator<((QString *)&local_30,aQStack_20);
      FUN_001be5ec(aQStack_20);
      FUN_001be5ec((QString *)&local_30);
    }
    else {
      local_30 = *(long *)(*plVar7 + 8);
      local_28 = *(undefined8 *)(local_30 + 8);
      puVar10 = *(ulong **)(local_30 + 8);
      *(ulong **)(local_30 + 8) = puVar10 + 1;
      *puVar10 = 0;
      FUN_00214e20(aQStack_20,(QString *)&local_30,2,0,0);
      *local_10 = local_48[0];
      local_10[1] = local_50;
      pcVar5 = (code *)((long *)*plVar9)[5];
      if (pcVar5 == (code *)0x0) {
        local_38 = const::{lambda()#1}::operator()()::qstring_literal;
        uVar3 = QV4::ExecutionEngine::throwTypeError
                          (*(ExecutionEngine **)(*(long *)*plVar9 + 8),(QString *)&local_38);
        FUN_001be5ec((QString *)&local_38);
      }
      else {
        uVar3 = (*pcVar5)(plVar9,local_8,local_10,local_18);
      }
      *puVar10 = uVar3;
      if (uVar3 >> 0x20 == 0x38000) {
        dVar12 = (double)(int)uVar3;
      }
      else if (uVar3 >> 0x32 == 0) {
        dVar12 = (double)QV4::Value::toNumberImpl(uVar3);
      }
      else {
        dVar12 = (double)(uVar3 ^ 0xfffc000000000000);
      }
      uVar2 = dVar12 < 0.0;
      *(undefined8 *)(local_30 + 8) = local_28;
    }
  }
  *(long **)(lVar8 + 8) = plVar9;
  return uVar2;
}

