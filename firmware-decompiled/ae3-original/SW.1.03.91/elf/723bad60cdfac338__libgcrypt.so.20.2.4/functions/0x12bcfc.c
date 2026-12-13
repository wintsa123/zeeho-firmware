// 功能：功能未能确认；函数体调用了 FUN_0012bc90、FUN_0012bca0。
// rea decompile_all
// name: FUN_0012bcfc
// address: 0x12bcfc
// body: available
// range: 0x12bcfc-0x12bf07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012bcfc(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  ulong uVar3;
  
  if (((byte)param_1[0x79] & 1) != 0) {
    return;
  }
  if (((byte)param_1[0x79] >> 1 & 1) == 0) {
    FUN_0012bc90();
    FUN_0012bca0();
    param_1[0x3c] = *param_1;
    uVar3 = 1;
    param_1[0x3d] = param_1[1];
    param_1[0x3e] = param_1[2];
    param_1[0x3f] = param_1[3];
    puVar2 = param_1;
    while( true ) {
      if ((int)param_1[0x78] <= (int)uVar3) break;
      uVar1 = puVar2[4];
      uVar3 = (ulong)((int)uVar3 + 1);
      puVar2[0x40] = (*(uint *)(&DAT_00172534 +
                               (ulong)(byte)(&DAT_00172135)[((ulong)(uVar1 >> 0x10) & 0xff) * 4] * 4
                               ) >> 0x10 |
                     *(uint *)(&DAT_00172534 +
                              (ulong)(byte)(&DAT_00172135)[((ulong)(uVar1 >> 0x10) & 0xff) * 4] * 4)
                     << 0x10) ^
                     (*(uint *)(&DAT_00172534 +
                               (ulong)(byte)(&DAT_00172135)[((ulong)(uVar1 >> 8) & 0xff) * 4] * 4)
                      >> 0x18 |
                     *(uint *)(&DAT_00172534 +
                              (ulong)(byte)(&DAT_00172135)[((ulong)(uVar1 >> 8) & 0xff) * 4] * 4) <<
                     8) ^ *(uint *)(&DAT_00172534 +
                                   (ulong)(byte)(&DAT_00172135)[(ulong)(byte)uVar1 * 4] * 4) ^
                          (*(uint *)(&DAT_00172534 +
                                    (ulong)(byte)(&DAT_00172135)[(ulong)(uVar1 >> 0x18) * 4] * 4) >>
                           8 | *(uint *)(&DAT_00172534 +
                                        (ulong)(byte)(&DAT_00172135)[(ulong)(uVar1 >> 0x18) * 4] * 4
                                        ) << 0x18);
      uVar1 = puVar2[5];
      puVar2[0x41] = (*(uint *)(&DAT_00172534 +
                               (ulong)(byte)(&DAT_00172135)[((ulong)(uVar1 >> 0x10) & 0xff) * 4] * 4
                               ) >> 0x10 |
                     *(uint *)(&DAT_00172534 +
                              (ulong)(byte)(&DAT_00172135)[((ulong)(uVar1 >> 0x10) & 0xff) * 4] * 4)
                     << 0x10) ^
                     (*(uint *)(&DAT_00172534 +
                               (ulong)(byte)(&DAT_00172135)[((ulong)(uVar1 >> 8) & 0xff) * 4] * 4)
                      >> 0x18 |
                     *(uint *)(&DAT_00172534 +
                              (ulong)(byte)(&DAT_00172135)[((ulong)(uVar1 >> 8) & 0xff) * 4] * 4) <<
                     8) ^ *(uint *)(&DAT_00172534 +
                                   (ulong)(byte)(&DAT_00172135)[(ulong)(byte)uVar1 * 4] * 4) ^
                          (*(uint *)(&DAT_00172534 +
                                    (ulong)(byte)(&DAT_00172135)[(ulong)(uVar1 >> 0x18) * 4] * 4) >>
                           8 | *(uint *)(&DAT_00172534 +
                                        (ulong)(byte)(&DAT_00172135)[(ulong)(uVar1 >> 0x18) * 4] * 4
                                        ) << 0x18);
      uVar1 = puVar2[6];
      puVar2[0x42] = (*(uint *)(&DAT_00172534 +
                               (ulong)(byte)(&DAT_00172135)[((ulong)(uVar1 >> 0x10) & 0xff) * 4] * 4
                               ) >> 0x10 |
                     *(uint *)(&DAT_00172534 +
                              (ulong)(byte)(&DAT_00172135)[((ulong)(uVar1 >> 0x10) & 0xff) * 4] * 4)
                     << 0x10) ^
                     (*(uint *)(&DAT_00172534 +
                               (ulong)(byte)(&DAT_00172135)[((ulong)(uVar1 >> 8) & 0xff) * 4] * 4)
                      >> 0x18 |
                     *(uint *)(&DAT_00172534 +
                              (ulong)(byte)(&DAT_00172135)[((ulong)(uVar1 >> 8) & 0xff) * 4] * 4) <<
                     8) ^ *(uint *)(&DAT_00172534 +
                                   (ulong)(byte)(&DAT_00172135)[(ulong)(byte)uVar1 * 4] * 4) ^
                          (*(uint *)(&DAT_00172534 +
                                    (ulong)(byte)(&DAT_00172135)[(ulong)(uVar1 >> 0x18) * 4] * 4) >>
                           8 | *(uint *)(&DAT_00172534 +
                                        (ulong)(byte)(&DAT_00172135)[(ulong)(uVar1 >> 0x18) * 4] * 4
                                        ) << 0x18);
      uVar1 = puVar2[7];
      puVar2[0x43] = (*(uint *)(&DAT_00172534 +
                               (ulong)(byte)(&DAT_00172135)[((ulong)(uVar1 >> 0x10) & 0xff) * 4] * 4
                               ) >> 0x10 |
                     *(uint *)(&DAT_00172534 +
                              (ulong)(byte)(&DAT_00172135)[((ulong)(uVar1 >> 0x10) & 0xff) * 4] * 4)
                     << 0x10) ^
                     (*(uint *)(&DAT_00172534 +
                               (ulong)(byte)(&DAT_00172135)[((ulong)(uVar1 >> 8) & 0xff) * 4] * 4)
                      >> 0x18 |
                     *(uint *)(&DAT_00172534 +
                              (ulong)(byte)(&DAT_00172135)[((ulong)(uVar1 >> 8) & 0xff) * 4] * 4) <<
                     8) ^ *(uint *)(&DAT_00172534 +
                                   (ulong)(byte)(&DAT_00172135)[(ulong)(byte)uVar1 * 4] * 4) ^
                          (*(uint *)(&DAT_00172534 +
                                    (ulong)(byte)(&DAT_00172135)[(ulong)(uVar1 >> 0x18) * 4] * 4) >>
                           8 | *(uint *)(&DAT_00172534 +
                                        (ulong)(byte)(&DAT_00172135)[(ulong)(uVar1 >> 0x18) * 4] * 4
                                        ) << 0x18);
      puVar2 = puVar2 + 4;
    }
    uVar3 = -(uVar3 >> 0x1f) & 0xfffffff000000000 | uVar3 << 4;
    *(undefined4 *)((long)param_1 + uVar3 + 0xf0) = *(undefined4 *)((long)param_1 + uVar3);
    *(undefined4 *)((long)param_1 + uVar3 + 0xf4) = *(undefined4 *)((long)param_1 + uVar3 + 4);
    *(undefined4 *)((long)param_1 + uVar3 + 0xf8) = *(undefined4 *)((long)param_1 + uVar3 + 8);
    *(undefined4 *)((long)param_1 + uVar3 + 0xfc) = *(undefined4 *)((long)param_1 + uVar3 + 0xc);
  }
  else {
    FUN_0012f3ec();
  }
  *(byte *)(param_1 + 0x79) = (byte)param_1[0x79] | 1;
  return;
}

