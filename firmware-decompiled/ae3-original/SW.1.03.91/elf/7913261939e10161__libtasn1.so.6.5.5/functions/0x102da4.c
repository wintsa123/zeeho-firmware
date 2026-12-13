// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00102da4
// address: 0x102da4
// body: available
// range: 0x102da4-0x102e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102dfc to 0x102950 <EXTERNAL>::snprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x102e14 to 0x102950 <EXTERNAL>::snprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x102e4c to 0x102950 <EXTERNAL>::snprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00102da4(int param_1,char *param_2)

{
  uint uVar1;
  char *__format;
  char *pcVar2;
  
  if (param_2 != (char *)0x0) {
    if (param_1 == 3) {
      uVar1 = snprintf(param_2,0x80,"%s:: identifier \'%s\' not found",DAT_0011e258,&DAT_0011e350);
      return (char *)(ulong)uVar1;
    }
    if (param_1 < 4) {
      if (param_1 == 1) {
        __format = "%s file was not found";
        pcVar2 = DAT_0011e258;
LAB_00102e10:
        uVar1 = snprintf(param_2,0x80,__format,pcVar2);
        return (char *)(ulong)uVar1;
      }
    }
    else {
      if (param_1 == 0xb) {
        __format = "%s";
        pcVar2 = &DAT_0011e264;
        goto LAB_00102e10;
      }
      if (param_1 == 0xf) {
        uVar1 = snprintf(param_2,0x80,"%s:%u: name too long (more than %u characters)",DAT_0011e258,
                         DAT_0011e254,0x40);
        return (char *)(ulong)uVar1;
      }
    }
    *param_2 = '\0';
  }
  return param_2;
}

