// 功能：功能未能确认；可见对 calloc、nl_hash_table_alloc 的调用。
// rea decompile_all
// name: nl_cache_alloc
// address: 0x10aebc
// body: available
// range: 0x10aebc-0x10afab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * nl_cache_alloc(long param_1)

{
  uint uVar1;
  void *param5;
  long lVar2;
  undefined8 uVar3;
  int *piVar4;
  int iVar5;
  char *param6;
  
  param5 = calloc(1,0x38);
  if (param5 != (void *)0x0) {
    uVar1 = *(uint *)(param_1 + 0x14);
    *(void **)param5 = param5;
    *(void **)((long)param5 + 8) = param5;
    *(uint *)((long)param5 + 0x20) = *(uint *)((long)param5 + 0x20) | uVar1;
    *(undefined4 *)((long)param5 + 0x1c) = 1;
    lVar2 = *(long *)(param_1 + 0x88);
    *(long *)((long)param5 + 0x30) = param_1;
    if (*(long *)(lVar2 + 0x58) != 0) {
      iVar5 = *(int *)(param_1 + 0x10);
      if (iVar5 == 0) {
        iVar5 = 0x400;
      }
      uVar3 = nl_hash_table_alloc(iVar5);
      *(undefined8 *)((long)param5 + 0x28) = uVar3;
    }
    if (1 < nl_debug) {
      piVar4 = __errno_location();
      iVar5 = *piVar4;
      if (*(undefined8 **)((long)param5 + 0x30) == (undefined8 *)0x0) {
        param6 = "unknown";
      }
      else {
        param6 = (char *)**(undefined8 **)((long)param5 + 0x30);
      }
      fprintf(_stderr,"DBG<2>%20s:%-4u %s: Allocated cache %p <%s>.\n","lib/cache.c",0xd4,
              "nl_cache_alloc",param5,param6);
      *piVar4 = iVar5;
    }
  }
  return param5;
}

