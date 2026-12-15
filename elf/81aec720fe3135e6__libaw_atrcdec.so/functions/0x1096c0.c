// 功能：功能未能确认；可见调用方 AudioATRCff_put_qpel16_mc11_old_c。
// rea decompile_all
// name: FUN_001096c0
// address: 0x1096c0
// body: available
// range: 0x1096c0-0x109c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001096c0(undefined1 *param_1,byte *param_2,int param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  
  if (0 < param_5) {
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      *param_1 = (&DAT_00129210)
                 [(int)((((uint)*param_2 * 0xe + (uint)param_2[2] * -7 + (uint)param_2[1] * 0x17 +
                         (uint)param_2[3] * 3) - (uint)param_2[4]) + 0x10) >> 5];
      param_1[1] = (&DAT_00129210)
                   [(int)((((uint)param_2[3] * -6 + (uint)*param_2 * -3 +
                            (uint)param_2[2] * 0x14 + (uint)param_2[1] * 0x13 + (uint)param_2[4] * 3
                           ) - (uint)param_2[5]) + 0x10) >> 5];
      param_1[2] = (&DAT_00129210)
                   [(int)(((((uint)param_2[1] + (uint)param_2[4]) * -6 +
                            ((uint)param_2[2] + (uint)param_2[3]) * 0x14 +
                           (uint)param_2[5] * 3 + (uint)*param_2 * 2) - (uint)param_2[6]) + 0x10) >>
                    5];
      param_1[3] = (&DAT_00129210)
                   [(int)(((((uint)param_2[2] + (uint)param_2[5]) * -6 +
                            ((uint)param_2[3] + (uint)param_2[4]) * 0x14 +
                           ((uint)param_2[1] + (uint)param_2[6]) * 3) -
                          ((uint)*param_2 + (uint)param_2[7])) + 0x10) >> 5];
      param_1[4] = (&DAT_00129210)
                   [(int)(((((uint)param_2[3] + (uint)param_2[6]) * -6 +
                            ((uint)param_2[4] + (uint)param_2[5]) * 0x14 +
                           ((uint)param_2[2] + (uint)param_2[7]) * 3) -
                          ((uint)param_2[1] + (uint)param_2[8])) + 0x10) >> 5];
      param_1[5] = (&DAT_00129210)
                   [(int)(((((uint)param_2[4] + (uint)param_2[7]) * -6 +
                            ((uint)param_2[5] + (uint)param_2[6]) * 0x14 +
                           ((uint)param_2[3] + (uint)param_2[8]) * 3) -
                          ((uint)param_2[2] + (uint)param_2[9])) + 0x10) >> 5];
      param_1[6] = (&DAT_00129210)
                   [(int)(((((uint)param_2[5] + (uint)param_2[8]) * -6 +
                            ((uint)param_2[6] + (uint)param_2[7]) * 0x14 +
                           ((uint)param_2[4] + (uint)param_2[9]) * 3) -
                          ((uint)param_2[3] + (uint)param_2[10])) + 0x10) >> 5];
      param_1[7] = (&DAT_00129210)
                   [(int)(((((uint)param_2[6] + (uint)param_2[9]) * -6 +
                            ((uint)param_2[7] + (uint)param_2[8]) * 0x14 +
                           ((uint)param_2[5] + (uint)param_2[10]) * 3) -
                          ((uint)param_2[4] + (uint)param_2[0xb])) + 0x10) >> 5];
      param_1[8] = (&DAT_00129210)
                   [(int)(((((uint)param_2[7] + (uint)param_2[10]) * -6 +
                            ((uint)param_2[8] + (uint)param_2[9]) * 0x14 +
                           ((uint)param_2[6] + (uint)param_2[0xb]) * 3) -
                          ((uint)param_2[5] + (uint)param_2[0xc])) + 0x10) >> 5];
      param_1[9] = (&DAT_00129210)
                   [(int)(((((uint)param_2[8] + (uint)param_2[0xb]) * -6 +
                            ((uint)param_2[9] + (uint)param_2[10]) * 0x14 +
                           ((uint)param_2[7] + (uint)param_2[0xc]) * 3) -
                          ((uint)param_2[6] + (uint)param_2[0xd])) + 0x10) >> 5];
      param_1[10] = (&DAT_00129210)
                    [(int)(((((uint)param_2[9] + (uint)param_2[0xc]) * -6 +
                             ((uint)param_2[10] + (uint)param_2[0xb]) * 0x14 +
                            ((uint)param_2[8] + (uint)param_2[0xd]) * 3) -
                           ((uint)param_2[7] + (uint)param_2[0xe])) + 0x10) >> 5];
      param_1[0xb] = (&DAT_00129210)
                     [(int)(((((uint)param_2[10] + (uint)param_2[0xd]) * -6 +
                              ((uint)param_2[0xb] + (uint)param_2[0xc]) * 0x14 +
                             ((uint)param_2[9] + (uint)param_2[0xe]) * 3) -
                            ((uint)param_2[8] + (uint)param_2[0xf])) + 0x10) >> 5];
      param_1[0xc] = (&DAT_00129210)
                     [(int)(((((uint)param_2[0xb] + (uint)param_2[0xe]) * -6 +
                              ((uint)param_2[0xc] + (uint)param_2[0xd]) * 0x14 +
                             ((uint)param_2[10] + (uint)param_2[0xf]) * 3) -
                            ((uint)param_2[9] + (uint)param_2[0x10])) + 0x10) >> 5];
      param_1[0xd] = (&DAT_00129210)
                     [(int)(((((uint)param_2[0xc] + (uint)param_2[0xf]) * -6 +
                              ((uint)param_2[0xd] + (uint)param_2[0xe]) * 0x14 +
                             (uint)param_2[0xb] * 3 + (uint)param_2[0x10] * 2) - (uint)param_2[10])
                           + 0x10) >> 5];
      param_1[0xe] = (&DAT_00129210)
                     [(int)((((uint)param_2[0xd] * -6 + (uint)param_2[0x10] * -3 +
                              (uint)param_2[0xe] * 0x14 + (uint)param_2[0xf] * 0x13 +
                             (uint)param_2[0xc] * 3) - (uint)param_2[0xb]) + 0x10) >> 5];
      pbVar1 = param_2 + 0x10;
      pbVar2 = param_2 + 0xe;
      pbVar3 = param_2 + 0xf;
      pbVar4 = param_2 + 0xd;
      pbVar5 = param_2 + 0xc;
      param_2 = param_2 + param_4;
      param_1[0xf] = (&DAT_00129210)
                     [(int)((((uint)*pbVar1 * 0xe + (uint)*pbVar2 * -7 + (uint)*pbVar3 * 0x17 +
                             (uint)*pbVar4 * 3) - (uint)*pbVar5) + 0x10) >> 5];
      param_1 = param_1 + param_3;
    } while (param_5 != iVar6);
  }
  return;
}

