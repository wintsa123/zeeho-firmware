// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0043531c
// address: 0x43531c
// body: available
// range: 0x43531c-0x4354bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0043531c(long *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined8 *__ptr;
  size_t __size;
  long lVar2;
  long lVar3;
  
  if (*(int *)((long)param_1 + 0xdd4) != 0) {
    FUN_0041654c(param_1,2,"P2P Listen offload is already started");
    return 0;
  }
  lVar2 = *(long *)(*param_1 + 0xb8);
  if ((lVar2 == 0) || (((ulong)param_1[0x76] >> 0x29 & 1) == 0)) {
    FUN_004161dc(2,"P2P: Listen offload not supported");
    return -1;
  }
  iVar1 = FUN_0043f524(lVar2);
  if (iVar1 == 0) {
    FUN_004161dc(5,"P2P: Input channel not supported: %u",param_2);
    return -1;
  }
  lVar3 = param_1[0x1c];
  __size = (size_t)((*(int *)(lVar3 + 300) + 1) * 8);
  __ptr = malloc(__size);
  if (__ptr == (undefined8 *)0x0) {
    return -1;
  }
  *__ptr = *(undefined8 *)(lVar3 + 0xe8);
  memcpy(__ptr + 1,(void *)(lVar3 + 0x104),(long)(*(int *)(lVar3 + 300) << 3));
  lVar2 = FUN_0043ef30(lVar2,param_2);
  if (lVar2 == 0) {
    free(__ptr);
    return -1;
  }
  if (*(code **)(param_1[0x48] + 0x3f8) == (code *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (**(code **)(param_1[0x48] + 0x3f8))
                      (param_1[0x2c],param_2,param_3,param_4,param_5,__ptr,__size,
                       *(undefined8 *)(lVar2 + 0x10),*(undefined8 *)(lVar2 + 8));
    if (-1 < iVar1) goto LAB_00435490;
  }
  FUN_0041654c(param_1,2,"P2P: Failed to start P2P listen offload");
LAB_00435490:
  free(__ptr);
  FUN_0041711c(lVar2);
  if (iVar1 == 0) {
    *(undefined4 *)((long)param_1 + 0xdd4) = 1;
    FUN_0042b5a8(param_1);
    return 0;
  }
  return iVar1;
}

