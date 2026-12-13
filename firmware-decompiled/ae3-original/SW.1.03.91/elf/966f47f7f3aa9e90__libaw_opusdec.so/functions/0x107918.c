// 功能：功能未能确认；可见对 ec_enc_bits、ec_dec_bits 的调用。
// rea decompile_all
// name: FUN_00107918
// address: 0x107918
// body: available
// range: 0x107918-0x107963 inclusive
// range: 0x107968-0x1079f3 inclusive
// range: 0x1079f8-0x107a17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00107918(int *param_1,short *param_2,short *param_3,short *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  undefined8 uVar6;
  
  iVar4 = 0;
  iVar1 = *param_1;
  uVar6 = *(undefined8 *)(param_1 + 8);
  iVar3 = param_1[10];
  psVar5 = param_2;
  do {
    while (7 < iVar3) {
      if (iVar1 != 0) {
        ec_enc_bits(uVar6,(ulong)(long)*psVar5 >> 0x1f & 1);
        iVar3 = param_1[10] + -8;
        param_1[10] = iVar3;
        goto LAB_00107990;
      }
      iVar2 = ec_dec_bits(uVar6,1,1);
      iVar3 = param_1[10] + -8;
      param_1[10] = iVar3;
      if (iVar2 == 0) goto LAB_001079ac;
      *psVar5 = -0x4000;
LAB_001079b4:
      iVar4 = iVar4 + 1;
      psVar5 = param_3;
      if ((int)(uint)(param_3 != (short *)0x0) < iVar4) goto LAB_001079c4;
    }
    if (iVar1 == 0) {
LAB_001079ac:
      *psVar5 = 0x4000;
      goto LAB_001079b4;
    }
LAB_00107990:
    iVar4 = iVar4 + 1;
    psVar5 = param_3;
  } while (iVar4 <= (int)(uint)(param_3 != (short *)0x0));
LAB_001079c4:
  if (param_4 != (short *)0x0) {
    *param_4 = *param_2 >> 4;
  }
  return 1;
}

