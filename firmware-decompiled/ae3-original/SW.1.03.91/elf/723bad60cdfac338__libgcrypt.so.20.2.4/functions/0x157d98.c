// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00157d98
// address: 0x157d98
// body: available
// range: 0x157d98-0x1586f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00157d98(long param_1,long param_2,long param_3)

{
  ulong *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong local_100 [8];
  ulong local_c0 [8];
  ulong local_80 [8];
  ulong local_40 [8];
  
  do {
    lVar3 = 0;
    do {
      uVar2 = (*(ulong *)(param_2 + lVar3) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(param_2 + lVar3) & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      *(ulong *)((long)local_100 + lVar3) = uVar2 >> 0x20 | uVar2 << 0x20;
      lVar3 = lVar3 + 8;
    } while (lVar3 != 0x40);
    lVar3 = 0;
    do {
      *(undefined8 *)((long)local_c0 + lVar3) = *(undefined8 *)(param_1 + lVar3 + 0xa8);
      lVar3 = lVar3 + 8;
    } while (lVar3 != 0x40);
    lVar3 = 0;
    do {
      *(undefined8 *)((long)local_80 + lVar3) = *(undefined8 *)(param_1 + lVar3 + 0xa8);
      lVar3 = lVar3 + 8;
    } while (lVar3 != 0x40);
    lVar3 = 0;
    do {
      *(ulong *)((long)local_80 + lVar3) =
           *(ulong *)((long)local_80 + lVar3) ^ *(ulong *)((long)local_100 + lVar3);
      lVar3 = lVar3 + 8;
    } while (lVar3 != 0x40);
    lVar3 = 0;
    do {
      local_40[0] = (&DAT_0018ebc8)[(local_c0[7] >> 0x30 & 0xff) + 0x10a] ^
                    (&DAT_0018ebc8)[(local_c0[6] >> 0x28 & 0xff) + 0x20a] ^
                    (&DAT_0018ebc8)[(local_c0[0] >> 0x38) + 10] ^
                    *(ulong *)(&DAT_00192418 + (local_c0[1] & 0xff) * 8) ^
                    (&DAT_0018ebc8)[(local_c0[5] >> 0x20 & 0xff) + 0x30a] ^
                    (&DAT_0018ebc8)[(local_c0[4] >> 0x18 & 0xff) + 0x40a] ^
                    (&DAT_0018ebc8)[(local_c0[3] >> 0x10 & 0xff) + 0x50a] ^
                    (&DAT_0018ebc8)[(local_c0[2] >> 8 & 0xff) + 0x60a] ^ (&DAT_0018ebc8)[lVar3];
      local_40[1] = (&DAT_0018ebc8)[(local_c0[0] >> 0x30 & 0xff) + 0x10a] ^
                    (&DAT_0018ebc8)[(local_c0[7] >> 0x28 & 0xff) + 0x20a] ^
                    (&DAT_0018ebc8)[(local_c0[1] >> 0x38) + 10] ^
                    *(ulong *)(&DAT_00192418 + (local_c0[2] & 0xff) * 8) ^
                    (&DAT_0018ebc8)[(local_c0[6] >> 0x20 & 0xff) + 0x30a] ^
                    (&DAT_0018ebc8)[(local_c0[5] >> 0x18 & 0xff) + 0x40a] ^
                    (&DAT_0018ebc8)[(local_c0[4] >> 0x10 & 0xff) + 0x50a] ^
                    (&DAT_0018ebc8)[(local_c0[3] >> 8 & 0xff) + 0x60a];
      local_40[2] = (&DAT_0018ebc8)[(local_c0[1] >> 0x30 & 0xff) + 0x10a] ^
                    (&DAT_0018ebc8)[(local_c0[0] >> 0x28 & 0xff) + 0x20a] ^
                    (&DAT_0018ebc8)[(local_c0[2] >> 0x38) + 10] ^
                    *(ulong *)(&DAT_00192418 + (local_c0[3] & 0xff) * 8) ^
                    (&DAT_0018ebc8)[(local_c0[7] >> 0x20 & 0xff) + 0x30a] ^
                    (&DAT_0018ebc8)[(local_c0[6] >> 0x18 & 0xff) + 0x40a] ^
                    (&DAT_0018ebc8)[(local_c0[5] >> 0x10 & 0xff) + 0x50a] ^
                    (&DAT_0018ebc8)[(local_c0[4] >> 8 & 0xff) + 0x60a];
      local_40[3] = (&DAT_0018ebc8)[(local_c0[2] >> 0x30 & 0xff) + 0x10a] ^
                    (&DAT_0018ebc8)[(local_c0[1] >> 0x28 & 0xff) + 0x20a] ^
                    (&DAT_0018ebc8)[(local_c0[3] >> 0x38) + 10] ^
                    *(ulong *)(&DAT_00192418 + (local_c0[4] & 0xff) * 8) ^
                    (&DAT_0018ebc8)[(local_c0[0] >> 0x20 & 0xff) + 0x30a] ^
                    (&DAT_0018ebc8)[(local_c0[7] >> 0x18 & 0xff) + 0x40a] ^
                    (&DAT_0018ebc8)[(local_c0[6] >> 0x10 & 0xff) + 0x50a] ^
                    (&DAT_0018ebc8)[(local_c0[5] >> 8 & 0xff) + 0x60a];
      local_40[4] = (&DAT_0018ebc8)[(local_c0[3] >> 0x30 & 0xff) + 0x10a] ^
                    (&DAT_0018ebc8)[(local_c0[2] >> 0x28 & 0xff) + 0x20a] ^
                    (&DAT_0018ebc8)[(local_c0[4] >> 0x38) + 10] ^
                    *(ulong *)(&DAT_00192418 + (local_c0[5] & 0xff) * 8) ^
                    (&DAT_0018ebc8)[(local_c0[1] >> 0x20 & 0xff) + 0x30a] ^
                    (&DAT_0018ebc8)[(local_c0[0] >> 0x18 & 0xff) + 0x40a] ^
                    (&DAT_0018ebc8)[(local_c0[7] >> 0x10 & 0xff) + 0x50a] ^
                    (&DAT_0018ebc8)[(local_c0[6] >> 8 & 0xff) + 0x60a];
      local_40[5] = (&DAT_0018ebc8)[(local_c0[4] >> 0x30 & 0xff) + 0x10a] ^
                    (&DAT_0018ebc8)[(local_c0[3] >> 0x28 & 0xff) + 0x20a] ^
                    (&DAT_0018ebc8)[(local_c0[5] >> 0x38) + 10] ^
                    *(ulong *)(&DAT_00192418 + (local_c0[6] & 0xff) * 8) ^
                    (&DAT_0018ebc8)[(local_c0[2] >> 0x20 & 0xff) + 0x30a] ^
                    (&DAT_0018ebc8)[(local_c0[1] >> 0x18 & 0xff) + 0x40a] ^
                    (&DAT_0018ebc8)[(local_c0[0] >> 0x10 & 0xff) + 0x50a] ^
                    (&DAT_0018ebc8)[(local_c0[7] >> 8 & 0xff) + 0x60a];
      local_40[6] = (&DAT_0018ebc8)[(local_c0[5] >> 0x30 & 0xff) + 0x10a] ^
                    (&DAT_0018ebc8)[(local_c0[4] >> 0x28 & 0xff) + 0x20a] ^
                    (&DAT_0018ebc8)[(local_c0[6] >> 0x38) + 10] ^
                    *(ulong *)(&DAT_00192418 + (local_c0[7] & 0xff) * 8) ^
                    (&DAT_0018ebc8)[(local_c0[3] >> 0x20 & 0xff) + 0x30a] ^
                    (&DAT_0018ebc8)[(local_c0[2] >> 0x18 & 0xff) + 0x40a] ^
                    (&DAT_0018ebc8)[(local_c0[1] >> 0x10 & 0xff) + 0x50a] ^
                    (&DAT_0018ebc8)[(local_c0[0] >> 8 & 0xff) + 0x60a];
      local_40[7] = (&DAT_0018ebc8)[(local_c0[6] >> 0x30 & 0xff) + 0x10a] ^
                    (&DAT_0018ebc8)[(local_c0[5] >> 0x28 & 0xff) + 0x20a] ^
                    (&DAT_0018ebc8)[(local_c0[7] >> 0x38) + 10] ^
                    *(ulong *)(&DAT_00192418 + (local_c0[0] & 0xff) * 8) ^
                    (&DAT_0018ebc8)[(local_c0[4] >> 0x20 & 0xff) + 0x30a] ^
                    (&DAT_0018ebc8)[(local_c0[3] >> 0x18 & 0xff) + 0x40a] ^
                    (&DAT_0018ebc8)[(local_c0[2] >> 0x10 & 0xff) + 0x50a] ^
                    (&DAT_0018ebc8)[(local_c0[1] >> 8 & 0xff) + 0x60a];
      lVar4 = 0;
      do {
        *(undefined8 *)((long)local_c0 + lVar4) = *(undefined8 *)((long)local_40 + lVar4);
        lVar4 = lVar4 + 8;
      } while (lVar4 != 0x40);
      local_40[0] = (&DAT_0018ebc8)[(local_80[7] >> 0x30 & 0xff) + 0x10a] ^
                    (&DAT_0018ebc8)[(local_80[6] >> 0x28 & 0xff) + 0x20a] ^
                    (&DAT_0018ebc8)[(local_80[0] >> 0x38) + 10] ^
                    *(ulong *)(&DAT_00192418 + (local_80[1] & 0xff) * 8) ^
                    (&DAT_0018ebc8)[(local_80[5] >> 0x20 & 0xff) + 0x30a] ^
                    (&DAT_0018ebc8)[(local_80[4] >> 0x18 & 0xff) + 0x40a] ^
                    (&DAT_0018ebc8)[(local_80[3] >> 0x10 & 0xff) + 0x50a] ^
                    (&DAT_0018ebc8)[(local_80[2] >> 8 & 0xff) + 0x60a] ^ local_c0[0];
      local_40[1] = (&DAT_0018ebc8)[(local_80[0] >> 0x30 & 0xff) + 0x10a] ^
                    (&DAT_0018ebc8)[(local_80[7] >> 0x28 & 0xff) + 0x20a] ^
                    (&DAT_0018ebc8)[(local_80[1] >> 0x38) + 10] ^
                    *(ulong *)(&DAT_00192418 + (local_80[2] & 0xff) * 8) ^
                    (&DAT_0018ebc8)[(local_80[6] >> 0x20 & 0xff) + 0x30a] ^
                    (&DAT_0018ebc8)[(local_80[5] >> 0x18 & 0xff) + 0x40a] ^
                    (&DAT_0018ebc8)[(local_80[4] >> 0x10 & 0xff) + 0x50a] ^
                    (&DAT_0018ebc8)[(local_80[3] >> 8 & 0xff) + 0x60a] ^ local_c0[1];
      local_40[2] = (&DAT_0018ebc8)[(local_80[1] >> 0x30 & 0xff) + 0x10a] ^
                    (&DAT_0018ebc8)[(local_80[0] >> 0x28 & 0xff) + 0x20a] ^
                    (&DAT_0018ebc8)[(local_80[2] >> 0x38) + 10] ^
                    *(ulong *)(&DAT_00192418 + (local_80[3] & 0xff) * 8) ^
                    (&DAT_0018ebc8)[(local_80[7] >> 0x20 & 0xff) + 0x30a] ^
                    (&DAT_0018ebc8)[(local_80[6] >> 0x18 & 0xff) + 0x40a] ^
                    (&DAT_0018ebc8)[(local_80[5] >> 0x10 & 0xff) + 0x50a] ^
                    (&DAT_0018ebc8)[(local_80[4] >> 8 & 0xff) + 0x60a] ^ local_c0[2];
      local_40[3] = (&DAT_0018ebc8)[(local_80[2] >> 0x30 & 0xff) + 0x10a] ^
                    (&DAT_0018ebc8)[(local_80[1] >> 0x28 & 0xff) + 0x20a] ^
                    (&DAT_0018ebc8)[(local_80[3] >> 0x38) + 10] ^
                    *(ulong *)(&DAT_00192418 + (local_80[4] & 0xff) * 8) ^
                    (&DAT_0018ebc8)[(local_80[0] >> 0x20 & 0xff) + 0x30a] ^
                    (&DAT_0018ebc8)[(local_80[7] >> 0x18 & 0xff) + 0x40a] ^
                    (&DAT_0018ebc8)[(local_80[6] >> 0x10 & 0xff) + 0x50a] ^
                    (&DAT_0018ebc8)[(local_80[5] >> 8 & 0xff) + 0x60a] ^ local_c0[3];
      local_40[4] = (&DAT_0018ebc8)[(local_80[3] >> 0x30 & 0xff) + 0x10a] ^
                    (&DAT_0018ebc8)[(local_80[2] >> 0x28 & 0xff) + 0x20a] ^
                    (&DAT_0018ebc8)[(local_80[4] >> 0x38) + 10] ^
                    *(ulong *)(&DAT_00192418 + (local_80[5] & 0xff) * 8) ^
                    (&DAT_0018ebc8)[(local_80[1] >> 0x20 & 0xff) + 0x30a] ^
                    (&DAT_0018ebc8)[(local_80[0] >> 0x18 & 0xff) + 0x40a] ^
                    (&DAT_0018ebc8)[(local_80[7] >> 0x10 & 0xff) + 0x50a] ^
                    (&DAT_0018ebc8)[(local_80[6] >> 8 & 0xff) + 0x60a] ^ local_c0[4];
      local_40[5] = (&DAT_0018ebc8)[(local_80[4] >> 0x30 & 0xff) + 0x10a] ^
                    (&DAT_0018ebc8)[(local_80[3] >> 0x28 & 0xff) + 0x20a] ^
                    (&DAT_0018ebc8)[(local_80[5] >> 0x38) + 10] ^
                    *(ulong *)(&DAT_00192418 + (local_80[6] & 0xff) * 8) ^
                    (&DAT_0018ebc8)[(local_80[2] >> 0x20 & 0xff) + 0x30a] ^
                    (&DAT_0018ebc8)[(local_80[1] >> 0x18 & 0xff) + 0x40a] ^
                    (&DAT_0018ebc8)[(local_80[0] >> 0x10 & 0xff) + 0x50a] ^
                    (&DAT_0018ebc8)[(local_80[7] >> 8 & 0xff) + 0x60a] ^ local_c0[5];
      local_40[6] = (&DAT_0018ebc8)[(local_80[5] >> 0x30 & 0xff) + 0x10a] ^
                    (&DAT_0018ebc8)[(local_80[4] >> 0x28 & 0xff) + 0x20a] ^
                    (&DAT_0018ebc8)[(local_80[6] >> 0x38) + 10] ^
                    *(ulong *)(&DAT_00192418 + (local_80[7] & 0xff) * 8) ^
                    (&DAT_0018ebc8)[(local_80[3] >> 0x20 & 0xff) + 0x30a] ^
                    (&DAT_0018ebc8)[(local_80[2] >> 0x18 & 0xff) + 0x40a] ^
                    (&DAT_0018ebc8)[(local_80[1] >> 0x10 & 0xff) + 0x50a] ^
                    (&DAT_0018ebc8)[(local_80[0] >> 8 & 0xff) + 0x60a] ^ local_c0[6];
      local_40[7] = (&DAT_0018ebc8)[(local_80[6] >> 0x30 & 0xff) + 0x10a] ^
                    (&DAT_0018ebc8)[(local_80[5] >> 0x28 & 0xff) + 0x20a] ^
                    (&DAT_0018ebc8)[(local_80[7] >> 0x38) + 10] ^
                    *(ulong *)(&DAT_00192418 + (local_80[0] & 0xff) * 8) ^
                    (&DAT_0018ebc8)[(local_80[4] >> 0x20 & 0xff) + 0x30a] ^
                    (&DAT_0018ebc8)[(local_80[3] >> 0x18 & 0xff) + 0x40a] ^
                    (&DAT_0018ebc8)[(local_80[2] >> 0x10 & 0xff) + 0x50a] ^
                    (&DAT_0018ebc8)[(local_80[1] >> 8 & 0xff) + 0x60a] ^ local_c0[7];
      lVar4 = 0;
      do {
        *(undefined8 *)((long)local_80 + lVar4) = *(undefined8 *)((long)local_40 + lVar4);
        lVar4 = lVar4 + 8;
      } while (lVar4 != 0x40);
      lVar3 = lVar3 + 1;
    } while (lVar3 != 10);
    lVar3 = 0;
    do {
      lVar4 = param_1 + lVar3;
      puVar1 = (ulong *)((long)local_100 + lVar3);
      lVar3 = lVar3 + 8;
      *(ulong *)(lVar4 + 0xa8) = *(ulong *)(lVar4 + 0xa8) ^ *puVar1;
    } while (lVar3 != 0x40);
    lVar3 = 0;
    do {
      lVar4 = param_1 + lVar3;
      puVar1 = (ulong *)((long)local_80 + lVar3);
      lVar3 = lVar3 + 8;
      *(ulong *)(lVar4 + 0xa8) = *(ulong *)(lVar4 + 0xa8) ^ *puVar1;
    } while (lVar3 != 0x40);
    param_2 = param_2 + 0x40;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return 0x128;
}

