// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004044b0
// address: 0x4044b0
// body: available
// range: 0x4044b0-0x4045e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004044b0(undefined8 *param_1,undefined8 param_2,void *param_3,int param_4)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int local_8;
  int local_4;
  
  FUN_00402e48(param_3,param_4);
  iVar3 = FUN_0040442c(param_4,&local_8,&local_4);
  lVar1 = DAT_0041e298;
  if (iVar3 == 0) {
    memcpy((void *)(DAT_0041e298 + local_4),param_3,(long)param_4);
    memset((void *)(lVar1 + (long)local_4 + (long)param_4),0xff,
           (long)(int)((param_4 + 7U & 0xfffffff8) - param_4));
    if (2 < DAT_0041e380) {
      printf("mkfs.ubifs: %s: LEB %d offs %d len %d\n","add_to_index",local_8,local_4,param_4);
    }
    puVar4 = (undefined8 *)FUN_004031b8(0x30);
    puVar4[2] = *param_1;
    puVar4[3] = param_2;
    *(int *)(puVar4 + 4) = local_8;
    *(int *)((long)puVar4 + 0x24) = local_4;
    puVar2 = DAT_0041e2b0;
    *puVar4 = 0;
    puVar4[1] = DAT_0041e2a8;
    *(int *)(puVar4 + 5) = param_4;
    if (puVar2 == (undefined8 *)0x0) {
      DAT_0041e2b0 = puVar4;
    }
    if (DAT_0041e2a8 != (undefined8 *)0x0) {
      *DAT_0041e2a8 = puVar4;
    }
    DAT_0041e2b8 = DAT_0041e2b8 + 1;
    DAT_0041e2a8 = puVar4;
  }
  return iVar3;
}

