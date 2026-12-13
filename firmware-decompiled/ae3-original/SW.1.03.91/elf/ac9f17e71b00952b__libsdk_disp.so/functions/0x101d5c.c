// 功能：功能未能确认；可见对 lseek、strlen 的调用。
// rea decompile_all
// name: FUN_00101d5c
// address: 0x101d5c
// body: available
// range: 0x101d5c-0x101e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c87df18a2bde5db423ff3e3dc53ab7fab2d1b2553d263c455ae94646adc79a66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00101d5c(int param_1,char *param_2,undefined4 *param_3)

{
  ulong uVar1;
  size_t __n;
  char acStack_108 [260];
  int local_4;
  
  memset(acStack_108,0,0x100);
  uVar1 = lseek(param_1,0,0);
  local_4 = (int)uVar1;
  if (local_4 < 0) {
    uVar1 = uVar1 & 0xffffffff;
  }
  else {
    __n = strlen(param_2);
    uVar1 = write(param_1,param_2,__n);
    local_4 = (int)uVar1;
    if (local_4 < 0) {
      uVar1 = uVar1 & 0xffffffff;
    }
    else {
      uVar1 = lseek(param_1,0,0);
      local_4 = (int)uVar1;
      if (local_4 < 0) {
        uVar1 = uVar1 & 0xffffffff;
      }
      else {
        uVar1 = read(param_1,acStack_108,0x100);
        local_4 = (int)uVar1;
        if (local_4 < 0) {
          uVar1 = uVar1 & 0xffffffff;
        }
        else {
          uVar1 = strtoul(acStack_108,(char **)0x0,0x10);
          *param_3 = (int)uVar1;
          uVar1 = 0;
        }
      }
    }
  }
  return uVar1;
}

