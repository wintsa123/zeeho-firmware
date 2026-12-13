// 功能：功能未能确认；可见对 putchar 的调用。
// rea decompile_all
// name: FUN_00422204
// address: 0x422204
// body: available
// range: 0x422204-0x42242b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42222c to 0x40ae90 <EXTERNAL>::putchar (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00422204(uint param_1)

{
  int iVar1;
  char *__format;
  
  if (param_1 == 0) {
    __format = "No events";
  }
  else if (param_1 == 0x7fffffff) {
    __format = "All events";
  }
  else {
    if ((param_1 >> 0x11 & 1) != 0) {
      printf("Action ");
    }
    if ((param_1 >> 0x1a & 1) != 0) {
      printf("ByteIn ");
    }
    if ((param_1 >> 0x1b & 1) != 0) {
      printf("ByteOut ");
    }
    if ((param_1 & 1) != 0) {
      printf("Checksum ");
    }
    if ((param_1 >> 5 & 1) != 0) {
      printf("Connection ");
    }
    if ((param_1 >> 0xf & 1) != 0) {
      printf("Content ");
    }
    if ((param_1 >> 0xb & 1) != 0) {
      printf("Data ");
    }
    if ((param_1 >> 0xc & 1) != 0) {
      printf("Exec ");
    }
    if ((param_1 >> 0x1e & 1) != 0) {
      printf("Exist ");
    }
    if ((param_1 >> 0xd & 1) != 0) {
      printf("Fsflags ");
    }
    if ((param_1 >> 8 & 1) != 0) {
      printf("Gid ");
    }
    if ((param_1 >> 0xe & 1) != 0) {
      printf("Icmp ");
    }
    if ((param_1 >> 0x10 & 1) != 0) {
      printf("Instance ");
    }
    if ((param_1 >> 10 & 1) != 0) {
      printf("Invalid ");
    }
    if ((param_1 >> 0x17 & 1) != 0) {
      printf("Link ");
    }
    if ((param_1 >> 9 & 1) != 0) {
      printf("Nonexist ");
    }
    if ((param_1 >> 0x1c & 1) != 0) {
      printf("PacketIn ");
    }
    if ((param_1 >> 0x1d & 1) != 0) {
      printf("PacketOut ");
    }
    if ((param_1 >> 6 & 1) != 0) {
      printf("Permission ");
    }
    if ((param_1 >> 0x12 & 1) != 0) {
      printf("PID ");
    }
    if ((param_1 >> 0x13 & 1) != 0) {
      printf("PPID ");
    }
    if ((param_1 >> 1 & 1) != 0) {
      printf("Resource ");
    }
    if ((param_1 >> 0x19 & 1) != 0) {
      printf("Saturation ");
    }
    if ((param_1 >> 4 & 1) != 0) {
      printf("Size ");
    }
    if ((param_1 >> 0x18 & 1) != 0) {
      printf("Speed ");
    }
    if ((param_1 >> 0x15 & 1) != 0) {
      printf("Status ");
    }
    if ((param_1 >> 2 & 1) != 0) {
      printf("Timeout ");
    }
    if ((param_1 >> 3 & 1) != 0) {
      printf("Timestamp ");
    }
    if ((param_1 >> 7 & 1) != 0) {
      printf("Uid ");
    }
    if ((param_1 >> 0x16 & 1) == 0) goto LAB_00422220;
    __format = "Uptime ";
  }
  printf(__format);
LAB_00422220:
  iVar1 = putchar(10);
  return iVar1;
}

