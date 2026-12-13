// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00459b78
// address: 0x459b78
// body: available
// range: 0x459b78-0x459c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00459b78(long param_1,undefined4 *param_2,undefined8 param_3)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  void *__src;
  void *pvVar4;
  size_t local_8;
  
  if (param_2[1] != 0) {
    iVar3 = FUN_00459b38();
    if (iVar3 != 0) {
      FUN_00427ff0(2,"EAP-Identity: failed to pick up already started negotiation");
      goto LAB_00459bb8;
    }
    param_2[1] = 0;
  }
  __src = (void *)FUN_00459520(0,1,param_3,&local_8);
  if (__src == (void *)0x0) {
    return;
  }
  FUN_004280ec(2,"EAP-Identity: Peer identity",__src,local_8);
  sVar2 = local_8;
  sVar1 = local_8 * 4 + 1;
  pvVar4 = malloc(sVar1);
  if (pvVar4 != (void *)0x0) {
    FUN_00426ec4(pvVar4,sVar1,__src,sVar2);
    FUN_0045755c(param_1,"EAP-Response/Identity \'%s\'",pvVar4);
    free(pvVar4);
  }
  if (*(void **)(param_1 + 0x128) != (void *)0x0) {
    *(undefined4 *)(param_1 + 0x16c) = 1;
  }
  free(*(void **)(param_1 + 0x128));
  sVar1 = local_8;
  if (local_8 == 0) {
    sVar1 = 1;
  }
  pvVar4 = malloc(sVar1);
  *(void **)(param_1 + 0x128) = pvVar4;
  if (pvVar4 != (void *)0x0) {
    memcpy(pvVar4,__src,local_8);
    *(size_t *)(param_1 + 0x130) = local_8;
    *param_2 = 1;
    return;
  }
LAB_00459bb8:
  *param_2 = 2;
  return;
}

