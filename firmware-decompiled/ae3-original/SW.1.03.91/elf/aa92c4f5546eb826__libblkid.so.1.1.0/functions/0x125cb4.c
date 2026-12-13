// 功能：功能未能确认；可见对 __ctype_b_loc、__ctype_tolower_loc 的调用。
// rea decompile_all
// name: FUN_00125cb4
// address: 0x125cb4
// body: available
// range: 0x125cb4-0x125ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00125cb4(byte *param_1,byte *param_2,long param_3)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  __int32_t **pp_Var5;
  ushort **ppuVar6;
  int iVar7;
  byte *pbVar8;
  byte bVar9;
  ulong uVar10;
  
  if (param_1 == (byte *)0x0) {
    return (byte *)0x0;
  }
  uVar10 = 0;
  pbVar8 = param_2;
  do {
    bVar3 = *param_1;
    if ((bVar3 == 0) || (param_3 - 1U <= uVar10)) {
      *pbVar8 = 0;
      return pbVar8 + (1 - (long)param_2);
    }
    if ((bVar3 == 0x5c) && ((uVar10 + 3 < param_3 - 1U && (param_1[1] == 0x78)))) {
      ppuVar6 = __ctype_b_loc();
      bVar4 = param_1[2];
      uVar1 = (*ppuVar6)[(char)bVar4];
      if ((uVar1 >> 0xc & 1) == 0) goto LAB_00125d48;
      bVar9 = param_1[3];
      uVar2 = (*ppuVar6)[(char)bVar9];
      if ((uVar2 >> 0xc & 1) == 0) goto LAB_00125d48;
      if ((uVar1 >> 0xb & 1) == 0) {
        pp_Var5 = __ctype_tolower_loc();
        iVar7 = (*pp_Var5)[(char)bVar4] + -0x57;
      }
      else {
        iVar7 = (char)bVar4 + -0x30;
      }
      if ((uVar2 >> 0xb & 1) == 0) {
        pp_Var5 = __ctype_tolower_loc();
        bVar9 = (char)(*pp_Var5)[(char)bVar9] + 0xa9;
      }
      else {
        bVar9 = bVar9 - 0x30;
      }
      param_1 = param_1 + 4;
      uVar10 = uVar10 + 4;
      *pbVar8 = (byte)(iVar7 << 4) | bVar9;
    }
    else {
LAB_00125d48:
      param_1 = param_1 + 1;
      *pbVar8 = bVar3;
      uVar10 = uVar10 + 1;
    }
    pbVar8 = pbVar8 + 1;
  } while( true );
}

