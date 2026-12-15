// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0012eb50
// address: 0x12eb50
// body: available
// range: 0x12eb50-0x12ec93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0012eb50(byte *param_1,ulong param_2)

{
  byte bVar1;
  bool bVar2;
  long lVar3;
  byte *pbVar4;
  ulong uVar5;
  byte *pbVar6;
  
  if (param_2 == 0) {
    pbVar4 = malloc(4);
    if (pbVar4 == (byte *)0x0) {
      return (byte *)0x0;
    }
    pbVar6 = pbVar4 + 3;
    pbVar4[0] = 0x69;
    pbVar4[1] = 0x73;
    pbVar4[2] = 0x6f;
    pbVar4[3] = 0;
  }
  else {
    bVar2 = true;
    lVar3 = 0;
    pbVar4 = param_1;
    do {
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      if (((*(ushort *)(&DAT_00207788 + (ulong)bVar1 * 2) >> 3 & 1) != 0) &&
         (lVar3 = lVar3 + 1, 9 < bVar1 - 0x30)) {
        bVar2 = false;
      }
    } while (param_1 + param_2 != pbVar4);
    if (bVar2) {
      pbVar4 = malloc(lVar3 + 4);
      if (pbVar4 == (byte *)0x0) {
        return (byte *)0x0;
      }
      pbVar6 = pbVar4 + 3;
      pbVar4[0] = 0x69;
      pbVar4[1] = 0x73;
      pbVar4[2] = 0x6f;
      pbVar4[3] = 0;
    }
    else {
      pbVar4 = malloc(lVar3 + 1);
      pbVar6 = pbVar4;
      if (pbVar4 == (byte *)0x0) {
        return (byte *)0x0;
      }
    }
    uVar5 = 0;
    do {
      while( true ) {
        bVar1 = param_1[uVar5];
        if ((*(ushort *)(&DAT_00207788 + (ulong)bVar1 * 2) >> 10 & 1) == 0) break;
        *pbVar6 = (byte)*(undefined4 *)(&LAB_00206888 + (ulong)bVar1 * 4);
        pbVar6 = pbVar6 + 1;
LAB_0012ebe4:
        uVar5 = uVar5 + 1;
        if (param_2 <= uVar5) goto LAB_0012ec24;
      }
      if (9 < bVar1 - 0x30) goto LAB_0012ebe4;
      *pbVar6 = bVar1;
      uVar5 = uVar5 + 1;
      pbVar6 = pbVar6 + 1;
    } while (uVar5 < param_2);
  }
LAB_0012ec24:
  *pbVar6 = 0;
  return pbVar4;
}

