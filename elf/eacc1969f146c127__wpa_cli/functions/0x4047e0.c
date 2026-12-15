// 功能：功能未能确认；可见查找字符串中的字符、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_004047e0
// address: 0x4047e0
// body: available
// range: 0x4047e0-0x4048b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004047e0(long param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *__s;
  long local_10d0;
  char acStack_10c8 [200];
  char acStack_1000 [4096];
  
  local_10d0 = 0x1000;
  FUN_00409c3c(&PTR_LOOP_004253a8);
  if (param_1 != 0) {
    __s = acStack_1000;
    iVar1 = FUN_004070b4(param_1,"INTERFACES",10,__s,&local_10d0,0);
    if (-1 < iVar1) {
      __s[local_10d0] = '\0';
      do {
        pcVar3 = strchr(__s,10);
        if (pcVar3 == (char *)0x0) {
          return;
        }
        *pcVar3 = '\0';
        uVar2 = snprintf(acStack_10c8,200,"ifname=%s",__s);
        if (uVar2 < 200) {
          FUN_00409dc0(&PTR_LOOP_004253a8,acStack_10c8);
        }
        __s = pcVar3 + 1;
      } while (__s != (char *)0x0);
    }
  }
  return;
}

