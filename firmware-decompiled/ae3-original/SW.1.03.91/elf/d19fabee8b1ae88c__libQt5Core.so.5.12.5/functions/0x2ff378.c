// 功能：功能未能确认；可见对 NEON_sli、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_002ff378
// address: 0x2ff378
// body: available
// range: 0x2ff378-0x2ff443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002ff378(long *param_1,long *param_2,long *param_3,ushort *param_4)

{
  uint uVar1;
  long lVar2;
  ushort *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  while( true ) {
    puVar3 = (ushort *)*param_3;
    if ((long)param_4 - (long)puVar3 < 0x1f) {
      return puVar3 == param_4;
    }
    auVar6._0_2_ = *puVar3;
    auVar6._2_2_ = puVar3[2];
    auVar6._4_2_ = puVar3[4];
    auVar6._6_2_ = puVar3[6];
    auVar6._8_2_ = puVar3[8];
    auVar6._10_2_ = puVar3[10];
    auVar6._12_2_ = puVar3[0xc];
    auVar6._14_2_ = puVar3[0xe];
    auVar7._2_2_ = puVar3[3];
    auVar7._0_2_ = puVar3[1];
    auVar7._4_2_ = puVar3[5];
    auVar7._6_2_ = puVar3[7];
    auVar7._8_2_ = puVar3[9];
    auVar7._10_2_ = puVar3[0xb];
    auVar7._12_2_ = puVar3[0xd];
    auVar7._14_2_ = puVar3[0xf];
    auVar7 = NEON_sli(auVar6,auVar7,8,2);
    uVar1 = (uint)(ushort)((ushort)(-(0x7f < puVar3[1]) & 2) + (ushort)(-(0x7f < puVar3[3]) & 8) +
                           (ushort)(-(0x7f < puVar3[5]) & 0x20) +
                           (ushort)(-(0x7f < puVar3[7]) & 0x80) +
                           (ushort)((byte)((ushort)-(ushort)(0x7f < puVar3[9]) >> 8) & 2) * 0x100 +
                           ((ushort)(((uint)(byte)((ushort)-(ushort)(0x7f < puVar3[0xb]) >> 8) <<
                                     0x18) >> 0x10) & 0x8ff) +
                           ((ushort)(((uint6)(byte)((ushort)-(ushort)(0x7f < puVar3[0xd]) >> 8) <<
                                     0x28) >> 0x20) & 0x20ff) +
                           ((ushort)(((ulong)(byte)((ushort)-(ushort)(0x7f < puVar3[0xf]) >> 8) <<
                                     0x38) >> 0x30) & 0x80ff) |
                          (ushort)(-(0x7f < auVar6._0_2_) & 1) +
                          (ushort)(-(0x7f < auVar6._2_2_) & 4) +
                          (ushort)(-(0x7f < auVar6._4_2_) & 0x10) +
                          (ushort)(-(0x7f < auVar6._6_2_) & 0x40) +
                          (ushort)((byte)((ushort)-(ushort)(0x7f < auVar6._8_2_) >> 8) & 1) * 0x100
                          + ((ushort)(((uint)(byte)((ushort)-(ushort)(0x7f < auVar6._10_2_) >> 8) <<
                                      0x18) >> 0x10) & 0x4ff) +
                          ((ushort)(((uint6)(byte)((ushort)-(ushort)(0x7f < auVar6._12_2_) >> 8) <<
                                    0x28) >> 0x20) & 0x10ff) +
                          ((ushort)(((ulong)(byte)((ushort)-(ushort)(0x7f < auVar6._14_2_) >> 8) <<
                                    0x38) >> 0x30) & 0x40ff));
    puVar4 = (undefined8 *)*param_1;
    puVar4[1] = auVar7._8_8_;
    *puVar4 = auVar7._0_8_;
    lVar5 = *param_1;
    if (uVar1 != 0) break;
    *param_3 = *param_3 + 0x20;
    *param_1 = lVar5 + 0x10;
  }
  *param_2 = *param_3 + (ulong)((uint)LZCOUNT(uVar1) ^ 0x1f) * 2 + 2;
  uVar1 = (uVar1 & 0xaaaaaaaa) >> 1 | (uVar1 & 0x55555555) << 1;
  uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
  uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
  lVar2 = (long)(int)LZCOUNT((uVar1 >> 8 | (uVar1 & 0xff00ff) << 8) << 0x10);
  *param_1 = lVar5 + lVar2;
  *param_3 = *param_3 + lVar2 * 2;
  return false;
}

