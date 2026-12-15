// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00442ce8
// address: 0x442ce8
// body: available
// range: 0x442ce8-0x442e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_00442ce8(undefined8 param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  char *param5;
  code *pcVar4;
  uint param4;
  
  if (param_3 == 0) {
    return (undefined *)0x0;
  }
  uVar2 = param_3 - 1;
  bVar1 = *param_2;
  param4 = (uint)bVar1;
  if (bVar1 == 2) {
    if (uVar2 < 0x10) {
      return (undefined *)0x0;
    }
    pcVar4 = FUN_00411038;
  }
  else if (bVar1 == 6) {
    if (uVar2 < 6) {
      return (undefined *)0x0;
    }
    pcVar4 = FUN_004101c0;
  }
  else {
    if (param4 != 1) {
      pcVar3 = (char *)FUN_0046c6ac(&DAT_0046fe20,"Unknown",param4);
      snprintf(&DAT_006072c5,0x80,"AFI %s (%u), no AF printer !",pcVar3,(uint)bVar1);
      goto LAB_00442d8c;
    }
    if (uVar2 < 4) {
      return (undefined *)0x0;
    }
    pcVar4 = FUN_00410814;
  }
  pcVar3 = (char *)FUN_0046c6ac(&DAT_0046fe20,"Unknown",(uint)bVar1);
  param5 = (char *)(*pcVar4)(param_1,param_2 + 1);
  snprintf(&DAT_006072c5,0x80,"AFI %s (%u): %s",pcVar3,param4,param5);
LAB_00442d8c:
  return &DAT_006072c5;
}

