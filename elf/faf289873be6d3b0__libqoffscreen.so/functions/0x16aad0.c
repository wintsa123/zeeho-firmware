// 功能：功能未能确认；可见对 FT_Get_Char_Index 的调用。
// rea decompile_all
// name: FUN_0016aad0
// address: 0x16aad0
// body: available
// range: 0x16aad0-0x16ac27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0016aad0(byte *param_1,long param_2,ulong *param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  byte *pbVar7;
  byte *pbVar6;
  byte *pbVar8;
  
  while( true ) {
    pbVar8 = param_1 + 1;
    bVar1 = *param_1;
    uVar4 = (ulong)bVar1;
    if (bVar1 != 0x20) break;
    param_1 = pbVar8;
  }
  if ((char)bVar1 < '\0') {
    if (uVar4 < 0xe0) {
      pbVar8 = param_1 + 2;
      uVar4 = (ulong)param_1[1] & 0x3f | (uVar4 & 0x1f) << 6;
    }
    else {
      if (uVar4 < 0xf0) {
        uVar4 = uVar4 & 0xf;
        iVar2 = 2;
      }
      else {
        uVar4 = uVar4 & 7;
        iVar2 = 3;
      }
      pbVar6 = pbVar8 + (ulong)(iVar2 - 1) + 1;
      pbVar7 = pbVar8;
      do {
        pbVar8 = pbVar7 + 1;
        uVar4 = (ulong)*pbVar7 & 0x3f | uVar4 << 6;
        pbVar7 = pbVar8;
      } while (pbVar8 != pbVar6);
    }
  }
  uVar3 = 0;
  while( true ) {
    bVar1 = *pbVar8;
    uVar5 = (ulong)bVar1;
    if ((bVar1 & 0xdf) == 0) break;
    pbVar6 = pbVar8 + 1;
    if ((char)bVar1 < '\0') {
      if (uVar5 < 0xe0) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar8 + 2;
        uVar5 = (ulong)bVar1 & 0x3f | (uVar5 & 0x1f) << 6;
      }
      else {
        if (uVar5 < 0xf0) {
          uVar5 = uVar5 & 0xf;
          iVar2 = 2;
        }
        else {
          uVar5 = uVar5 & 7;
          iVar2 = 3;
        }
        pbVar8 = pbVar6 + (ulong)(iVar2 - 1) + 1;
        pbVar7 = pbVar6;
        do {
          pbVar6 = pbVar7 + 1;
          uVar5 = (ulong)*pbVar7 & 0x3f | uVar5 << 6;
          pbVar7 = pbVar6;
        } while (pbVar6 != pbVar8);
      }
    }
    uVar3 = uVar5;
    pbVar8 = pbVar6;
  }
  if (uVar3 == 0) {
    uVar4 = FT_Get_Char_Index(**(undefined8 **)(param_2 + 0x40),uVar4);
    *param_3 = uVar4 & 0xffffffff;
    *param_4 = 1;
  }
  else {
    *param_3 = 0;
    *param_4 = 0;
  }
  return pbVar8;
}

