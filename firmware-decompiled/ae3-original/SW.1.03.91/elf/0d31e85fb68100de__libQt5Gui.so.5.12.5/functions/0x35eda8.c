// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_0035eda8
// address: 0x35eda8
// body: available
// range: 0x35eda8-0x35ef33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035eda8(long param_1,ulong param_2,long param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
LAB_0035ede8:
  if (0x140 < (long)(param_2 - param_1)) {
    lVar3 = ((long)(param_2 - param_1) >> 2) * -0x3333333333333333;
    if (param_3 != 0) {
      param_3 = param_3 + -1;
      FUN_0035ecdc(param_1,param_1 + 0x14U,param_1 + (lVar3 >> 1) * 0x14,param_2 - 0x14,param_4);
      uVar4 = param_1 + 0x14U;
      uVar6 = param_2;
      local_20 = param_4;
      do {
        cVar1 = FUN_0035e96c(&local_20,uVar4,param_1);
        if (cVar1 == '\0') {
          do {
            uVar6 = uVar6 - 0x14;
            cVar1 = FUN_0035e96c(&local_20,param_1,uVar6);
          } while (cVar1 != '\0');
          if (uVar6 <= uVar4) goto code_r0x0035eee8;
          FUN_0035ecb0(uVar4,uVar6);
        }
        uVar4 = uVar4 + 0x14;
      } while( true );
    }
    lVar5 = lVar3 + -2 >> 1;
    local_28 = param_4;
    while( true ) {
      puVar2 = (undefined8 *)(param_1 + lVar5 * 0x14);
      local_50 = *puVar2;
      uStack_48 = puVar2[1];
      local_40 = *(undefined4 *)(puVar2 + 2);
      local_18 = local_50;
      uStack_10 = uStack_48;
      local_8 = local_40;
      FUN_0035eadc(param_1,lVar5,lVar3,&local_50,param_4);
      if (lVar5 == 0) break;
      lVar5 = lVar5 + -1;
    }
    while (0x14 < (long)(param_2 - param_1)) {
      param_2 = param_2 - 0x14;
      FUN_0035ec5c(param_1,param_2,param_2,&local_28);
    }
  }
  return;
code_r0x0035eee8:
  FUN_0035eda8(uVar4,param_2,param_3,param_4);
  param_2 = uVar4;
  goto LAB_0035ede8;
}

