// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_004028f0
// address: 0x4028f0
// body: available
// range: 0x4028f0-0x4029db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 144a5d9f3a575725c3668f490d1c86f4b5e9a386a8175b4d90981313abecbc25
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004028f0(undefined8 param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  char *__s;
  undefined8 uVar4;
  size_t param1;
  char acStack_100 [256];
  
  if (param_2 < 2) {
    __s = 
    "Invalid chan_switch command: needs at least two arguments (count and freq)\nusage: <cs_count> <freq> [sec_channel_offset=] [center_freq1=] [center_freq2=] [bandwidth=] [blocktx] [ht|vht]"
    ;
  }
  else {
    uVar2 = snprintf(acStack_100,0x100,"CHAN_SWITCH %s %s",(char *)*param_3,(char *)param_3[1]);
    if (uVar2 < 0x100) {
      param_3 = param_3 + 2;
      puVar1 = param_3 + (param_2 - 2);
      while( true ) {
        if (param_3 == puVar1) {
          uVar4 = FUN_004023d4(param_1,acStack_100);
          return uVar4;
        }
        param1 = 0x100 - (long)(int)uVar2;
        iVar3 = snprintf(acStack_100 + (int)uVar2,param1," %s",(char *)*param_3);
        if ((iVar3 < 0) || (param_3 = param_3 + 1, param1 <= (ulong)(long)iVar3)) break;
        uVar2 = uVar2 + iVar3;
      }
    }
    __s = "Too long CHAN_SWITCH command.";
  }
  puts(__s);
  return 0xffffffff;
}

