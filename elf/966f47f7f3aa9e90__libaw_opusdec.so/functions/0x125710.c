// 功能：功能未能确认；检查 uVar3 与掩码 0xc0000000 按位与的结果是否为零。
// rea decompile_all
// name: silk_sum_sqr_shift
// address: 0x125710
// body: available
// range: 0x125710-0x12573b inclusive
// range: 0x125740-0x1257a3 inclusive
// range: 0x1257a8-0x125803 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_sum_sqr_shift(uint *param_1,uint *param_2,short *param_3,int param_4)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  
  param_4 = param_4 + -1;
  if (param_4 < 1) {
    uVar3 = 0;
    uVar6 = 0;
    iVar4 = 0;
  }
  else {
    sVar1 = param_3[1];
    sVar2 = *param_3;
    iVar4 = 0;
    uVar3 = (int)sVar1 * (int)sVar1 + (int)sVar2 * (int)sVar2;
    psVar5 = param_3;
    if ((int)uVar3 < 0) {
      iVar4 = 0;
    }
    else {
      do {
        iVar4 = iVar4 + 2;
        if (param_4 <= iVar4) {
          uVar6 = 0;
          goto LAB_0012576c;
        }
        sVar1 = psVar5[3];
        sVar2 = psVar5[2];
        uVar3 = (int)sVar1 * (int)sVar1 + (int)sVar2 * (int)sVar2 + uVar3;
        psVar5 = psVar5 + 2;
      } while (-1 < (int)uVar3);
    }
    uVar3 = uVar3 >> 2;
    uVar6 = 2;
    psVar5 = param_3 + iVar4;
    while( true ) {
      iVar4 = iVar4 + 2;
      uVar3 = ((uint)((int)sVar2 * (int)sVar2 + (int)sVar1 * (int)sVar1) >> (ulong)(uVar6 & 0x1f)) +
              uVar3;
      if ((int)uVar3 < 0) {
        uVar6 = uVar6 + 2;
        uVar3 = uVar3 >> 2;
      }
      if (param_4 <= iVar4) break;
      sVar2 = psVar5[2];
      sVar1 = psVar5[3];
      psVar5 = psVar5 + 2;
    }
  }
LAB_0012576c:
  if (param_4 == iVar4) {
    uVar3 = uVar3 + ((int)param_3[param_4] * (int)param_3[param_4] >> (uVar6 & 0x1f));
  }
  if ((uVar3 & 0xc0000000) != 0) {
    uVar6 = uVar6 + 2;
    uVar3 = uVar3 >> 2;
  }
  *param_2 = uVar6;
  *param_1 = uVar3;
  return;
}

