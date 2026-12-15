// 功能：功能未能确认；可见返回表达式 bVar5 ^ 1。
// rea decompile_all
// name: nettle_des_set_key
// address: 0x11068c
// body: available
// range: 0x11068c-0x110a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte nettle_des_set_key(uint *param_1,byte *param_2)

{
  undefined1 *puVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  byte *pbVar9;
  byte abStack_70 [56];
  byte abStack_38 [53];
  byte abStack_3 [3];
  
  uVar8 = 0x38;
  pbVar9 = param_2;
  do {
    uVar6 = (uint)*pbVar9 << 2 | 0x400;
    do {
      uVar3 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar3;
      bVar4 = (byte)uVar6;
      uVar6 = uVar6 >> 1;
      abStack_38[uVar8] = bVar4 & 8;
      abStack_70[uVar8] = (byte)uVar6 & 4;
    } while (0xf < uVar6);
    pbVar9 = pbVar9 + 1;
  } while (uVar3 != 0);
  puVar7 = &DAT_00129d9c;
  do {
    puVar1 = puVar7 + 0x30;
    *param_1 = (uint)(abStack_38[(byte)puVar7[-0x1e]] | abStack_70[(byte)puVar7[-0x1d]]) << 4 |
               (uint)(abStack_38[(byte)puVar7[-0x1c]] | abStack_70[(byte)puVar7[-0x1b]]) << 2 |
               (uint)(abStack_38[(byte)puVar7[-0x1a]] | abStack_70[(byte)puVar7[-0x19]]) |
               ((uint)(abStack_38[(byte)puVar7[-0x24]] | abStack_70[(byte)puVar7[-0x23]]) << 4 |
                (uint)(abStack_38[(byte)puVar7[-0x22]] | abStack_70[(byte)puVar7[-0x21]]) << 2 |
               (uint)(abStack_38[(byte)puVar7[-0x20]] | abStack_70[(byte)puVar7[-0x1f]]) |
               ((uint)(abStack_38[(byte)puVar7[-0x2a]] | abStack_70[(byte)puVar7[-0x29]]) << 4 |
                (uint)(abStack_38[(byte)puVar7[-0x28]] | abStack_70[(byte)puVar7[-0x27]]) << 2 |
               (uint)(abStack_38[(byte)puVar7[-0x26]] | abStack_70[(byte)puVar7[-0x25]]) |
               ((uint)(abStack_38[(byte)puVar7[-0x2c]] | abStack_70[(byte)puVar7[-0x2b]]) |
               (uint)(abStack_38[(byte)puVar7[-0x2e]] | abStack_70[(byte)puVar7[-0x2d]]) << 2 |
               (uint)(abStack_38[(byte)puVar7[-0x30]] | abStack_70[(byte)puVar7[-0x2f]]) << 4) << 8)
               << 8) << 8;
    uVar6 = (uint)(abStack_38[(byte)puVar7[-6]] | abStack_70[(byte)puVar7[-5]]) << 4 |
            (uint)(abStack_38[(byte)puVar7[-4]] | abStack_70[(byte)puVar7[-3]]) << 2 |
            (uint)(abStack_38[(byte)puVar7[-2]] | abStack_70[(byte)puVar7[-1]]) |
            ((uint)(abStack_38[(byte)puVar7[-0xc]] | abStack_70[(byte)puVar7[-0xb]]) << 4 |
             (uint)(abStack_38[(byte)puVar7[-10]] | abStack_70[(byte)puVar7[-9]]) << 2 |
            (uint)(abStack_38[(byte)puVar7[-8]] | abStack_70[(byte)puVar7[-7]]) |
            ((uint)(abStack_38[(byte)puVar7[-0x12]] | abStack_70[(byte)puVar7[-0x11]]) << 4 |
             (uint)(abStack_38[(byte)puVar7[-0x10]] | abStack_70[(byte)puVar7[-0xf]]) << 2 |
            (uint)(abStack_38[(byte)puVar7[-0xe]] | abStack_70[(byte)puVar7[-0xd]]) |
            ((uint)(abStack_38[(byte)puVar7[-0x14]] | abStack_70[(byte)puVar7[-0x13]]) |
            (uint)(abStack_38[(byte)puVar7[-0x16]] | abStack_70[(byte)puVar7[-0x15]]) << 2 |
            (uint)(abStack_38[(byte)puVar7[-0x18]] | abStack_70[(byte)puVar7[-0x17]]) << 4) << 8) <<
            8) << 8;
    param_1[1] = uVar6 >> 4 | uVar6 << 0x1c;
    param_1 = param_1 + 2;
    puVar7 = puVar1;
  } while (puVar1 != &UNK_0012a09c);
  uVar6 = (uint)(param_2[1] >> 1);
  uVar3 = (uint)(*param_2 >> 1);
  if ((((((uint)(byte)(&DAT_0012a06c)[(int)(uVar6 + 1)] + (uint)(byte)(&DAT_0012a06c)[(int)uVar3] <
          0x1a) &&
        (lVar2 = (ulong)((uint)(byte)(&DAT_0012a06c)[(int)(uVar6 + 1)] +
                        (uint)(byte)(&DAT_0012a06c)[(int)uVar3]) * 4,
        (int)(char)(&DAT_0012a0ed)[lVar2] == uVar3)) && ((int)(char)(&DAT_0012a0ee)[lVar2] == uVar6)
       ) && ((uVar3 == param_2[2] >> 1 && (uVar6 == param_2[3] >> 1)))) &&
     (((int)(char)(&DAT_0012a0ef)[lVar2] == (uint)(param_2[4] >> 1) &&
      (((int)(char)(&DAT_0012a0f0)[lVar2] == (uint)(param_2[5] >> 1) &&
       ((int)(char)(&DAT_0012a0ef)[lVar2] == (uint)(param_2[6] >> 1))))))) {
    bVar5 = (int)(char)(&DAT_0012a0f0)[lVar2] == (uint)(param_2[7] >> 1);
  }
  else {
    bVar5 = false;
  }
  return bVar5 ^ 1;
}

