// 功能：功能未能确认；可见对 nl_cache_clear、nl_cache_set_arg1 的调用。
// rea decompile_all
// name: nl_cache_refill
// address: 0x10b9a0
// body: available
// range: 0x10b9a0-0x10bb37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 nl_cache_refill(long param_1,void *param_2)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  char *param6;
  uint param7;
  uint *puVar4;
  
  if (*(int *)(param_1 + 0x1c) != *(int *)(*(long *)((long)param_2 + 0x30) + 0xc)) {
    return 0xffffffe6;
  }
  nl_cache_clear(param_2);
  puVar4 = *(uint **)(*(long *)((long)param_2 + 0x30) + 0x20);
  do {
    if (((puVar4 != (uint *)0x0) && (puVar4[1] != 0)) &&
       ((*(uint *)((long)param_2 + 0x20) & 1) != 0)) {
      nl_cache_set_arg1(param_2,*puVar4);
    }
    while( true ) {
      uVar2 = FUN_0010aa28(param_1,param_2);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      if (1 < nl_debug) {
        piVar3 = __errno_location();
        iVar1 = *piVar3;
        if (*(undefined8 **)((long)param_2 + 0x30) == (undefined8 *)0x0) {
          param6 = "unknown";
        }
        else {
          param6 = (char *)**(undefined8 **)((long)param_2 + 0x30);
        }
        if (puVar4 == (uint *)0x0) {
          param7 = 0;
        }
        else {
          param7 = *puVar4;
        }
        fprintf(_stderr,
                "DBG<2>%20s:%-4u %s: Updating cache %p <%s> for family %u, request sent, waiting for reply\n"
                ,"lib/cache.c",0x425,"nl_cache_refill",param_2,param6,param7);
        *piVar3 = iVar1;
      }
      uVar2 = nl_cache_pickup(param_1,param_2);
      if ((int)uVar2 != -0x21) break;
      if (1 < nl_debug) {
        piVar3 = __errno_location();
        iVar1 = *piVar3;
        fprintf(_stderr,"DBG<2>%20s:%-4u %s: Dump interrupted, restarting!\n","lib/cache.c",0x429,
                "nl_cache_refill");
        *piVar3 = iVar1;
      }
    }
  } while (((-1 < (int)uVar2) && (puVar4 != (uint *)0x0)) &&
          ((puVar4 + 2 != (uint *)0x0 &&
           ((puVar4[3] != 0 && (puVar4 = puVar4 + 2, (*(uint *)((long)param_2 + 0x20) & 1) != 0)))))
          );
  return uVar2;
}

