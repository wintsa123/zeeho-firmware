// 功能：功能未能确认；可见对 strchr、strrchr 的调用。
// rea decompile_all
// name: FUN_001065d8
// address: 0x1065d8
// body: available
// range: 0x1065d8-0x106777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001065d8(char *param_1,long param_2)

{
  char *pcVar1;
  char *pcVar2;
  size_t __n;
  
  *(undefined4 *)(param_2 + 0x394) = 0;
  *(undefined8 *)(param_2 + 0x188) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 400) = 0xffffffffffffffff;
  *(undefined4 *)(param_2 + 0x360) = 0;
  pcVar1 = strchr(param_1,0x28);
  if (pcVar1 != (char *)0x0) {
    pcVar1 = pcVar1 + 1;
    pcVar2 = strrchr(pcVar1,0x29);
    if ((pcVar2 != (char *)0x0) && (pcVar2[1] != '\0')) {
      __n = (long)pcVar2 - (long)pcVar1;
      if (0x3f < __n) {
        __n = 0x3f;
      }
      memcpy((void *)(param_2 + 0x308),pcVar1,__n);
      *(undefined1 *)(param_2 + __n + 0x308) = 0;
      sscanf(pcVar2 + 2,
             "%c %d %d %d %d %d %lu %lu %lu %lu %lu %llu %llu %llu %llu %ld %ld %d %ld %llu %lu %ld %lu %lu %lu %lu %lu %lu %*s %*s %*s %*s %lu %*u %*u %d %d %lu %lu"
             ,(uchar *)(param_2 + 0x1c),(int *)(param_2 + 4),(int *)(param_2 + 0x358),
             (int *)(param_2 + 0x35c),(int *)(param_2 + 0x368),(int *)(param_2 + 0x38c),
             (ulong *)(param_2 + 0x1a8),(ulong *)(param_2 + 0x1b0),(ulong *)(param_2 + 0x1c0),
             (ulong *)(param_2 + 0x1b8),(ulong *)(param_2 + 0x1c8),(ulonglong *)(param_2 + 0x20),
             (ulonglong *)(param_2 + 0x28),(ulonglong *)(param_2 + 0x30),
             (ulonglong *)(param_2 + 0x38),(long *)(param_2 + 0xd8),(long *)(param_2 + 0xe0),
             (int *)(param_2 + 0x360),(long *)(param_2 + 0xf0),(ulonglong *)(param_2 + 0x40),
             (ulong *)(param_2 + 0x198),(long *)(param_2 + 0xe8),(ulong *)(param_2 + 0x1a0),
             (ulong *)(param_2 + 0xa8),(ulong *)(param_2 + 0xb0),(ulong *)(param_2 + 0xb8),
             (ulong *)(param_2 + 0xc0),(ulong *)(param_2 + 200),(ulong *)(param_2 + 0xd0),
             (int *)(param_2 + 0x390),(int *)(param_2 + 0x394),(ulong *)(param_2 + 0x188),
             (ulong *)(param_2 + 400));
      if (*(int *)(param_2 + 0x360) == 0) {
        *(undefined4 *)(param_2 + 0x360) = 1;
      }
    }
  }
  return;
}

