// 功能：功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00461690
// address: 0x461690
// body: available
// range: 0x461690-0x4617b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00461690(long *param_1,int param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  
  if (*param_1 == 0) {
    return 0;
  }
  pcVar1 = "";
  if (param_3 == 0) {
    pcVar1 = "Configured HT40 secondary ";
  }
  uVar6 = 0;
  do {
    if (*(int *)(*param_1 + 4) <= (int)uVar6) {
      pcVar1 = "primary";
      if (param_3 == 0) {
        pcVar1 = "secondary";
      }
      FUN_00427ff0(3,"Channel %d (%s) not allowed for AP mode",param_2,pcVar1);
      return 0;
    }
    lVar5 = *(long *)(*param_1 + 8);
    if (param_2 == *(short *)(lVar5 + uVar6 * 0x50)) {
      uVar4 = *(uint *)(lVar5 + uVar6 * 0x50 + 8);
      if ((uVar4 & 1) == 0) {
        return 1;
      }
      pcVar2 = " NO-IR";
      if ((uVar4 & 2) == 0) {
        pcVar2 = "";
      }
      pcVar3 = " RADAR";
      if ((uVar4 & 8) == 0) {
        pcVar3 = "";
      }
      FUN_00427ff0(2,"%schannel [%i] (%i) is disabled for use in AP mode, flags: 0x%x%s%s",pcVar1,
                   uVar6 & 0xffffffff,param_2,uVar4,pcVar2,pcVar3);
    }
    uVar6 = uVar6 + 1;
  } while( true );
}

