// 功能：功能未能确认；检查条件 *param_2 != 0x86。
// rea decompile_all
// name: FUN_00333a14
// address: 0x333a14
// body: available
// range: 0x333a14-0x333b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00333a14(long param_1,short *param_2,int *param_3,int param_4)

{
  short *psVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  ushort *puVar5;
  
  if ((((*param_2 != 0x86) ||
       (*(char *)(*(long *)(param_1 + 0x28) + (ulong)(ushort)param_2[2]) != '\0')) &&
      (lVar4 = FUN_003338f0(param_2), *(short *)(lVar4 + -4) == 0x79)) &&
     (*(int *)(*(long *)(param_1 + 0x18) + ((lVar4 + -4) - *(long *)(param_1 + 0x10) >> 1) * 4) == 0
     )) {
    do {
      lVar4 = 6;
      if (*param_2 != 0x86) {
        lVar4 = 4;
      }
      psVar1 = param_2 + (ushort)param_2[1];
      puVar5 = (ushort *)((long)param_2 + lVar4);
      while( true ) {
        uVar2 = *puVar5;
        if (0x1c < uVar2) break;
        if ((1L << ((ulong)uVar2 & 0x3f) & 0x1f80003eU) == 0) goto LAB_00333afc;
        puVar5 = puVar5 + 1;
      }
      if ((param_4 != 0) && ((uVar2 & 0xfffd) == 0x84)) {
        FUN_00333a14(param_1,puVar5,param_3,param_4 + -1);
      }
LAB_00333afc:
      iVar3 = FUN_0033390c(puVar5);
      if (iVar3 != 0) {
        *(int *)(*(long *)(param_1 + 0x18) +
                ((long)puVar5 + (2 - *(long *)(param_1 + 0x10)) >> 1) * 4) = *param_3;
        if (*(int *)(param_1 + 0x78) == 0) {
          *(int *)(param_1 + 0x78) = *param_3;
        }
        iVar3 = *param_3;
        *param_3 = iVar3 + 8;
        *(int *)(param_1 + 0x7c) = iVar3 + 8;
        if (0x10000 < *param_3) {
          return;
        }
      }
      param_2 = psVar1;
    } while (*psVar1 == 0x78);
  }
  return;
}

