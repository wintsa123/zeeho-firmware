// 功能：功能未能确认；可见对 memcpy、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_002bf39c
// address: 0x2bf39c
// body: available
// range: 0x2bf39c-0x2bf50b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bf39c(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 *puVar5;
  long lVar6;
  
  puVar5 = (undefined8 *)*param_1;
  cVar1 = FUN_00229bf8(puVar5);
  if (param_3 == 0) {
    puVar5 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar1 == '\0')) {
    if (*(int *)(*param_1 + 4) < param_2) {
      pvVar4 = (void *)FUN_002afaa0(puVar5);
      memset(pvVar4,0,(long)puVar5 + ((puVar5[2] + (long)param_2 * 0x10) - (long)pvVar4));
    }
    *(int *)((long)puVar5 + 4) = param_2;
  }
  else {
    puVar5 = (undefined8 *)FUN_002bf014((long)(int)param_3,param_4);
    lVar2 = *param_1;
    lVar6 = *(long *)(lVar2 + 0x10);
    *(int *)((long)puVar5 + 4) = param_2;
    pvVar4 = (void *)(lVar2 + lVar6);
    if (*(int *)(lVar2 + 4) < param_2) {
      lVar2 = FUN_002afaa0();
    }
    else {
      lVar2 = lVar2 + lVar6 + (long)param_2 * 0x10;
    }
    pvVar3 = memcpy((void *)((long)puVar5 + puVar5[2]),pvVar4,lVar2 - (long)pvVar4);
    if (*(int *)(*param_1 + 4) < param_2) {
      pvVar3 = (void *)((long)pvVar3 + (lVar2 - (long)pvVar4));
      lVar2 = FUN_002afaa0(puVar5);
      memset(pvVar3,0,lVar2 - (long)pvVar3);
    }
    *(byte *)((long)puVar5 + 0xb) =
         *(byte *)((long)puVar5 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar5 != (undefined8 *)*param_1) {
    cVar1 = FUN_00217750();
    if (cVar1 == '\0') {
      QArrayData::deallocate((QArrayData *)*param_1,0x10,8);
    }
    *param_1 = (long)puVar5;
  }
  return;
}

