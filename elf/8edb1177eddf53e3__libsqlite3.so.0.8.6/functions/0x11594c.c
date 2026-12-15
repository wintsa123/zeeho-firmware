// 功能：功能未能确认；检查条件 *param_1 != 0x28。
// rea decompile_all
// name: FUN_0011594c
// address: 0x11594c
// body: available
// range: 0x11594c-0x115aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0011594c(byte *param_1,long param_2)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  ulong extraout_x8;
  long extraout_x9;
  int local_4;
  
  uVar8 = 0x43;
  pbVar4 = (byte *)0x0;
  uVar5 = 0;
LAB_001159b4:
  do {
    while( true ) {
      bVar2 = *param_1;
      uVar7 = (uint)uVar8;
      if (bVar2 == 0) {
        if (param_2 == 0) goto LAB_00115a14;
        local_4 = 0;
        if (0x42 < uVar7) goto LAB_001159f4;
        if (pbVar4 != (byte *)0x0) goto LAB_001159dc;
        local_4 = 0x10;
        goto LAB_001159f4;
      }
      param_1 = param_1 + 1;
      uVar5 = (uint)(byte)(&DAT_001aa420)[(int)(uint)bVar2] + uVar5 * 0x100;
      if (uVar5 != 0x63686172) break;
      pbVar4 = param_1;
LAB_00115ab4:
      uVar8 = 0x42;
    }
    if ((uVar5 == 0x636c6f62) || (uVar5 == 0x74657874)) goto LAB_00115ab4;
    bVar3 = uVar7 == 0x43;
    if ((uVar5 == 0x626c6f62) && (uVar7 == 0x45 || bVar3)) {
      uVar8 = 0x41;
      pbVar1 = param_1;
      if (*param_1 != 0x28) {
        pbVar1 = pbVar4;
      }
      pbVar4 = pbVar1;
      goto LAB_001159b4;
    }
    if (bVar3 && uVar5 == 0x7265616c) {
      uVar8 = 0x45;
      uVar5 = 0x7265616c;
      goto LAB_001159b4;
    }
    if (bVar3 && uVar5 == 0x666c6f61) {
      uVar8 = 0x45;
      uVar5 = 0x666c6f61;
      goto LAB_001159b4;
    }
    if (bVar3 && uVar5 == 0x646f7562) {
      uVar8 = 0x45;
      uVar5 = 0x646f7562;
      goto LAB_001159b4;
    }
  } while ((uVar5 & 0xffffff) != 0x696e74);
  if (param_2 == 0) {
    uVar8 = 0x44;
  }
  else {
    uVar8 = 0x44;
    local_4 = 0;
LAB_001159f4:
    iVar6 = local_4 / 4 + 1;
    if (0xff < iVar6) {
      iVar6 = 0xff;
    }
    *(char *)(param_2 + 0x1a) = (char)iVar6;
  }
LAB_00115a14:
  return uVar8 & 0xffffffff;
LAB_001159dc:
  if (*pbVar4 == 0) goto LAB_001159f4;
  if (((byte)(&DAT_001aa320)[(int)(uint)*pbVar4] >> 2 & 1) != 0) {
    FUN_001134dc(pbVar4,&local_4);
    uVar8 = extraout_x8;
    param_2 = extraout_x9;
    goto LAB_001159f4;
  }
  pbVar4 = pbVar4 + 1;
  goto LAB_001159dc;
}

