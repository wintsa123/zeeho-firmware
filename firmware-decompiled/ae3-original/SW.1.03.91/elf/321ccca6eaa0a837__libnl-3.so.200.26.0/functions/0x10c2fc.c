// 功能：功能未能确认；可见对 __errno_location、nl_cache_mark_all 的调用。
// rea decompile_all
// name: nl_cache_resync
// address: 0x10c2fc
// body: available
// range: 0x10c2fc-0x10c51f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 nl_cache_resync(long param_1,long *param_2,code *param_3,undefined8 param_4)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  char *param6;
  undefined4 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined1 *local_30;
  long **local_28;
  long *local_20;
  code *pcStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  puVar9 = (undefined8 *)param_2[6];
  local_30 = &LAB_0010c12c;
  local_28 = &local_20;
  local_10 = 0;
  if (*(int *)(param_1 + 0x1c) == *(int *)((long)puVar9 + 0xc)) {
    local_20 = param_2;
    pcStack_18 = param_3;
    uStack_8 = param_4;
    if (0 < nl_debug) {
      piVar5 = __errno_location();
      iVar4 = *piVar5;
      fprintf(_stderr,"DBG<1>%20s:%-4u %s: Resyncing cache %p <%s>...\n","lib/cache.c",0x3a4,
              "nl_cache_resync",param_2,(char *)*puVar9);
      *piVar5 = iVar4;
    }
    nl_cache_mark_all(param_2);
    puVar7 = *(undefined4 **)(param_2[6] + 0x20);
    do {
      if (((puVar7 != (undefined4 *)0x0) && (puVar7[1] != 0)) && ((*(uint *)(param_2 + 4) & 1) != 0)
         ) {
        nl_cache_set_arg1(param_2,*puVar7);
      }
      do {
        uVar6 = FUN_0010aa28(param_1,param_2);
        if ((int)uVar6 < 0) {
          return uVar6;
        }
        uVar6 = FUN_0010abf0(param_1,param_2,&local_30);
      } while ((int)uVar6 == -0x21);
      if ((int)uVar6 < 0) {
        return uVar6;
      }
    } while (((puVar7 != (undefined4 *)0x0) && (puVar7 + 2 != (undefined4 *)0x0)) &&
            ((puVar7[3] != 0 && (puVar7 = puVar7 + 2, (*(uint *)(param_2 + 4) & 1) != 0))));
    plVar3 = *(long **)*param_2;
    plVar2 = (undefined8 *)*param_2;
    while (plVar1 = plVar3, lVar8 = (long)(plVar2 + -3), param_2 != plVar2) {
      iVar4 = nl_object_is_marked(lVar8);
      if (iVar4 != 0) {
        nl_object_get(lVar8);
        nl_cache_remove(lVar8);
        if (param_3 != (code *)0x0) {
          (*param_3)(param_2,lVar8,2,param_4);
        }
        nl_object_put(lVar8);
      }
      plVar3 = (long *)*plVar1;
      plVar2 = plVar1;
    }
    if (0 < nl_debug) {
      piVar5 = __errno_location();
      iVar4 = *piVar5;
      if ((undefined8 *)param_2[6] == (undefined8 *)0x0) {
        param6 = "unknown";
      }
      else {
        param6 = *(char **)param_2[6];
      }
      fprintf(_stderr,"DBG<1>%20s:%-4u %s: Finished resyncing %p <%s>\n","lib/cache.c",0x3c9,
              "nl_cache_resync",param_2,param6);
      *piVar5 = iVar4;
    }
    uVar6 = 0;
  }
  else {
    uVar6 = 0xffffffe6;
  }
  return uVar6;
}

