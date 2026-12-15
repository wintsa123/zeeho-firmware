// 功能：功能未能确认；可见对 fclose、sprintf 的调用。
// rea decompile_all
// name: FUN_003010ec
// address: 0x3010ec
// body: available
// range: 0x3010ec-0x3010ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003010ec(void *param_1,int param_2,char *param_3)

{
  int iVar1;
  char acStack_68 [104];
  
  if (DAT_00551248 != (FILE *)0x0) {
    if (*param_3 == '\0') goto LAB_003011b4;
    fclose(DAT_00551248);
  }
  acStack_68[0x62] = '\0';
  acStack_68[99] = '\0';
  acStack_68[2] = '\0';
  acStack_68[3] = '\0';
  acStack_68[4] = '\0';
  acStack_68[5] = '\0';
  acStack_68[6] = '\0';
  acStack_68[7] = '\0';
  acStack_68[8] = '\0';
  acStack_68[9] = '\0';
  acStack_68[10] = '\0';
  acStack_68[0xb] = '\0';
  acStack_68[0xc] = '\0';
  acStack_68[0xd] = '\0';
  acStack_68[0xe] = '\0';
  acStack_68[0xf] = '\0';
  acStack_68[0x10] = '\0';
  acStack_68[0x11] = '\0';
  acStack_68[0] = '\0';
  acStack_68[1] = '\0';
  acStack_68[0x12] = '\0';
  acStack_68[0x13] = '\0';
  acStack_68[0x14] = '\0';
  acStack_68[0x15] = '\0';
  acStack_68[0x16] = '\0';
  acStack_68[0x17] = '\0';
  acStack_68[0x18] = '\0';
  acStack_68[0x19] = '\0';
  acStack_68[0x1a] = '\0';
  acStack_68[0x1b] = '\0';
  acStack_68[0x1c] = '\0';
  acStack_68[0x1d] = '\0';
  acStack_68[0x1e] = '\0';
  acStack_68[0x1f] = '\0';
  acStack_68[0x20] = '\0';
  acStack_68[0x21] = '\0';
  acStack_68[0x22] = '\0';
  acStack_68[0x23] = '\0';
  acStack_68[0x24] = '\0';
  acStack_68[0x25] = '\0';
  acStack_68[0x26] = '\0';
  acStack_68[0x27] = '\0';
  acStack_68[0x28] = '\0';
  acStack_68[0x29] = '\0';
  acStack_68[0x2a] = '\0';
  acStack_68[0x2b] = '\0';
  acStack_68[0x2c] = '\0';
  acStack_68[0x2d] = '\0';
  acStack_68[0x2e] = '\0';
  acStack_68[0x2f] = '\0';
  acStack_68[0x30] = '\0';
  acStack_68[0x31] = '\0';
  acStack_68[0x32] = '\0';
  acStack_68[0x33] = '\0';
  acStack_68[0x34] = '\0';
  acStack_68[0x35] = '\0';
  acStack_68[0x36] = '\0';
  acStack_68[0x37] = '\0';
  acStack_68[0x38] = '\0';
  acStack_68[0x39] = '\0';
  acStack_68[0x3a] = '\0';
  acStack_68[0x3b] = '\0';
  acStack_68[0x3c] = '\0';
  acStack_68[0x3d] = '\0';
  acStack_68[0x3e] = '\0';
  acStack_68[0x3f] = '\0';
  acStack_68[0x40] = '\0';
  acStack_68[0x41] = '\0';
  DAT_00551250 = DAT_00551250 + 1;
  acStack_68[0x42] = '\0';
  acStack_68[0x43] = '\0';
  acStack_68[0x44] = '\0';
  acStack_68[0x45] = '\0';
  acStack_68[0x46] = '\0';
  acStack_68[0x47] = '\0';
  acStack_68[0x48] = '\0';
  acStack_68[0x49] = '\0';
  acStack_68[0x4a] = '\0';
  acStack_68[0x4b] = '\0';
  acStack_68[0x4c] = '\0';
  acStack_68[0x4d] = '\0';
  acStack_68[0x4e] = '\0';
  acStack_68[0x4f] = '\0';
  acStack_68[0x50] = '\0';
  acStack_68[0x51] = '\0';
  acStack_68[0x52] = '\0';
  acStack_68[0x53] = '\0';
  acStack_68[0x54] = '\0';
  acStack_68[0x55] = '\0';
  acStack_68[0x56] = '\0';
  acStack_68[0x57] = '\0';
  acStack_68[0x58] = '\0';
  acStack_68[0x59] = '\0';
  acStack_68[0x5a] = '\0';
  acStack_68[0x5b] = '\0';
  acStack_68[0x5c] = '\0';
  acStack_68[0x5d] = '\0';
  acStack_68[0x5e] = '\0';
  acStack_68[0x5f] = '\0';
  acStack_68[0x60] = '\0';
  acStack_68[0x61] = '\0';
  sprintf(acStack_68,"/tmp/%d.264",(ulong)DAT_00551250);
  DAT_00551248 = fopen(acStack_68,"a+");
  *param_3 = '\0';
  if (DAT_00551248 == (FILE *)0x0) {
    return;
  }
LAB_003011b4:
  fwrite(param_1,(long)param_2,1,DAT_00551248);
  fflush(DAT_00551248);
  iVar1 = fileno(DAT_00551248);
  iVar1 = fsync(iVar1);
  ecLog(1,1,"DEBUG","[EC_DumpH264]fsync ret =%d",iVar1);
  return;
}

