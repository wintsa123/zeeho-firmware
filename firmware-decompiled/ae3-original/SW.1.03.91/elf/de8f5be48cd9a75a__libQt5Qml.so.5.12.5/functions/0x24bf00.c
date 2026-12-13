// 功能：功能未能确认；可见对 lambda、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_0024bf00
// address: 0x24bf00
// body: available
// range: 0x24bf00-0x24c0bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0024bf00(undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  code *pcVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined1 auStack_e0 [128];
  undefined1 auStack_28 [8];
  long *local_20;
  undefined1 *local_18;
  long local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  FUN_00249784(auStack_28,local_10,param_2);
  if (*(char *)(local_10 + 0x10) == '\0') {
    if (param_4 == 0) {
      local_18 = (undefined1 *)0x0;
    }
    else {
      local_18 = (undefined1 *)*param_3;
    }
    plVar8 = *(long **)(local_10 + 8);
    *(long **)(local_10 + 8) = plVar8 + 1;
    local_20 = plVar8;
    plVar3 = (long *)FUN_00247434((QString *)&local_18);
    if (plVar3 == (long *)0x0) {
      lVar4 = 0;
    }
    else {
      lVar4 = *plVar3;
    }
    *plVar8 = lVar4;
    lVar4 = FUN_0024748c(&local_20);
    if (lVar4 == 0) {
      plVar3 = *(long **)(*(long *)(local_10 + 0x408) + 400);
      pcVar6 = (code *)plVar3[6];
      if (pcVar6 == (code *)0x0) {
        local_18 = const::{lambda()#1}::operator()()::qstring_literal;
        uVar7 = QV4::ExecutionEngine::throwTypeError
                          (*(ExecutionEngine **)(*plVar3 + 8),(QString *)&local_18);
        FUN_001be5ec((QString *)&local_18);
      }
      else {
        uVar7 = (*pcVar6)(*(long *)(local_10 + 0x408) + 400,param_3,1);
      }
      local_18 = (undefined1 *)uVar7;
      plVar3 = (long *)FUN_00247f54((QString *)&local_18);
      if (plVar3 == (long *)0x0) {
        lVar4 = 0;
      }
      else {
        lVar4 = *plVar3;
      }
      *plVar8 = lVar4;
      if (*(char *)(local_10 + 0x10) != '\0') goto LAB_0024bf48;
    }
    uVar7 = *(undefined8 *)(*local_20 + 0x18);
    puVar5 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar5 + 1;
    *puVar5 = uVar7;
    uVar1 = *(int *)(*(long *)(*local_20 + 0x18) + 0x28) + 1;
    iVar2 = FUN_0024d5a8(puVar5,auStack_28,0,
                         auStack_e0 +
                         (0x80 - ((-(ulong)((uVar1 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                  (ulong)(uVar1 * 2) << 2) + 0x1e & 0xfffffffffffffff0)));
    if (iVar2 == -1) {
      uVar7 = 0x38000ffffffff;
    }
    else {
      uVar7 = FUN_00212598();
    }
  }
  else {
LAB_0024bf48:
    uVar7 = 0;
  }
  FUN_001be5ec(auStack_28);
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar7;
}

