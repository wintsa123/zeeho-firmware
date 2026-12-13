// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_002bd3c0
// address: 0x2bd3c0
// body: available
// range: 0x2bd3c0-0x2bd507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bd3c0(long param_1,undefined8 *param_2,long param_3,undefined8 param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
LAB_002bd3f0:
  if (0x100 < (long)param_2 - param_1) {
    if (param_3 != 0) {
      param_3 = param_3 + -1;
      FUN_002bcd88(param_1,(undefined8 *)(param_1 + 0x10),
                   param_1 + ((long)param_2 - param_1 >> 5) * 0x10,param_2 + -2,param_4);
      puVar5 = param_2;
      puVar6 = (undefined8 *)(param_1 + 0x10);
      local_8 = param_4;
      do {
        cVar2 = FUN_002bcd74(&local_8,puVar6,param_1);
        if (cVar2 == '\0') {
          do {
            puVar4 = puVar5;
            puVar5 = puVar4 + -2;
            cVar2 = FUN_002bcd74(&local_8,param_1,puVar5);
          } while (cVar2 != '\0');
          if (puVar5 <= puVar6) goto code_r0x002bd4ac;
          uVar3 = *puVar6;
          *puVar6 = *puVar5;
          *puVar5 = uVar3;
          uVar1 = *(undefined4 *)(puVar6 + 1);
          *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar4 + -1);
          *(undefined4 *)(puVar4 + -1) = uVar1;
        }
        puVar6 = puVar6 + 2;
      } while( true );
    }
    local_18 = param_4;
    local_10 = param_4;
    FUN_002bd238(param_1,param_2);
    while (0x10 < (long)param_2 - param_1) {
      param_2 = param_2 + -2;
      FUN_002bd31c(param_1,param_2,param_2,&local_18);
    }
  }
  return;
code_r0x002bd4ac:
  FUN_002bd3c0(puVar6,param_2,param_3,param_4);
  param_2 = puVar6;
  goto LAB_002bd3f0;
}

