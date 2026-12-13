// 功能：功能未能确认；可见对 __errno_location、nl_cache_search 的调用。
// rea decompile_all
// name: nl_cache_include_v2
// address: 0x10c030
// body: available
// range: 0x10bca0-0x10bf33 inclusive
// range: 0x10c030-0x10c12b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010bd6c) */
/* WARNING: Removing unreachable block (ram,0x0010bec8) */
/* WARNING: Removing unreachable block (ram,0x0010bd78) */
/* WARNING: Removing unreachable block (ram,0x0010be28) */
/* WARNING: Removing unreachable block (ram,0x0010bec0) */
/* WARNING: Removing unreachable block (ram,0x0010be40) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 nl_cache_include_v2(void *param_1,void *param_2,code *param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  int *piVar6;
  undefined8 *puVar7;
  
  puVar7 = *(undefined8 **)((long)param_1 + 0x30);
  if (puVar7[0x11] != *(long *)((long)param_2 + 8)) {
    return 0xffffffe9;
  }
  lVar2 = 0;
  do {
    lVar5 = lVar2;
    if (*(int *)(puVar7 + lVar5 * 2 + 0x15) < 0) {
      if (2 < nl_debug) {
        piVar6 = __errno_location();
        iVar1 = *piVar6;
        fprintf(_stderr,"DBG<3>%20s:%-4u %s: Object %p does not seem to belong to cache %p <%s>\n",
                "lib/cache.c",0x380,"nl_cache_include_v2",param_2,param_1,(char *)*puVar7);
        *piVar6 = iVar1;
      }
      return 0xffffffea;
    }
    lVar2 = lVar5 + 1;
  } while (*(int *)((long)param_2 + 0x28) != *(int *)(puVar7 + lVar5 * 2 + 0x15));
  piVar6 = (int *)((long)puVar7 + (long)(int)lVar5 * 0x10 + 0xac);
  if (1 < *piVar6 - 1U) {
    if (nl_debug < 2) {
      return 0;
    }
    piVar6 = __errno_location();
    iVar1 = *piVar6;
    fprintf(_stderr,"DBG<2>%20s:%-4u %s: Unknown action associated to object %p\n","lib/cache.c",
            0x356,"cache_include",param_2);
    *piVar6 = iVar1;
    return 0;
  }
  lVar2 = nl_cache_search();
  if (lVar2 != 0) {
    if ((param_3 == (code *)0x0) || (*(long *)(*(long *)(lVar2 + 8) + 0x50) == 0)) {
      uVar4 = 0;
      uVar3 = 0;
    }
    else {
      uVar3 = nl_object_clone();
      uVar4 = nl_object_diff64(lVar2,param_2);
    }
    iVar1 = nl_object_update(lVar2,param_2);
    if (iVar1 == 0) {
      if (param_3 != (code *)0x0) {
        (*param_3)(param_1,uVar3,param_2,uVar4,5,param_4);
        nl_object_put(uVar3);
      }
      goto LAB_0010bd50;
    }
    nl_object_put(uVar3);
    nl_cache_remove(lVar2);
    if (*piVar6 == 2) {
      if (param_3 != (code *)0x0) {
        (*param_3)(param_1,lVar2,0,0,2,param_4);
      }
      nl_object_put(lVar2);
    }
  }
  if (*piVar6 != 1) {
    return 0;
  }
  nl_cache_move(param_1,param_2);
  if (lVar2 == 0) {
    if (param_3 == (code *)0x0) {
      return 0;
    }
    (*param_3)(param_1,0,param_2,0,1,param_4);
    return 0;
  }
  if (param_3 == (code *)0x0) {
    lVar5 = 0;
  }
  else {
    lVar5 = nl_object_diff64(lVar2,param_2);
  }
  if (param_3 != (code *)0x0 && lVar5 != 0) {
    (*param_3)(param_1,lVar2,param_2,lVar5,5,param_4);
  }
LAB_0010bd50:
  nl_object_put(lVar2);
  return 0;
}

