// 功能：功能未能确认；可见对 strtol、atoi 的调用。
// rea decompile_all
// name: FUN_00437ad4
// address: 0x437ad4
// body: available
// range: 0x437ad4-0x437c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00437ad4(char *param_1,undefined1 *param_2)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  char *local_8;
  
  memset(param_2,0,0xf0);
  lVar2 = strtol(param_1,&local_8,10);
  *param_2 = (char)lVar2;
  if (local_8 == param_1) {
    pcVar3 = "chanswitch: invalid cs_count provided";
  }
  else {
    iVar1 = atoi(local_8);
    *(int *)(param_2 + 8) = iVar1;
    if (iVar1 != 0) {
      pcVar3 = strstr(param_1," center_freq1=");
      if (pcVar3 != (char *)0x0) {
        iVar1 = atoi(pcVar3 + 0xe);
        *(int *)(param_2 + 0x1c) = iVar1;
      }
      pcVar3 = strstr(param_1," center_freq2=");
      if (pcVar3 != (char *)0x0) {
        iVar1 = atoi(pcVar3 + 0xe);
        *(int *)(param_2 + 0x20) = iVar1;
      }
      pcVar3 = strstr(param_1," bandwidth=");
      if (pcVar3 != (char *)0x0) {
        iVar1 = atoi(pcVar3 + 0xb);
        *(int *)(param_2 + 0x24) = iVar1;
      }
      pcVar3 = strstr(param_1," sec_channel_offset=");
      if (pcVar3 != (char *)0x0) {
        iVar1 = atoi(pcVar3 + 0x14);
        *(int *)(param_2 + 0x14) = iVar1;
      }
      pcVar3 = strstr(param_1," ht");
      *(uint *)(param_2 + 0x10) = (uint)(pcVar3 != (char *)0x0);
      pcVar3 = strstr(param_1," vht");
      *(uint *)(param_2 + 0x18) = (uint)(pcVar3 != (char *)0x0);
      pcVar3 = strstr(param_1," blocktx");
      param_2[1] = pcVar3 != (char *)0x0;
      return 0;
    }
    pcVar3 = "chanswitch: invalid freq provided";
  }
  FUN_00427ff0(5,pcVar3);
  return 0xffffffff;
}

