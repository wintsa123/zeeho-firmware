// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。
// rea decompile_all
// name: FUN_00405d50
// address: 0x405d50
// body: available
// range: 0x405d50-0x405ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00405d50(undefined8 param_1,char *param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  long local_1008;
  char local_1000 [4095];
  undefined1 local_1;
  
  if (DAT_00425420 == 0) {
    puts("Not connected to hostapd - command dropped.");
  }
  else {
    if (DAT_00425438 != (char *)0x0) {
      snprintf(local_1000,0x1000,"IFNAME=%s %s",DAT_00425438,param_2);
      local_1 = 0;
      param_2 = local_1000;
    }
    local_1008 = 0xfff;
    sVar2 = strlen(param_2);
    iVar1 = FUN_004070b4(param_1,param_2,sVar2,local_1000,&local_1008,&LAB_00402d6c);
    if (iVar1 == -2) {
      printf("\'%s\' command timed out.\n",param_2);
      return 0xfffffffe;
    }
    if (iVar1 < 0) {
      printf("\'%s\' command failed.\n",param_2);
    }
    else {
      local_1000[local_1008] = '\0';
      iVar1 = memcmp(local_1000,&DAT_0040f999,4);
      if ((iVar1 != 0) && (iVar1 = memcmp(local_1000,"UNKNOWN COMMAND",0xf), iVar1 != 0)) {
        if (param_4 != 0) {
          printf("%s",local_1000);
        }
        for (pcVar3 = local_1000; *pcVar3 != '\0' && *pcVar3 != '\n'; pcVar3 = pcVar3 + 1) {
        }
        *pcVar3 = '\0';
        FUN_0040a70c(param_3,local_1000,0x20);
        return 0;
      }
    }
  }
  return 0xffffffff;
}

