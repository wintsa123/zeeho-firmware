// 功能：功能未能确认；可见对 Socket_readLine、__errno_location 的调用。
// rea decompile_all
// name: FUN_00436ba0
// address: 0x436ba0
// body: available
// range: 0x436ba0-0x436cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00436ba0(long param_1,int param_2,code *param_3)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  char *pcVar4;
  size_t sVar5;
  int local_104;
  char acStack_100 [3];
  char local_fd;
  
  local_104 = 0;
  do {
    lVar2 = Socket_readLine(*(undefined8 *)(param_1 + 8),acStack_100,0x100);
    if (lVar2 == 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      Exception_throw(&IOException,"_receive","src/notification/SMTP.c",0x99,
                      "Error receiving data from the mailserver -- %s",pcVar4,0);
    }
    Str_chomp(acStack_100);
    sVar5 = strlen(acStack_100);
    if (((sVar5 < 4) || (iVar1 = sscanf(acStack_100,"%d",&local_104), iVar1 != 1)) ||
       (local_104 != param_2)) {
      Exception_throw(&ProtocolException,"_receive","src/notification/SMTP.c",0x9c,
                      "Mailserver response error -- %s",acStack_100,0);
    }
    if (param_3 != (code *)0x0) {
      (*param_3)(param_1,acStack_100);
    }
  } while (local_fd == '-');
  return;
}

