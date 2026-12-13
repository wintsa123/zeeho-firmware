// 功能：功能未能确认；可见对 realloc、getpid 的调用。
// rea decompile_all
// name: FUN_0011763c
// address: 0x11763c
// body: available
// range: 0x11763c-0x11775f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_0011763c(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  FILE *param0;
  undefined4 uVar2;
  __pid_t param2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  
  if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x10)) {
    uVar1 = *(int *)(param_1 + 0x14) + 0x20;
    pvVar3 = realloc(*(void **)(param_1 + 0x18),
                     -(ulong)(uVar1 >> 0x1f) & 0xffffff0000000000 | (ulong)uVar1 << 8);
    if (pvVar3 == (void *)0x0) {
      return (void *)0x0;
    }
    *(void **)(param_1 + 0x18) = pvVar3;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 0x20;
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  lVar5 = *(long *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x10) = uVar1 + 1;
  uVar4 = -(ulong)(uVar1 >> 0x1f) & 0xffffff0000000000 | (ulong)uVar1 << 8;
  pvVar3 = (void *)(lVar5 + uVar4);
  memset(pvVar3,0,0x100);
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
  *(long *)((long)pvVar3 + 0xf8) = param_2;
  uVar2 = FUN_0011761c(param_1);
  *(undefined4 *)((long)pvVar3 + 0x48) = uVar2;
  *(undefined8 *)(lVar5 + uVar4) = param_3;
  *(undefined8 *)((long)pvVar3 + 8) = param_4;
  param0 = _stderr;
  if ((DAT_00150b0c >> 8 & 1) != 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
    FUN_00117120("parts: add partition (start=%lu, size=%lu)",*(undefined8 *)(lVar5 + uVar4),
                 *(undefined8 *)((long)pvVar3 + 8));
  }
  return pvVar3;
}

