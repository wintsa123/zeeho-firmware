// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0040b7c0
// address: 0x40b7c0
// body: available
// range: 0x40b7c0-0x40b953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040b7c0(long param_1,char *param_2)

{
  int iVar1;
  char *param3;
  code *pcVar2;
  char *param0;
  size_t param1;
  uint local_28 [2];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int iStack_10;
  int local_c;
  int local_8;
  int local_4;
  
  pcVar2 = *(code **)(*(long *)(param_1 + 0x240) + 0x2e8);
  if (pcVar2 == (code *)0x0) {
    return -1;
  }
  iVar1 = (*pcVar2)(*(undefined8 *)(param_1 + 0x160),local_28);
  if (iVar1 == 0) {
    iVar1 = snprintf(param_2,0x1000,"RSSI=%d\nLINKSPEED=%d\nNOISE=%d\nFREQUENCY=%u\n",local_20,
                     iStack_10 / 1000,local_14,local_28[0]);
    param0 = param_2 + iVar1;
    if (local_c != 6) {
      param1 = 0x1000 - (long)iVar1;
      param3 = (char *)FUN_00497adc();
      iVar1 = snprintf(param0,param1,"WIDTH=%s\n",param3);
      if ((iVar1 < 0) || (param1 <= (ulong)(long)iVar1)) goto LAB_0040b7d4;
      param0 = param0 + iVar1;
    }
    if (0 < local_8) {
      iVar1 = snprintf(param0,(size_t)(param_2 + (0x1000 - (long)param0)),"CENTER_FRQ1=%d\n",local_8
                      );
      if (param_2 + (0x1000 - (long)param0) <= (char *)(long)iVar1) goto LAB_0040b7d4;
      param0 = param0 + iVar1;
    }
    if (0 < local_4) {
      iVar1 = snprintf(param0,(size_t)(param_2 + (0x1000 - (long)param0)),"CENTER_FRQ2=%d\n",local_4
                      );
      if (param_2 + (0x1000 - (long)param0) <= (char *)(long)iVar1) goto LAB_0040b7d4;
      param0 = param0 + iVar1;
    }
    if (local_1c != 0) {
      iVar1 = snprintf(param0,(size_t)(param_2 + (0x1000 - (long)param0)),"AVG_RSSI=%d\n",local_1c);
      if (param_2 + (0x1000 - (long)param0) <= (char *)(long)iVar1) goto LAB_0040b7d4;
      param0 = param0 + iVar1;
    }
    if (local_18 != 0) {
      iVar1 = snprintf(param0,(size_t)(param_2 + (0x1000 - (long)param0)),"AVG_BEACON_RSSI=%d\n",
                       local_18);
      if (param_2 + (0x1000 - (long)param0) <= (char *)(long)iVar1) goto LAB_0040b7d4;
      param0 = param0 + iVar1;
    }
    iVar1 = (int)param0 - (int)param_2;
  }
  else {
LAB_0040b7d4:
    iVar1 = -1;
  }
  return iVar1;
}

