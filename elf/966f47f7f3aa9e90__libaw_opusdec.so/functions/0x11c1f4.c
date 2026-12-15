// 功能：功能未能确认；可见对 ec_dec_icdf、silk_shell_decoder 的调用。
// rea decompile_all
// name: FUN_0011c1f4
// address: 0x11c1f4
// body: available
// range: 0x11c1f4-0x11c1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011c1f4(undefined8 param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  uint auStack_a0 [20];
  int aiStack_50 [20];
  
  iVar1 = param_5 >> 4;
  iVar3 = ec_dec_icdf(param_1,silk_rate_levels_iCDF + (long)(param_3 >> 1) * 9,8);
  if (iVar1 * 0x10 < param_5) {
    iVar1 = iVar1 + 1;
  }
  if (0 < iVar1) {
    lVar11 = 0;
    lVar9 = ((ulong)(iVar1 - 1) + 1) * 4;
    do {
      *(undefined4 *)((long)aiStack_50 + lVar11) = 0;
      iVar10 = 1;
      iVar4 = ec_dec_icdf(param_1,silk_pulses_per_block_iCDF + (long)iVar3 * 0x12,8);
      *(int *)((long)auStack_a0 + lVar11) = iVar4;
      while (iVar4 == 0x11) {
        uVar2 = 0x12ac9a;
        if (iVar10 == 10) {
          uVar2 = 0x12ac9b;
        }
        *(int *)((long)aiStack_50 + lVar11) = iVar10;
        iVar10 = iVar10 + 1;
        iVar4 = ec_dec_icdf(param_1,uVar2,8);
        *(int *)((long)auStack_a0 + lVar11) = iVar4;
      }
      lVar11 = lVar11 + 4;
    } while (lVar9 != lVar11);
    lVar11 = 0;
    piVar6 = param_2;
    do {
      while (*(int *)((long)auStack_a0 + lVar11) < 1) {
        lVar11 = lVar11 + 4;
        piVar6[0] = 0;
        piVar6[1] = 0;
        piVar6[2] = 0;
        piVar6[3] = 0;
        piVar6[4] = 0;
        piVar6[5] = 0;
        piVar6[6] = 0;
        piVar6[7] = 0;
        piVar6[8] = 0;
        piVar6[9] = 0;
        piVar6[10] = 0;
        piVar6[0xb] = 0;
        piVar6[0xc] = 0;
        piVar6[0xd] = 0;
        piVar6[0xe] = 0;
        piVar6[0xf] = 0;
        piVar6 = piVar6 + 0x10;
        if (lVar9 == lVar11) goto LAB_0011c358;
      }
      silk_shell_decoder(piVar6,param_1);
      lVar11 = lVar11 + 4;
      piVar6 = piVar6 + 0x10;
    } while (lVar9 != lVar11);
LAB_0011c358:
    lVar11 = 0;
    piVar6 = param_2;
    do {
      iVar3 = aiStack_50[lVar11];
      piVar7 = piVar6;
      if (0 < iVar3) {
        do {
          iVar4 = *piVar7;
          iVar10 = 0;
          do {
            iVar10 = iVar10 + 1;
            iVar5 = ec_dec_icdf(param_1,&silk_lsb_iCDF,8);
            iVar4 = iVar4 * 2 + iVar5;
          } while (iVar3 != iVar10);
          piVar8 = piVar7 + 1;
          *piVar7 = iVar4;
          piVar7 = piVar8;
        } while (piVar8 != piVar6 + 0x10);
        auStack_a0[lVar11] = auStack_a0[lVar11] | iVar3 << 5;
      }
      lVar11 = lVar11 + 1;
      piVar6 = piVar6 + 0x10;
    } while ((int)lVar11 < iVar1);
  }
  silk_decode_signs(param_1,param_2,param_5,param_3,param_4,auStack_a0);
  return;
}

