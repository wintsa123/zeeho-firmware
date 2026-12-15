// 功能：功能未能确认；函数体调用了 FUN_003f6cb0、FUN_003f6fa8。
// rea decompile_all
// name: FUN_003f7034
// address: 0x3f7034
// body: available
// range: 0x3f7034-0x3f711b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003f7034(long *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  byte *pbVar3;
  undefined8 uVar4;
  char *extraout_x1;
  byte *pbVar5;
  char cVar6;
  uint extraout_w8;
  byte *extraout_x9;
  byte *extraout_x9_00;
  long extraout_x10;
  undefined4 *extraout_x11;
  
  FUN_003f6cb0();
  pcVar2 = (char *)*param_1;
  if (pcVar2 < extraout_x1) {
    cVar6 = *pcVar2;
    if ((cVar6 != '\'') && (cVar6 != '\"')) goto LAB_003f70b8;
    *param_1 = (long)(pcVar2 + 1);
  }
  else {
LAB_003f70b8:
    cVar6 = '\0';
  }
  pbVar3 = (byte *)*param_1;
  while ((pbVar5 = (byte *)*param_1, pbVar5 < extraout_x9 &&
         (((byte)((*pbVar5 & 0xdf) + 0xbf) < 0x1a || ((byte)(*pbVar5 - 0x30) < 10))))) {
    *param_1 = (long)(pbVar5 + 1);
  }
  if ((pbVar5 == pbVar3) || (4 < (long)pbVar5 - (long)pbVar3)) {
LAB_003f70c8:
    uVar4 = 0;
  }
  else {
    uVar1 = FUN_003f6fa8(cVar6,pbVar3,(long)pbVar5 - (long)pbVar3 & 0xffffffff);
    *extraout_x11 = uVar1;
    if (extraout_w8 != 0) {
      if (((extraout_x10 != 4) || (pbVar5 == extraout_x9_00)) || (*pbVar5 != extraout_w8))
      goto LAB_003f70c8;
      *param_1 = (long)(pbVar5 + 1);
    }
    uVar4 = 1;
  }
  return uVar4;
}

