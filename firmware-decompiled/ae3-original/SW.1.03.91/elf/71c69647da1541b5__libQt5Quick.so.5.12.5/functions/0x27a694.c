// 功能：功能未能确认；可见对 QArrayData::allocate、memcpy 的调用。
// rea decompile_all
// name: FUN_0027a694
// address: 0x27a694
// body: available
// range: 0x27a694-0x27a80b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027a694(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  undefined8 *puVar7;
  size_t __n;
  
  puVar7 = (undefined8 *)*param_1;
  uVar3 = FUN_00241904(puVar7);
  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (uVar3 < 2)) {
    if (*(int *)(*param_1 + 4) < param_2) {
      lVar4 = puVar7[2] + (long)*(int *)((long)puVar7 + 4) * 8;
      memset((void *)((long)puVar7 + lVar4),0,(puVar7[2] + (long)param_2 * 8) - lVar4);
    }
    *(int *)((long)puVar7 + 4) = param_2;
  }
  else {
    puVar7 = (undefined8 *)QArrayData::allocate(8,8,(long)(int)param_3,param_4);
    lVar4 = *param_1;
    lVar6 = *(long *)(lVar4 + 0x10);
    *(int *)((long)puVar7 + 4) = param_2;
    pvVar5 = (void *)(lVar4 + lVar6);
    iVar1 = param_2;
    if (*(int *)(lVar4 + 4) < param_2) {
      iVar1 = *(int *)(lVar4 + 4);
    }
    __n = (lVar4 + lVar6 + (long)iVar1 * 8) - (long)pvVar5;
    pvVar5 = memcpy((void *)((long)puVar7 + puVar7[2]),pvVar5,__n);
    if (*(int *)(*param_1 + 4) < param_2) {
      pvVar5 = (void *)((long)pvVar5 + __n);
      memset(pvVar5,0,(long)puVar7 +
                      ((puVar7[2] + (long)*(int *)((long)puVar7 + 4) * 8) - (long)pvVar5));
    }
    *(byte *)((long)puVar7 + 0xb) =
         *(byte *)((long)puVar7 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar7 != (undefined8 *)*param_1) {
    cVar2 = FUN_00217750();
    if (cVar2 == '\0') {
      QArrayData::deallocate((QArrayData *)*param_1,8,8);
    }
    *param_1 = (long)puVar7;
  }
  return;
}

