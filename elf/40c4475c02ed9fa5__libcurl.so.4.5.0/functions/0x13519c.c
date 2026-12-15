// 功能：功能未能确认；可见对 time、curl_msnprintf 的调用。
// rea decompile_all
// name: FUN_0013519c
// address: 0x13519c
// body: available
// range: 0x13519c-0x1352eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013519c(undefined8 param_1,undefined8 *param_2,long param_3,long *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  time_t tVar3;
  undefined8 *puVar4;
  undefined8 local_10;
  undefined8 uStack_8;
  
  tVar3 = time((time_t *)0x0);
  iVar1 = *(int *)(param_3 + 0x18);
  puVar4 = (undefined8 *)(*(code *)PTR_calloc_00161b38)(1);
  if (puVar4 == (undefined8 *)0x0) {
    iVar2 = 0x1b;
  }
  else {
    curl_msnprintf(puVar4 + 2,*(int *)(param_3 + 0x18) + 0x20,"%c%c%c%c%c%c%c%c",1,1,0,0,0,0,0,0);
    FUN_0013822c((tVar3 + 0x2b6109100) * 10000000,puVar4 + 3);
    puVar4[4] = *param_2;
    memcpy((void *)((long)puVar4 + 0x2c),*(void **)(param_3 + 0x10),(ulong)*(uint *)(param_3 + 0x18)
          );
    puVar4[1] = *(undefined8 *)(param_3 + 8);
    iVar2 = FUN_00134de4(param_1,puVar4 + 1,*(int *)(param_3 + 0x18) + 0x28,&local_10);
    if (iVar2 == 0) {
      *puVar4 = local_10;
      puVar4[1] = uStack_8;
      *param_4 = (long)puVar4;
      *param_5 = iVar1 + 0x30;
    }
    else {
      (*(code *)PTR_free_00161b20)(puVar4);
    }
  }
  return iVar2;
}

