// 功能：功能未能确认；通过 lVar4 + lVar7 + lVar1 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0049d6d8
// address: 0x49d6d8
// body: available
// range: 0x49d6d8-0x49d7a3 inclusive
// range: 0x49d7a8-0x49d7f3 inclusive
// range: 0x49d7f8-0x49d803 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0049d6d8(long *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  
  bVar2 = *(byte *)((long)param_1 + 0x314);
  pcVar5 = (char *)param_1[1];
  *(byte *)((long)param_1 + 0x314) = bVar2 | 8;
  if ((*pcVar5 == '\0') && ((bVar2 & 3) == 0)) {
    return;
  }
  lVar4 = param_1[0x14];
  if (lVar4 == 0) {
    lVar4 = param_1[0x21];
    if (lVar4 == 0) {
      return;
    }
    if ((DAT_00529e38 >> 1 & 1) == 0) goto LAB_0049d74c;
LAB_0049d7bc:
    if ((*pcVar5 == '\0') && (pcVar5 = *(char **)PTR_PTR_00526890, pcVar5 == (char *)0x0)) {
      pcVar5 = "<main program>";
    }
    FUN_00495cd0("\ncalling init: %s\n\n",pcVar5);
    lVar4 = param_1[0x14];
    if (lVar4 != 0) goto LAB_0049d728;
  }
  else {
    if ((DAT_00529e38 >> 1 & 1) != 0) goto LAB_0049d7bc;
LAB_0049d728:
    (*(code *)(*param_1 + *(long *)(lVar4 + 8)))(param_2,param_3,param_4);
  }
  lVar4 = param_1[0x21];
  if (lVar4 == 0) {
    return;
  }
LAB_0049d74c:
  lVar4 = *(long *)(lVar4 + 8);
  lVar7 = *param_1;
  uVar3 = (uint)(*(ulong *)(param_1[0x23] + 8) >> 3);
  if (uVar3 != 0) {
    lVar6 = 0;
    do {
      lVar1 = lVar6 * 8;
      lVar6 = lVar6 + 1;
      (**(code **)(lVar4 + lVar7 + lVar1))(param_2,param_3,param_4);
    } while ((uint)lVar6 < uVar3);
  }
  return;
}

