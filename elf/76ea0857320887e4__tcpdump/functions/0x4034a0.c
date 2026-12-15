// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。
// rea decompile_all
// name: FUN_004034a0
// address: 0x4034a0
// body: available
// range: 0x4034a0-0x4035a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_004034a0(byte *param_1,int param_2)

{
  size_t sVar1;
  char *__s;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  
  __s = &DAT_006072b0;
  iVar2 = param_2;
  if (5 < param_2) {
    iVar2 = 6;
  }
  iVar3 = 1;
  pbVar4 = param_1;
  do {
    snprintf(__s,(long)&DAT_006072c5 - (long)__s,"%02x",(ulong)*pbVar4);
    sVar1 = strlen(__s);
    __s = __s + sVar1;
    if (iVar3 == 2 || iVar3 == 4) {
      *__s = '.';
      __s = __s + 1;
    }
    iVar3 = iVar3 + 1;
    pbVar4 = pbVar4 + 1;
  } while (iVar3 <= iVar2);
  if (6 < param_2) {
    snprintf(__s,(long)&DAT_006072c5 - (long)__s,".%02x",(uint)param_1[(ulong)(iVar2 - 1) + 1]);
    sVar1 = strlen(__s);
    if (param_2 == 8) {
      snprintf(__s + sVar1,(long)&DAT_006072c5 - (long)(__s + sVar1),"-%02x",
               (uint)param_1[(ulong)(iVar2 - 1) + 2]);
    }
  }
  return &DAT_006072b0;
}

