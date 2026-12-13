// 功能：功能未能确认；检查 param_4 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: CsrBtSdUtilDLGetCountFromSize
// address: 0x3e5584
// body: available
// range: 0x3e5584-0x3e561f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CsrBtSdUtilDLGetCountFromSize
          (undefined8 param_1,long *param_2,uint param_3,uint param_4,int *param_5)

{
  ushort uVar1;
  int iVar2;
  
  *param_5 = 0;
  if (param_2 != (long *)0x0) {
    do {
      if ((param_4 & 2) == 0) {
        if ((param_4 & 1) == 0) goto LAB_003e55ac;
        if ((*(uint *)(param_2 + 4) >> 1 & 1) == 0) goto LAB_003e55d4;
        uVar1 = *(ushort *)(param_2 + 0x1d);
        iVar2 = *param_5;
        if (param_3 < uVar1 + 0x20) goto LAB_003e5608;
LAB_003e55c4:
        param_3 = param_3 + (-0x20 - (uint)uVar1);
        *param_5 = iVar2 + 1;
      }
      else if (((*(uint *)(param_2 + 4) >> 1 & 1) == 0) && ((param_4 & 1) == 0)) {
LAB_003e55ac:
        uVar1 = *(ushort *)(param_2 + 0x1d);
        iVar2 = *param_5;
        if (uVar1 + 0x20 <= param_3) goto LAB_003e55c4;
LAB_003e5608:
        if (iVar2 != 0) {
          return 0;
        }
        *param_5 = 1;
        param_3 = 0;
      }
LAB_003e55d4:
      param_2 = (long *)*param_2;
    } while (param_2 != (long *)0x0);
  }
  return 1;
}

