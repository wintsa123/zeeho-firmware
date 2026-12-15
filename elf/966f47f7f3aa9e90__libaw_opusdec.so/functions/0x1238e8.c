// 功能：功能未能确认；可见对 ec_enc_icdf 的调用。
// rea decompile_all
// name: silk_shell_encoder
// address: 0x1238e8
// body: available
// range: 0x1238e8-0x123c7b inclusive
// range: 0x123c80-0x123c9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x123c78 to 0x106440 ec_enc_icdf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_shell_encoder(undefined8 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  int *piVar9;
  int local_20 [8];
  
  lVar8 = 0;
  piVar9 = param_2;
  do {
    iVar6 = *piVar9;
    piVar7 = piVar9 + 1;
    piVar9 = piVar9 + 2;
    *(int *)((long)local_20 + lVar8) = iVar6 + *piVar7;
    lVar8 = lVar8 + 4;
  } while (lVar8 != 0x20);
  iVar6 = local_20[4] + local_20[5];
  iVar1 = local_20[0] + local_20[1];
  iVar2 = local_20[2] + local_20[3];
  iVar3 = iVar1 + iVar2;
  iVar4 = local_20[6] + local_20[7];
  iVar5 = iVar6 + iVar4;
  if (0 < iVar3 + iVar5) {
    ec_enc_icdf(param_1,iVar3,
                silk_shell_code_table3 + (byte)(&silk_shell_code_table_offsets)[iVar3 + iVar5],8);
  }
  if (0 < iVar3) {
    ec_enc_icdf(param_1,iVar1,silk_shell_code_table2 + (byte)(&silk_shell_code_table_offsets)[iVar3]
                ,8);
  }
  if (0 < iVar1) {
    ec_enc_icdf(param_1,local_20[0],
                silk_shell_code_table1 + (byte)(&silk_shell_code_table_offsets)[iVar1],8);
  }
  if (0 < local_20[0]) {
    ec_enc_icdf(param_1,*param_2,
                silk_shell_code_table0 + (byte)(&silk_shell_code_table_offsets)[local_20[0]],8);
  }
  if (0 < local_20[1]) {
    ec_enc_icdf(param_1,param_2[2],
                silk_shell_code_table0 + (byte)(&silk_shell_code_table_offsets)[local_20[1]],8);
  }
  if (0 < iVar2) {
    ec_enc_icdf(param_1,local_20[2],
                silk_shell_code_table1 + (byte)(&silk_shell_code_table_offsets)[iVar2],8);
  }
  if (0 < local_20[2]) {
    ec_enc_icdf(param_1,param_2[4],
                silk_shell_code_table0 + (byte)(&silk_shell_code_table_offsets)[local_20[2]],8);
  }
  if (0 < local_20[3]) {
    ec_enc_icdf(param_1,param_2[6],
                silk_shell_code_table0 + (byte)(&silk_shell_code_table_offsets)[local_20[3]],8);
  }
  if (0 < iVar5) {
    ec_enc_icdf(param_1,iVar6,silk_shell_code_table2 + (byte)(&silk_shell_code_table_offsets)[iVar5]
                ,8);
  }
  if (0 < iVar6) {
    ec_enc_icdf(param_1,local_20[4],
                silk_shell_code_table1 + (byte)(&silk_shell_code_table_offsets)[iVar6],8);
  }
  if (0 < local_20[4]) {
    ec_enc_icdf(param_1,param_2[8],
                silk_shell_code_table0 + (byte)(&silk_shell_code_table_offsets)[local_20[4]],8);
  }
  if (0 < local_20[5]) {
    ec_enc_icdf(param_1,param_2[10],
                silk_shell_code_table0 + (byte)(&silk_shell_code_table_offsets)[local_20[5]],8);
  }
  if (0 < iVar4) {
    ec_enc_icdf(param_1,local_20[6],
                silk_shell_code_table1 + (byte)(&silk_shell_code_table_offsets)[iVar4],8);
  }
  if (0 < local_20[6]) {
    ec_enc_icdf(param_1,param_2[0xc],
                silk_shell_code_table0 + (byte)(&silk_shell_code_table_offsets)[local_20[6]],8);
  }
  if (local_20[7] < 1) {
    return;
  }
  ec_enc_icdf(param_1,param_2[0xe],
              silk_shell_code_table0 + (byte)(&silk_shell_code_table_offsets)[local_20[7]],8);
  return;
}

