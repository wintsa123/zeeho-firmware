// 功能：功能未能确认；函数体调用了 FUN_00401240、FUN_004a2008。
// rea decompile_all
// name: FUN_004a2138
// address: 0x4a2138
// body: available
// range: 0x4a2138-0x4a2183 inclusive
// range: 0x4a2188-0x4a221b inclusive
// range: 0x4a2220-0x4a2247 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_004a2138(long param_1)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  undefined1 auStack_8 [8];
  
  lVar1 = param_1 + 9;
  lVar4 = FUN_00401240(lVar1);
  pbVar5 = (byte *)(lVar1 + lVar4 + 1);
  if (3 < *(byte *)(param_1 + 8)) {
    if (*(char *)(lVar1 + lVar4 + 1) != '\b') {
      return 0xff;
    }
    if (pbVar5[1] != 0) {
      return 0xff;
    }
    pbVar5 = pbVar5 + 2;
  }
  if (*(char *)(param_1 + 9) != 'z') {
    return 0;
  }
  do {
    bVar2 = *pbVar5;
    pbVar6 = pbVar5 + 1;
    pbVar5 = pbVar5 + 1;
  } while ((char)bVar2 < '\0');
  do {
    pbVar5 = pbVar6;
    pbVar6 = pbVar5 + 1;
  } while ((char)*pbVar5 < '\0');
  if (*(byte *)(param_1 + 8) == 1) {
    pbVar5 = pbVar5 + 2;
  }
  else {
    do {
      pbVar5 = pbVar6 + 1;
      bVar2 = *pbVar6;
      pbVar6 = pbVar5;
    } while ((char)bVar2 < '\0');
  }
  pcVar7 = (char *)(param_1 + 10);
  do {
    pbVar6 = pbVar5 + 1;
    bVar2 = *pbVar5;
    pbVar5 = pbVar6;
  } while ((char)bVar2 < '\0');
  cVar3 = *(char *)(param_1 + 10);
  while (cVar3 != 'R') {
    while (cVar3 != 'P') {
      pbVar6 = pbVar6 + 1;
      if (cVar3 != 'L') {
        return 0;
      }
      pcVar7 = pcVar7 + 1;
      cVar3 = *pcVar7;
      if (cVar3 == 'R') goto LAB_004a220c;
    }
    pbVar6 = (byte *)FUN_004a2008(*pbVar6 & 0x7f,0,pbVar6 + 1,auStack_8);
    pcVar7 = pcVar7 + 1;
    cVar3 = *pcVar7;
  }
LAB_004a220c:
  return *pbVar6;
}

