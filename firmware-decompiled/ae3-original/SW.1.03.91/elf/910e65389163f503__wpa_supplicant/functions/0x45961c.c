// 功能：功能未能确认；可见逐字节比较两段内存、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0045961c
// address: 0x45961c
// body: available
// range: 0x45961c-0x45971b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0045961c(long param_1,void *param_2,char *param_3,size_t param_4)

{
  int iVar1;
  char *param4;
  char *param8;
  char *param9;
  char *param5;
  char *param6;
  char *param7;
  long *plVar2;
  undefined1 auStack_40 [24];
  char acStack_28 [40];
  
  plVar2 = *(long **)(param_1 + 0xa0);
  while( true ) {
    if (plVar2 == (long *)0x0) {
      return 0;
    }
    iVar1 = memcmp(plVar2 + 1,param_2,6);
    if (iVar1 == 0) break;
    plVar2 = (long *)*plVar2;
  }
  iVar1 = FUN_0044e754(plVar2 + 0x1b,acStack_28,0x28);
  if (iVar1 != 0) {
    return 0;
  }
  param4 = (char *)FUN_00450a8c(plVar2 + 7,auStack_40,0x15);
  param5 = (char *)plVar2[2];
  if (param5 == (char *)0x0) {
    param5 = "";
  }
  param6 = (char *)plVar2[3];
  if (param6 == (char *)0x0) {
    param6 = "";
  }
  param7 = (char *)plVar2[4];
  if (param7 == (char *)0x0) {
    param7 = "";
  }
  param8 = (char *)plVar2[5];
  if (param8 == (char *)0x0) {
    param8 = "";
  }
  param9 = (char *)plVar2[6];
  if (param9 == (char *)0x0) {
    param9 = "";
  }
  iVar1 = snprintf(param_3,param_4,
                   "wpsUuid=%s\nwpsPrimaryDeviceType=%s\nwpsDeviceName=%s\nwpsManufacturer=%s\nwpsModelName=%s\nwpsModelNumber=%s\nwpsSerialNumber=%s\n"
                   ,acStack_28,param4,param5,param6,param7,param8,param9);
  if (iVar1 < 0) {
    return 0;
  }
  if ((ulong)(long)iVar1 < param_4) {
    return iVar1;
  }
  return 0;
}

