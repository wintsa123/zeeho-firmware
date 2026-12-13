// 功能：功能未能确认；可见对 QArrayData::allocate、qBadAlloc 的调用。
// rea decompile_all
// name: FUN_002c80c0
// address: 0x2c80c0
// body: available
// range: 0x2c80c0-0x2c8237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c80c0(long *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  uint *puVar6;
  size_t __n;
  
  puVar6 = (uint *)*param_1;
  if (param_3 == 0) {
    puVar6 = &QArrayData::shared_null;
  }
  else if (((puVar6[2] & 0x7fffffff) == param_3) && (*puVar6 < 2)) {
    if ((int)puVar6[1] < (int)param_2) {
      lVar3 = *(long *)(puVar6 + 4) + (long)(int)puVar6[1] * 8;
      memset((void *)((long)puVar6 + lVar3),0,
             (*(long *)(puVar6 + 4) + (long)(int)param_2 * 8) - lVar3);
    }
    puVar6[1] = param_2;
  }
  else {
    puVar6 = (uint *)QArrayData::allocate(8,8,(long)(int)param_3);
    if (puVar6 == (uint *)0x0) {
                    /* try { // try from 002c81dc to 002c81df has its CatchHandler @ 002c8238 */
      qBadAlloc();
    }
    lVar3 = *param_1;
    lVar5 = *(long *)(lVar3 + 0x10);
    puVar6[1] = param_2;
    pvVar4 = (void *)(lVar3 + lVar5);
    uVar1 = *(uint *)(lVar3 + 4);
    if ((int)param_2 <= (int)*(uint *)(lVar3 + 4)) {
      uVar1 = param_2;
    }
    __n = (lVar3 + lVar5 + (long)(int)uVar1 * 8) - (long)pvVar4;
    pvVar4 = memcpy((void *)((long)puVar6 + *(long *)(puVar6 + 4)),pvVar4,__n);
    if (*(int *)(*param_1 + 4) < (int)param_2) {
      pvVar4 = (void *)((long)pvVar4 + __n);
      memset(pvVar4,0,(long)puVar6 +
                      ((*(long *)(puVar6 + 4) + (long)(int)puVar6[1] * 8) - (long)pvVar4));
    }
    *(byte *)((long)puVar6 + 0xb) =
         *(byte *)((long)puVar6 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar6 != (uint *)*param_1) {
    uVar1 = *(uint *)*param_1;
    if ((uVar1 == 0) || ((uVar1 != 0xffffffff && (cVar2 = FUN_001b4998(), cVar2 == '\0')))) {
      QArrayData::deallocate((QArrayData *)*param_1,8,8);
    }
    *param_1 = (long)puVar6;
  }
  return;
}

