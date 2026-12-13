// 功能：调用 fwrite 向文件流写入数据。
// rea decompile_all
// name: help
// address: 0x2c4ba0
// body: available
// range: 0x2c4ba0-0x2c4bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c4bd8 to 0x1ee700 <EXTERNAL>::fwrite (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* help() */

void help(void)

{
  version(_stderr);
  fwrite("\n -a                            - directs adb to listen on all interfaces for a connection\n -d                            - directs command to the only connected USB device\n                                 returns an error if more than one USB device is present.\n -e                            - directs command to the only running emulator.\n                                 returns an error if more than one emulator is running.\n -s <specific device>          - directs command to the device or emulator with the given\n                                 serial number or qualifier. Overrides ANDROID_SERIAL\n                                 environment variable.\n -p <product name or path>     - simple product name like \'sooner\', or\n                                 a relative/absolute path to a product\n                                 out directory like \'out/target/product/sooner\'.\n                                 If -p is not specified, the ANDROID_PRODUCT_OUT\n                                 environment variable is used, which must\n                                 be an absolute path.\n -H                            - Name of adb server host (default: localhost)\n -P                            - Port of adb server (default: 5037)\n devices [-l]                  - list all connected devices\n                                 (\'-l\' will also list device qualifiers)\n connect <host>[:<port>]       - connect to a device via TCP/IP\n                                 Port 5555 is used by default if no port number is specified.\n disconnect [<host>[:<port>]]  - disconnect from a TCP/IP device.\n                                 Port 5555 is used by default if no port number is specified.\n                                 Using this command with no additional arguments\n                                 will disconnect from all connected TCP/IP devices.\n\ndevice commands:\n  adb push <local> <remote>    - copy file/dir to device\n  adb pull <remote> [<local>]  - copy file/dir from device\n  adb sync [ <directory> ]     - copy host->device only if ..." /* TRUNCATED STRING LITERAL */
         ,1,0x2049,_stderr);
  return;
}

