// 功能：功能未能确认；可见对 OPENSSL_sk_num、BIO_printf 的调用。
// rea decompile_all
// name: FUN_0042b1b4
// address: 0x42b1b4
// body: available
// range: 0x42b1b4-0x42b2e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042b1b4(ENGINE *param_1,undefined8 param_2,BIO *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *arg;
  int iVar5;
  char acStack_100 [256];
  
  iVar1 = OPENSSL_sk_num(param_2);
  if (iVar1 < 0) {
    pcVar4 = "[Error]: internal stack error\n";
LAB_0042b1f0:
    BIO_printf(param_3,pcVar4);
  }
  else {
    for (iVar5 = 0; iVar1 != iVar5; iVar5 = iVar5 + 1) {
      pcVar4 = (char *)OPENSSL_sk_value(param_2,iVar5);
      pcVar3 = strchr(pcVar4,0x3a);
      if (pcVar3 == (char *)0x0) {
        arg = (char *)0x0;
        pcVar3 = pcVar4;
      }
      else {
        iVar2 = (int)((long)pcVar3 - (long)pcVar4);
        if (0xfe < iVar2) {
          pcVar4 = "[Error]: command name too long\n";
          goto LAB_0042b1f0;
        }
        memcpy(acStack_100,pcVar4,(long)iVar2);
        arg = pcVar3 + 1;
        acStack_100[(long)pcVar3 - (long)pcVar4] = '\0';
        pcVar3 = acStack_100;
      }
      iVar2 = ENGINE_ctrl_cmd_string(param_1,pcVar3,arg,0);
      if (iVar2 == 0) {
        BIO_printf(param_3,"[Failure]: %s\n",pcVar4);
        ERR_print_errors(param_3);
      }
      else {
        BIO_printf(param_3,"[Success]: %s\n",pcVar4);
      }
    }
  }
  return;
}

