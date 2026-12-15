// 功能：功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0040a334
// address: 0x40a334
// body: available
// range: 0x40a334-0x40a45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040a334(long *param_1,void *param_2,char param_3)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  char *pcVar6;
  int iVar7;
  int extraout_w1;
  ulong uVar8;
  
  iVar3 = FUN_0040602c(param_2);
  uVar8 = (ulong)*(uint *)(param_1 + 1);
  iVar7 = *(uint *)(param_1 + 1) + iVar3;
  if (param_3 != '\0') goto LAB_0040a3a0;
  iVar7 = iVar7 + 1;
  while( true ) {
    uVar1 = (int)uVar8 + iVar7;
    uVar8 = (ulong)uVar1;
    if ((int)uVar1 < *(int *)((long)param_1 + 0xc)) break;
    iVar7 = iVar7 + *(int *)((long)param_1 + 0xc) * 2 + 0x14;
    *(int *)((long)param_1 + 0xc) = iVar7;
    pvVar4 = realloc((void *)*param_1,(long)iVar7);
    *param_1 = (long)pvVar4;
    if (pvVar4 != (void *)0x0) break;
    FUN_0040a310();
    iVar7 = extraout_w1;
LAB_0040a3a0:
    iVar7 = iVar7 + 3;
    lVar5 = 0;
    while ((int)lVar5 < iVar3) {
      pcVar6 = (char *)((long)param_2 + lVar5);
      lVar5 = lVar5 + 1;
      if (*pcVar6 == param_3) {
        iVar7 = iVar7 + 1;
      }
    }
  }
  pvVar4 = (void *)(*param_1 + (long)(int)param_1[1]);
  if (param_3 == '\0') {
    memcpy(pvVar4,param_2,(long)iVar3);
    iVar3 = iVar3 + (int)param_1[1];
    *(int *)(param_1 + 1) = iVar3;
    *(undefined1 *)(*param_1 + (long)iVar3) = 0;
  }
  else {
    pcVar6 = (char *)((long)pvVar4 + 1);
    *(char *)(*param_1 + (long)(int)param_1[1]) = param_3;
    for (lVar5 = 0; (int)lVar5 < iVar3; lVar5 = lVar5 + 1) {
      *pcVar6 = *(char *)((long)param_2 + lVar5);
      pcVar2 = pcVar6 + 1;
      if (*(char *)((long)param_2 + lVar5) == param_3) {
        pcVar6[1] = param_3;
        pcVar2 = pcVar6 + 2;
      }
      pcVar6 = pcVar2;
    }
    *pcVar6 = param_3;
    *(int *)(param_1 + 1) = (int)(pcVar6 + 1) - (int)*param_1;
    pcVar6[1] = '\0';
  }
  return;
}

