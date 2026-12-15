// 功能：功能未能确认；可见将 0 写入 param_4 偏移 0x2008d 处的操作。
// rea decompile_all
// name: FUN_00103660
// address: 0x103660
// body: available
// range: 0x103660-0x103747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e58b8f26c66bafc669c1aaaa5d5e9b3730cd639777fe290c45b193c0f882215e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00103660(ulong param_1,ulong param_2,char *param_3,long param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  char *pcVar5;
  ulong uVar6;
  char cVar7;
  
  cVar7 = param_3[1];
  cVar1 = *param_3;
  *(char *)(param_4 + 0x20080) = cVar1;
  uVar6 = 0x1a;
  if (cVar7 != '\0') {
    cVar1 = cVar7;
  }
  *(char *)(param_4 + 0x20081) = cVar1;
  pcVar5 = (char *)(param_4 + 0x20082);
  do {
    uVar4 = param_1 >> (uVar6 & 0x3f) & 0x3f;
    cVar1 = (char)uVar4;
    if (uVar4 < 0x26) {
      cVar7 = cVar1 + '.';
      if (0xb < uVar4) {
        cVar7 = cVar1 + '5';
      }
    }
    else {
      cVar7 = cVar1 + ';';
    }
    *pcVar5 = cVar7;
    uVar2 = (int)uVar6 - 6;
    uVar6 = (ulong)uVar2;
    pcVar5 = pcVar5 + 1;
  } while (uVar2 != 0xfffffffc);
  uVar2 = ((uint)param_2 & 0xf) * 4;
  uVar6 = 0x1a;
  pcVar5 = (char *)(param_4 + 0x20087);
  do {
    uVar4 = ((ulong)(uint)((int)param_1 << 0x1e) | param_2 >> 2) >> (uVar6 & 0x3f) & 0x3f;
    cVar1 = (char)uVar4;
    if (uVar4 < 0x26) {
      cVar7 = cVar1 + '.';
      if (0xb < uVar4) {
        cVar7 = cVar1 + '5';
      }
    }
    else {
      cVar7 = cVar1 + ';';
    }
    *pcVar5 = cVar7;
    uVar3 = (int)uVar6 - 6;
    uVar6 = (ulong)uVar3;
    pcVar5 = pcVar5 + 1;
  } while (uVar3 != 0xfffffffc);
  cVar1 = (char)uVar2;
  if (0x25 < uVar2) {
    *(char *)(param_4 + 0x2008c) = cVar1 + ';';
    *(undefined1 *)(param_4 + 0x2008d) = 0;
    return;
  }
  *(undefined1 *)(param_4 + 0x2008d) = 0;
  cVar7 = cVar1 + '.';
  if (0xb < uVar2) {
    cVar7 = cVar1 + '5';
  }
  *(char *)(param_4 + 0x2008c) = cVar7;
  return;
}

