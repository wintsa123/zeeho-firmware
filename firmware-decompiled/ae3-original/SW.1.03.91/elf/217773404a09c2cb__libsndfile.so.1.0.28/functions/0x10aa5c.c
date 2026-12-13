// 功能：功能未能确认；可见对 time 的调用。
// rea decompile_all
// name: FUN_0010aa5c
// address: 0x10aa5c
// body: available
// range: 0x10aa5c-0x10abd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010aa5c(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  time_t tVar3;
  int iVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x3078);
  if ((lVar5 != 0) && (*(void **)(lVar5 + 0x18) != (void *)0x0)) {
    free(*(void **)(lVar5 + 0x18));
    *(undefined8 *)(lVar5 + 0x18) = 0;
  }
  if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
    **(undefined1 **)(param_1 + 0x2d38) = 0;
    *(undefined8 *)(param_1 + 0x2d40) = 0;
    uVar2 = FUN_0012eaf4(param_1,0,2);
    *(ulong *)(param_1 + 0x3040) = uVar2;
    uVar1 = -(uVar2 & 1);
    if (-1 < (long)uVar2) {
      uVar1 = uVar2 & 1;
    }
    if (uVar1 == 1) {
      FUN_0012e990(*(undefined8 *)(param_1 + 0x2d38),1,1,param_1);
      *(long *)(param_1 + 0x3040) = *(long *)(param_1 + 0x3040) + 1;
    }
    if ((*(int **)(param_1 + 0x2fe0) != (int *)0x0) && (**(int **)(param_1 + 0x2fe0) == 0x2b)) {
      FUN_0012bc80(param_1,&DAT_00142776,0x4b414550,((long)*(int *)(param_1 + 0x2fc4) + 1) * 8);
      tVar3 = time((time_t *)0x0);
      FUN_0012bc80(param_1,&DAT_0014277a,1,tVar3);
      for (iVar4 = 0; iVar4 < *(int *)(param_1 + 0x2fc4); iVar4 = iVar4 + 1) {
        lVar5 = *(long *)(param_1 + 0x2fe0) + (long)iVar4 * 0x10;
        FUN_0012bc80((double)(float)*(double *)(lVar5 + 0x10),param_1,&DAT_0014277e,
                     *(undefined8 *)(lVar5 + 0x18));
      }
    }
    if ((*(uint *)(param_1 + 0x2f78) >> 0xb & 1) != 0) {
      FUN_001098b8(param_1,0x800);
    }
    if (0 < *(long *)(param_1 + 0x2d40)) {
      FUN_0012e990(*(undefined8 *)(param_1 + 0x2d38),*(long *)(param_1 + 0x2d40),1,param_1);
    }
    FUN_00109b34(param_1,1);
  }
  return 0;
}

