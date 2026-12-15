// 功能：功能未能确认；函数体调用了 FUN_001048a0。
// rea decompile_all
// name: FUN_001048a0
// address: 0x1048a0
// body: available
// range: 0x1048a0-0x1049cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001048a0(long param_1,ulong param_2,int *param_3,long *param_4,long *param_5)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  ulong uVar7;
  
  uVar4 = -(param_2 >> 0x1f & 1) & 0xffffffe000000000 | (param_2 & 0xffffffff) << 5;
  lVar6 = *(long *)(param_1 + 0x2a0);
  iVar2 = *(int *)(*(long *)(lVar6 + 0x148) + uVar4);
  *param_3 = iVar2;
  param_3[1] = *(int *)(*(long *)(lVar6 + 0x148) + uVar4 + 4);
  if (iVar2 == 4) {
    *(long *)(param_3 + 2) = *param_5;
    pcVar3 = *(char **)(*(long *)(lVar6 + 0x148) + uVar4 + 8);
    while( true ) {
      pcVar5 = (char *)*param_5;
      *param_5 = (long)(pcVar5 + 1);
      *pcVar5 = *pcVar3;
      if (*pcVar3 == '\0') break;
      pcVar3 = pcVar3 + 1;
    }
    param_3[4] = 0;
    param_3[6] = 0;
    param_3[7] = 0;
  }
  else {
    uVar7 = 0;
    uVar1 = *(uint *)(*(long *)(lVar6 + 0x148) + uVar4 + 0x18);
    param_3[4] = uVar1;
    *(long *)(param_3 + 6) = *param_4;
    *param_4 = *param_4 + (ulong)uVar1 * 0x20;
    uVar1 = *(uint *)(*(long *)(lVar6 + 0x148) + uVar4 + 0x10);
    while( true ) {
      if ((uint)param_3[4] <= (uint)uVar7) break;
      FUN_001048a0(param_1,(ulong)uVar1,*(long *)(param_3 + 6) + uVar7 * 0x20,param_4,param_5);
      uVar7 = (ulong)((uint)uVar7 + 1);
      uVar1 = *(uint *)(*(long *)(lVar6 + 0x148) +
                        (-(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5) + 0x1c);
    }
    param_3[2] = 0;
    param_3[3] = 0;
  }
  return;
}

