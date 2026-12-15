// 功能：功能未能确认；检查条件 param_7 != 0。
// rea decompile_all
// name: FUN_00115390
// address: 0x115390
// body: available
// range: 0x115390-0x11541b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00115390(long param_1,long param_2,long param_3,int param_4,int param_5,short *param_6,
                 int param_7)

{
  short sVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  
  iVar2 = 0;
  if (param_7 != 0) {
    iVar2 = 48000 / param_7;
  }
  if (0 < param_5) {
    iVar6 = 0;
    do {
      if (0 < param_4) {
        lVar3 = 0;
        iVar4 = 0;
        psVar5 = param_6;
        do {
          sVar1 = *psVar5;
          iVar4 = iVar4 + 1;
          psVar5 = psVar5 + iVar2;
          sVar1 = (short)((int)sVar1 * (int)sVar1 >> 0xf);
          *(short *)(param_3 + lVar3) =
               (short)((int)*(short *)(param_2 + lVar3) * (int)sVar1 +
                       (int)(short)(0x7fff - sVar1) * (int)*(short *)(param_1 + lVar3) >> 0xf);
          lVar3 = lVar3 + (long)param_5 * 2;
        } while (param_4 != iVar4);
      }
      iVar6 = iVar6 + 1;
      param_2 = param_2 + 2;
      param_1 = param_1 + 2;
      param_3 = param_3 + 2;
    } while (param_5 != iVar6);
  }
  return;
}

