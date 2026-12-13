// 功能：功能未能确认；可见对 ec_dec_icdf 的调用。
// rea decompile_all
// name: silk_shell_decoder
// address: 0x123ca0
// body: available
// range: 0x123ca0-0x12403b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_shell_decoder(int *param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 < 1) {
    param_3 = 0;
LAB_00123f8c:
    iVar1 = 0;
LAB_00123f90:
    iVar2 = 0;
LAB_00123f94:
    *param_1 = 0;
    param_1[1] = 0;
    if (0 < iVar2) goto LAB_00123d84;
LAB_00123fa0:
    param_1[2] = 0;
    param_1[3] = 0;
    if (0 < iVar1) goto LAB_00123db8;
LAB_00123fac:
    iVar1 = 0;
LAB_00123fb0:
    param_1[4] = 0;
    param_1[5] = 0;
    if (iVar1 < 1) goto LAB_00123fbc;
LAB_00123e18:
    iVar2 = ec_dec_icdf(param_2,silk_shell_code_table0 +
                                (byte)(&silk_shell_code_table_offsets)[iVar1],8);
    param_1[6] = iVar2;
    param_1[7] = iVar1 - iVar2;
    if (param_3 < 1) goto LAB_00123fc8;
LAB_00123e4c:
    iVar1 = ec_dec_icdf(param_2,silk_shell_code_table2 +
                                (byte)(&silk_shell_code_table_offsets)[param_3],8);
    param_3 = param_3 - iVar1;
    if (iVar1 < 1) goto LAB_00123fcc;
    iVar2 = ec_dec_icdf(param_2,silk_shell_code_table1 +
                                (byte)(&silk_shell_code_table_offsets)[iVar1],8);
    iVar1 = iVar1 - iVar2;
    if (iVar2 < 1) goto LAB_00123fd0;
    iVar3 = ec_dec_icdf(param_2,silk_shell_code_table0 +
                                (byte)(&silk_shell_code_table_offsets)[iVar2],8);
    param_1[8] = iVar3;
    param_1[9] = iVar2 - iVar3;
    if (iVar1 < 1) goto LAB_00123fdc;
LAB_00123ed8:
    iVar2 = ec_dec_icdf(param_2,silk_shell_code_table0 +
                                (byte)(&silk_shell_code_table_offsets)[iVar1],8);
    param_1[10] = iVar2;
    param_1[0xb] = iVar1 - iVar2;
    if (param_3 < 1) goto LAB_00123fe8;
LAB_00123f0c:
    iVar1 = ec_dec_icdf(param_2,silk_shell_code_table1 +
                                (byte)(&silk_shell_code_table_offsets)[param_3],8);
    param_3 = param_3 - iVar1;
    if (0 < iVar1) {
      iVar2 = ec_dec_icdf(param_2,silk_shell_code_table0 +
                                  (byte)(&silk_shell_code_table_offsets)[iVar1],8);
      param_1[0xc] = iVar2;
      param_1[0xd] = iVar1 - iVar2;
      goto joined_r0x00123ff4;
    }
  }
  else {
    iVar1 = ec_dec_icdf(param_2,silk_shell_code_table3 +
                                (byte)(&silk_shell_code_table_offsets)[param_3],8);
    param_3 = param_3 - iVar1;
    if (iVar1 < 1) goto LAB_00123f8c;
    iVar2 = ec_dec_icdf(param_2,silk_shell_code_table2 +
                                (byte)(&silk_shell_code_table_offsets)[iVar1],8);
    iVar1 = iVar1 - iVar2;
    if (iVar2 < 1) goto LAB_00123f90;
    iVar3 = ec_dec_icdf(param_2,silk_shell_code_table1 +
                                (byte)(&silk_shell_code_table_offsets)[iVar2],8);
    iVar2 = iVar2 - iVar3;
    if (iVar3 < 1) goto LAB_00123f94;
    iVar4 = ec_dec_icdf(param_2,silk_shell_code_table0 +
                                (byte)(&silk_shell_code_table_offsets)[iVar3],8);
    *param_1 = iVar4;
    param_1[1] = iVar3 - iVar4;
    if (iVar2 < 1) goto LAB_00123fa0;
LAB_00123d84:
    iVar3 = ec_dec_icdf(param_2,silk_shell_code_table0 +
                                (byte)(&silk_shell_code_table_offsets)[iVar2],8);
    param_1[2] = iVar3;
    param_1[3] = iVar2 - iVar3;
    if (iVar1 < 1) goto LAB_00123fac;
LAB_00123db8:
    iVar2 = ec_dec_icdf(param_2,silk_shell_code_table1 +
                                (byte)(&silk_shell_code_table_offsets)[iVar1],8);
    iVar1 = iVar1 - iVar2;
    if (iVar2 < 1) goto LAB_00123fb0;
    iVar3 = ec_dec_icdf(param_2,silk_shell_code_table0 +
                                (byte)(&silk_shell_code_table_offsets)[iVar2],8);
    param_1[4] = iVar3;
    param_1[5] = iVar2 - iVar3;
    if (0 < iVar1) goto LAB_00123e18;
LAB_00123fbc:
    param_1[6] = 0;
    param_1[7] = 0;
    if (0 < param_3) goto LAB_00123e4c;
LAB_00123fc8:
    param_3 = 0;
LAB_00123fcc:
    iVar1 = 0;
LAB_00123fd0:
    param_1[8] = 0;
    param_1[9] = 0;
    if (0 < iVar1) goto LAB_00123ed8;
LAB_00123fdc:
    param_1[10] = 0;
    param_1[0xb] = 0;
    if (0 < param_3) goto LAB_00123f0c;
LAB_00123fe8:
    param_3 = 0;
  }
  param_1[0xc] = 0;
  param_1[0xd] = 0;
joined_r0x00123ff4:
  if (param_3 < 1) {
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    return;
  }
  iVar1 = ec_dec_icdf(param_2,silk_shell_code_table0 +
                              (byte)(&silk_shell_code_table_offsets)[param_3],8);
  param_1[0xe] = iVar1;
  param_1[0xf] = param_3 - iVar1;
  return;
}

