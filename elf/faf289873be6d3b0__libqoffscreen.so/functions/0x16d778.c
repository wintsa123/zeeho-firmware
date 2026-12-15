// 功能：功能未能确认；函数体调用了 FUN_00125458、FUN_0016d6c4。
// rea decompile_all
// name: FT_Stream_OpenLZW
// address: 0x16d778
// body: available
// range: 0x16d778-0x16d89b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FT_Stream_OpenLZW(undefined8 *param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  int local_4;
  
  if (param_1 == (undefined8 *)0x0 || param_2 == 0) {
    local_4 = 0x28;
  }
  else {
    uVar4 = *(undefined8 *)(param_2 + 0x38);
    local_4 = FUN_00125458(param_2,0);
    if (local_4 == 0) {
      local_4 = FUN_0016d6c4(param_2);
    }
    if (local_4 == 0) {
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[7] = uVar4;
      param_1[8] = 0;
      param_1[9] = 0;
      plVar2 = (long *)FUN_0012624c(uVar4,0x1108,&local_4);
      if (local_4 == 0) {
        lVar3 = param_1[7];
        *plVar2 = param_2;
        plVar2[1] = (long)param_1;
        plVar2[2] = lVar3;
        plVar2[0x21e] = 0;
        plVar2[0x21f] = (long)(plVar2 + 0x21e);
        plVar2[0x220] = (long)(plVar2 + 0x21e);
        iVar1 = FUN_00125458(param_2,0);
        if ((iVar1 != 0) || (iVar1 = FUN_0016d6c4(param_2), iVar1 != 0)) {
          local_4 = iVar1;
          FUN_0012660c(uVar4,plVar2);
          return local_4;
        }
        FUN_0016d728(plVar2 + 3,param_2);
        param_1[3] = plVar2;
        local_4 = 0;
      }
      *param_1 = 0;
      param_1[1] = 0x7fffffff;
      param_1[2] = 0;
      param_1[5] = FUN_0016dcb8;
      param_1[6] = FUN_0016d8f4;
    }
  }
  return local_4;
}

