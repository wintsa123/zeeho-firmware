// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_002ff0c0
// address: 0x2ff0c0
// body: available
// range: 0x2ff0c0-0x2ff16f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002ff0c0(long *param_1,long *param_2,long *param_3,undefined8 *param_4)

{
  byte *pbVar1;
  ushort *puVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  byte bVar5;
  ulong uVar6;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  undefined8 uVar7;
  byte bVar14;
  
  while( true ) {
    puVar3 = (undefined8 *)*param_3;
    if ((long)param_4 - (long)puVar3 < 8) {
      return puVar3 == param_4;
    }
    uVar7 = *puVar3;
    bVar8 = (byte)((ulong)uVar7 >> 8);
    bVar9 = (byte)((ulong)uVar7 >> 0x10);
    bVar10 = (byte)((ulong)uVar7 >> 0x18);
    bVar11 = (byte)((ulong)uVar7 >> 0x20);
    bVar12 = (byte)((ulong)uVar7 >> 0x28);
    bVar13 = (byte)((ulong)uVar7 >> 0x30);
    bVar14 = (byte)((ulong)uVar7 >> 0x38);
    uVar6 = CONCAT17(-(0x7f < bVar14),
                     CONCAT16(-(0x7f < bVar13),
                              CONCAT15(-(0x7f < bVar12),
                                       CONCAT14(-(0x7f < bVar11),
                                                CONCAT13(-(0x7f < bVar10),
                                                         CONCAT12(-(0x7f < bVar9),
                                                                  CONCAT11(-(0x7f < bVar8),
                                                                           -(0x7f < (byte)uVar7)))))
                                      ))) & 0x8040201008040201;
    bVar5 = (char)uVar6 + (char)(uVar6 >> 8) + (char)(uVar6 >> 0x10) + (char)(uVar6 >> 0x18) +
            (char)(uVar6 >> 0x20) + (char)(uVar6 >> 0x28) + (char)(uVar6 >> 0x30) +
            (char)(uVar6 >> 0x38);
    uVar6 = (ulong)bVar5;
    if (bVar5 != 0) break;
    puVar4 = (ulong *)*param_1;
    puVar4[1] = (ulong)CONCAT16(bVar14,(uint6)CONCAT14(bVar13,(uint)CONCAT12(bVar12,(ushort)bVar11))
                               );
    *puVar4 = (ulong)CONCAT16(bVar10,(uint6)CONCAT14(bVar9,(uint)(CONCAT12(bVar8,(short)uVar7) &
                                                                 0xff00ff)));
    *param_3 = *param_3 + 8;
    *param_1 = *param_1 + 0x10;
  }
  while( true ) {
    pbVar1 = (byte *)*param_3;
    if ((uVar6 & 1) != 0) break;
    *param_3 = (long)(pbVar1 + 1);
    uVar6 = uVar6 >> 1;
    bVar5 = *pbVar1;
    puVar2 = (ushort *)*param_1;
    *param_1 = (long)(puVar2 + 1);
    *puVar2 = (ushort)bVar5;
  }
  *param_2 = (long)(pbVar1 + (ulong)((uint)LZCOUNT((int)uVar6) ^ 0x1f) + 1);
  return false;
}

