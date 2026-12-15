// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0040b774
// address: 0x40b774
// body: available
// range: 0x40b774-0x40b8af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040b774(long param_1,uint param_2,long param_3)

{
  long lVar1;
  char *pcVar2;
  undefined8 uVar3;
  char acStack_800 [2048];
  
  lVar1 = FUN_0040a58c();
  if (lVar1 == 0) {
    if (DAT_004374f8 < 1) {
      return 0xffffffea;
    }
    param_3 = param_1 + 0x318;
    if (3 < DAT_004374f8) {
      pcVar2 = "ERROR %s : %s : %d : feature \'%s\' required for \'%s\' in %s is absent!";
      uVar3 = 0x60;
LAB_0040b7e8:
      snprintf(acStack_800,0x800,pcVar2,"core/parser.c","check_handler",uVar3,param_1 + 0x218,
               param_3,"sw-description");
      goto LAB_0040b7f4;
    }
    pcVar2 = "ERROR : feature \'%s\' required for \'%s\' in %s is absent!";
  }
  else {
    if ((param_2 & *(uint *)(lVar1 + 0x50)) != 0) {
      return 0;
    }
    if (DAT_004374f8 < 1) {
      return 0xffffffea;
    }
    if (3 < DAT_004374f8) {
      pcVar2 = "ERROR %s : %s : %d : feature \'%s\' is not allowed for \'%s\' in %s is absent!";
      uVar3 = 0x68;
      goto LAB_0040b7e8;
    }
    pcVar2 = "ERROR : feature \'%s\' is not allowed for \'%s\' in %s is absent!";
  }
  snprintf(acStack_800,0x800,pcVar2,param_1 + 0x218,param_3);
LAB_0040b7f4:
  FUN_0040a164(4,0,1,acStack_800);
  return 0xffffffea;
}

