// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: rtnl_tc_handle2str
// address: 0x11fa44
// body: available
// range: 0x11fa44-0x11fb1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * rtnl_tc_handle2str(uint param_1,char *param_2,size_t param_3)

{
  char *pcVar1;
  ulong uVar2;
  
  if (param_1 == 0xffffffff) {
    pcVar1 = "root";
  }
  else if (param_1 == 0) {
    pcVar1 = "none";
  }
  else {
    if (param_1 != 0xfffffff1) {
      pcVar1 = (char *)FUN_0011f854();
      if (pcVar1 != (char *)0x0) {
        snprintf(param_2,param_3,"%s",pcVar1);
        return param_2;
      }
      if ((param_1 & 0xffff0000) == 0) {
        pcVar1 = ":%x";
        uVar2 = (ulong)param_1;
      }
      else {
        uVar2 = (ulong)(param_1 >> 0x10);
        if ((param_1 & 0xffff) != 0) {
          snprintf(param_2,param_3,"%x:%x",uVar2,(ulong)(param_1 & 0xffff));
          return param_2;
        }
        pcVar1 = "%x:";
      }
      snprintf(param_2,param_3,pcVar1,uVar2);
      return param_2;
    }
    pcVar1 = "ingress";
  }
  snprintf(param_2,param_3,pcVar1);
  return param_2;
}

