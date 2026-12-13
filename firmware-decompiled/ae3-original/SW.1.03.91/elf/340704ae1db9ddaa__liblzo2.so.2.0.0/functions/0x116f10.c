// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: lzo_adler32
// address: 0x116f10
// body: available
// range: 0x116f10-0x117107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint lzo_adler32(uint param_1,byte *param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  ulong uVar18;
  byte *pbVar19;
  uint uVar20;
  ulong uVar21;
  
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  uVar20 = param_1 & 0xffff;
  param_1 = param_1 >> 0x10;
  while( true ) {
    if (param_3 == 0) {
      return uVar20 | param_1 << 0x10;
    }
    if (0x15af < param_3) break;
    uVar17 = (uint)param_3;
    uVar18 = 0;
    if (0xf < param_3) goto LAB_00116f44;
    pbVar19 = param_2 + (ulong)(uVar17 - 1) + 1;
    pbVar16 = param_2;
    do {
      param_2 = pbVar16 + 1;
      uVar20 = uVar20 + *pbVar16;
      param_1 = param_1 + uVar20;
      pbVar16 = param_2;
    } while (param_2 != pbVar19);
    uVar20 = uVar20 % 0xfff1;
    param_1 = param_1 % 0xfff1;
    param_3 = uVar18;
  }
  uVar18 = param_3 - 0x15b0;
  uVar17 = 0x15b0;
LAB_00116f44:
  do {
    uVar21 = (ulong)(uVar17 - 0x10 >> 4);
    pbVar19 = param_2;
    do {
      pbVar16 = pbVar19 + 0x10;
      iVar1 = *pbVar19 + uVar20;
      iVar2 = (uint)pbVar19[1] + iVar1;
      iVar3 = (uint)pbVar19[2] + iVar2;
      iVar4 = (uint)pbVar19[3] + iVar3;
      iVar5 = (uint)pbVar19[4] + iVar4;
      iVar6 = (uint)pbVar19[5] + iVar5;
      iVar7 = (uint)pbVar19[6] + iVar6;
      iVar8 = (uint)pbVar19[7] + iVar7;
      iVar9 = (uint)pbVar19[8] + iVar8;
      iVar10 = (uint)pbVar19[9] + iVar9;
      iVar11 = (uint)pbVar19[10] + iVar10;
      iVar12 = (uint)pbVar19[0xb] + iVar11;
      iVar13 = (uint)pbVar19[0xc] + iVar12;
      iVar14 = (uint)pbVar19[0xd] + iVar13;
      iVar15 = (uint)pbVar19[0xe] + iVar14;
      uVar20 = (uint)pbVar19[0xf] + iVar15;
      param_1 = param_1 + iVar3 + iVar4 + iVar1 + iVar2 + iVar5 + iVar6 + iVar7 + iVar8 +
                          iVar9 + iVar10 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + uVar20;
      pbVar19 = pbVar16;
    } while (param_2 + uVar21 * 0x10 + 0x10 != pbVar16);
    uVar17 = uVar17 & 0xf;
    param_2 = param_2 + (uVar21 + 1) * 0x10;
    uVar21 = uVar18;
    if (uVar17 != 0) goto LAB_00117070;
    while( true ) {
      uVar20 = uVar20 % 0xfff1;
      param_1 = param_1 % 0xfff1;
      if (uVar21 == 0) {
        return uVar20 | param_1 * 0x10000;
      }
      if (0x15af < uVar21) break;
      uVar17 = (uint)uVar21;
      uVar18 = 0;
      if (0xf < uVar21) goto LAB_00116f44;
LAB_00117070:
      pbVar19 = param_2 + (ulong)(uVar17 - 1) + 1;
      pbVar16 = param_2;
      do {
        param_2 = pbVar16 + 1;
        uVar20 = uVar20 + *pbVar16;
        param_1 = param_1 + uVar20;
        pbVar16 = param_2;
        uVar21 = uVar18;
      } while (param_2 != pbVar19);
    }
    uVar18 = uVar21 - 0x15b0;
    uVar17 = 0x15b0;
  } while( true );
}

