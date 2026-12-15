// 功能：功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。
// rea decompile_all
// name: FUN_00110100
// address: 0x110100
// body: available
// range: 0x110100-0x1101e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00110100(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  size_t sVar5;
  void *__dest;
  
  while( true ) {
    bVar1 = *param_1;
    uVar2 = (uint)bVar1;
    if (bVar1 == 0x3a || bVar1 == 0) break;
    param_1 = param_1 + 1;
  }
  while ((uVar2 != 0 && (param_1 = param_1 + 1, *param_1 != 0))) {
    uVar2 = FUN_0013d090();
  }
  pbVar4 = (byte *)strchr((char *)param_1,0xd);
  if ((pbVar4 == (byte *)0x0) &&
     (pbVar4 = (byte *)strchr((char *)param_1,10), pbVar4 == (byte *)0x0)) {
    sVar5 = strlen((char *)param_1);
    pbVar4 = param_1 + sVar5;
    if (pbVar4 == (byte *)0x0) {
      return (void *)0x0;
    }
  }
  while ((param_1 < pbVar4 && (iVar3 = FUN_0013d090(*pbVar4), iVar3 != 0))) {
    pbVar4 = pbVar4 + -1;
  }
  __dest = (void *)(*(code *)PTR_malloc_00161b18)(pbVar4 + (2 - (long)param_1));
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,(size_t)(pbVar4 + (1 - (long)param_1)));
    *(byte *)((long)__dest + (long)(pbVar4 + (1 - (long)param_1))) = 0;
  }
  return __dest;
}

