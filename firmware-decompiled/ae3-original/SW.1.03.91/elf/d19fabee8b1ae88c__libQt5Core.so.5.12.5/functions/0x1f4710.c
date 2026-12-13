// 功能：功能未能确认；可见对 QArrayData::allocate、qBadAlloc 的调用。
// rea decompile_all
// name: FUN_001f4710
// address: 0x1f4710
// body: available
// range: 0x1f4710-0x1f494f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f4710(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  void *__src;
  long lVar6;
  undefined4 *puVar7;
  void *__dest;
  size_t __n;
  
  puVar7 = (undefined4 *)*param_1;
  cVar3 = FUN_0019a450(puVar7);
  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    lVar5 = (long)puVar7 + *(long *)(puVar7 + 4) + (long)(int)puVar7[1] * 0x18;
    lVar6 = (long)puVar7 + *(long *)(puVar7 + 4) + (long)param_2 * 0x18;
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; lVar5 != lVar6; lVar5 = lVar5 + 0x18) {
        if (lVar5 != 0) {
          FUN_001ee654(lVar5);
        }
      }
    }
    else {
      FUN_001ee414(lVar6);
    }
    puVar7[1] = param_2;
  }
  else {
    puVar7 = (undefined4 *)QArrayData::allocate(0x18,8,(long)(int)param_3,param_4);
    if (puVar7 == (undefined4 *)0x0) {
                    /* try { // try from 001f4840 to 001f4843 has its CatchHandler @ 001f49c0 */
      qBadAlloc();
    }
    lVar6 = *param_1;
    lVar5 = *(long *)(lVar6 + 0x10);
    __dest = (void *)((long)puVar7 + *(long *)(puVar7 + 4));
    puVar7[1] = param_2;
    __src = (void *)(lVar6 + lVar5);
    iVar2 = *(int *)(lVar6 + 4);
    if (param_2 <= *(int *)(lVar6 + 4)) {
      iVar2 = param_2;
    }
    pvVar1 = (void *)(lVar6 + lVar5 + (long)iVar2 * 0x18);
    if (cVar3 == '\0') {
      __n = (long)pvVar1 - (long)__src;
      memcpy(__dest,__src,__n);
      lVar5 = *param_1;
      __dest = (void *)((long)__dest + __n);
      if (param_2 < *(int *)(lVar5 + 4)) {
        FUN_001ee414(lVar5 + *(long *)(lVar5 + 0x10) + (long)param_2 * 0x18,
                     lVar5 + *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 0x18);
      }
    }
    else {
      while (__src != pvVar1) {
        __src = (void *)((long)__src + 0x18);
        if (__dest != (void *)0x0) {
                    /* try { // try from 001f4868 to 001f486b has its CatchHandler @ 001f4950 */
          FUN_001f4400(__dest);
        }
        __dest = (void *)((long)__dest + 0x18);
      }
    }
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; __dest != (void *)((long)puVar7 + *(long *)(puVar7 + 4) + (long)(int)puVar7[1] * 0x18);
          __dest = (void *)((long)__dest + 0x18)) {
        if (__dest != (void *)0x0) {
                    /* try { // try from 001f4838 to 001f483b has its CatchHandler @ 001f499c */
          FUN_001ee654(__dest);
        }
      }
    }
    *(byte *)((long)puVar7 + 0xb) =
         *(byte *)((long)puVar7 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar7 != (undefined4 *)*param_1) {
    cVar4 = FUN_001945f4();
    if (cVar4 == '\0') {
      if (param_3 == 0 || cVar3 != '\0') {
        FUN_001ee46c();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x18,8);
      }
    }
    *param_1 = (long)puVar7;
  }
  return;
}

