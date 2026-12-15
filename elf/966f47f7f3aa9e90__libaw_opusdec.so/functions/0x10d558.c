// 功能：功能未能确认；可见对 ec_enc_uint 的调用。
// rea decompile_all
// name: encode_pulses
// address: 0x10d558
// body: available
// range: 0x10d558-0x10d64b inclusive
// range: 0x10d650-0x10d677 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10d648 to 0x105bd0 ec_enc_uint (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d674 to 0x105bd0 ec_enc_uint (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void encode_pulses(long param_1,int param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  
  iVar9 = param_2 + -1;
  uVar5 = *(uint *)(param_1 + (long)iVar9 * 4);
  uVar6 = 2;
  piVar8 = (int *)(param_1 + (long)iVar9 * 4 + -4);
  uVar7 = -uVar5;
  if (-1 < (int)uVar5) {
    uVar7 = uVar5;
  }
  uVar5 = uVar5 >> 0x1f;
  do {
    while( true ) {
      iVar4 = *piVar8;
      uVar1 = uVar6;
      if ((int)uVar7 < (int)uVar6) {
        uVar1 = uVar7;
      }
      uVar10 = uVar6;
      if ((int)uVar6 < (int)uVar7) {
        uVar10 = uVar7;
      }
      iVar9 = iVar9 + -1;
      iVar2 = -iVar4;
      if (-1 < iVar4) {
        iVar2 = iVar4;
      }
      uVar7 = uVar7 + iVar2;
      uVar5 = uVar5 + *(int *)((&PTR_LAB_0013b058)[(int)uVar1] + (long)(int)uVar10 * 4);
      if (-1 < iVar4) break;
      uVar1 = uVar7 + 1;
      uVar10 = uVar1;
      if ((int)uVar6 <= (int)uVar7) {
        uVar10 = uVar6;
      }
      uVar3 = uVar6;
      if ((int)uVar6 < (int)uVar1) {
        uVar3 = uVar1;
      }
      uVar6 = uVar6 + 1;
      piVar8 = piVar8 + -1;
      uVar5 = uVar5 + *(int *)((&PTR_LAB_0013b058)[(int)uVar10] + (long)(int)uVar3 * 4);
      if (iVar9 < 1) goto LAB_0010d608;
    }
    uVar6 = uVar6 + 1;
    piVar8 = piVar8 + -1;
  } while (0 < iVar9);
LAB_0010d608:
  iVar9 = param_2;
  if (param_3 < param_2) {
    iVar9 = param_3;
  }
  iVar4 = param_2;
  if (param_2 < param_3) {
    iVar4 = param_3;
  }
  if (param_3 < param_2) {
    param_3 = param_3 + 1;
    if (param_2 < param_3) {
      param_2 = param_3;
    }
    ec_enc_uint(param_4,uVar5,
                *(int *)((&PTR_LAB_0013b058)[iVar9] + (long)iVar4 * 4) +
                *(int *)((&PTR_LAB_0013b058)[param_3] + (long)param_2 * 4));
    return;
  }
  iVar2 = param_2;
  if (param_2 < param_3 + 1) {
    iVar2 = param_3 + 1;
  }
  ec_enc_uint(param_4,uVar5,
              *(int *)((&PTR_LAB_0013b058)[iVar9] + (long)iVar4 * 4) +
              *(int *)((&PTR_LAB_0013b058)[param_2] + (long)iVar2 * 4));
  return;
}

