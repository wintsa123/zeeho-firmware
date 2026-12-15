// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_001ef6dc
// address: 0x1ef6dc
// body: available
// range: 0x1ef6dc-0x1ef88b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ef6dc(long param_1,ulong param_2,long param_3,undefined8 param_4)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 local_60;
  undefined8 local_58;
  undefined1 auStack_50 [40];
  undefined1 auStack_28 [40];
  
LAB_001ef71c:
  if (0x280 < (long)(param_2 - param_1)) {
    lVar2 = ((long)(param_2 - param_1) >> 3) * -0x3333333333333333;
    if (param_3 != 0) {
      param_3 = param_3 + -1;
      FUN_001ef610(param_1,param_1 + 0x28U,param_1 + (lVar2 >> 1) * 0x28,param_2 - 0x28,param_4);
      uVar3 = param_1 + 0x28U;
      uVar6 = param_2;
      local_58 = param_4;
      do {
        cVar1 = FUN_001ef21c(&local_58,uVar3,param_1);
        if (cVar1 == '\0') {
          do {
            uVar6 = uVar6 - 0x28;
            cVar1 = FUN_001ef21c(&local_58,param_1,uVar6);
          } while (cVar1 != '\0');
          if (uVar6 <= uVar3) goto code_r0x001ef840;
          FUN_001ef5b8(uVar3,uVar6);
        }
        uVar3 = uVar3 + 0x28;
      } while( true );
    }
    lVar4 = lVar2 + -2 >> 1;
    lVar5 = param_1 + lVar4 * 0x28;
    local_60 = param_4;
    while( true ) {
      FUN_001ed108(auStack_50,lVar5);
      lVar5 = lVar5 + -0x28;
      FUN_001ed108(auStack_28,auStack_50);
      FUN_001ef3b8(param_1,lVar4,lVar2,auStack_28,param_4);
      FUN_001df800(auStack_28);
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
      FUN_001df800(auStack_50);
    }
    FUN_001df800(auStack_50);
    while (0x28 < (long)(param_2 - param_1)) {
      param_2 = param_2 - 0x28;
      FUN_001ef51c(param_1,param_2,param_2,&local_60);
    }
  }
  return;
code_r0x001ef840:
  FUN_001ef6dc(uVar3,param_2,param_3,param_4);
  param_2 = uVar3;
  goto LAB_001ef71c;
}

