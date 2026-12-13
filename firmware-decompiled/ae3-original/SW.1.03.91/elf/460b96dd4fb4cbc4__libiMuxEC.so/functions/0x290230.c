// 功能：功能未能确认；检查条件 param_3 == 0xc。
// rea decompile_all
// name: CRYPTO_gcm128_setiv
// address: 0x290230
// body: available
// range: 0x290230-0x2906fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CRYPTO_gcm128_setiv(byte *param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  ulong uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte *extraout_x18;
  int iVar21;
  byte bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  param_1[0x170] = 0;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = 0;
  param_1[0x174] = 0;
  param_1[0x175] = 0;
  param_1[0x176] = 0;
  param_1[0x177] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  if (param_3 == 0xc) {
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
    iVar21 = 2;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    param_1[0xf] = 1;
  }
  else {
    pbVar1 = param_1 + 0x60;
    uVar5 = param_3;
    if (0xf < param_3) {
      bVar17 = 0;
      bVar6 = 0;
      bVar18 = 0;
      bVar8 = 0;
      bVar9 = 0;
      bVar19 = 0;
      bVar11 = 0;
      bVar20 = 0;
      bVar13 = 0;
      bVar22 = 0;
      bVar15 = 0;
      bVar16 = 0;
      bVar14 = 0;
      bVar12 = 0;
      bVar10 = 0;
      bVar7 = 0;
      pbVar3 = param_2 + (param_3 - 0x10 & 0xfffffffffffffff0) + 0x10;
      while( true ) {
        *param_1 = bVar7 ^ *param_2;
        param_1[1] = bVar10 ^ param_2[1];
        param_1[2] = bVar12 ^ param_2[2];
        param_1[3] = bVar14 ^ param_2[3];
        param_1[4] = bVar16 ^ param_2[4];
        param_1[5] = bVar15 ^ param_2[5];
        param_1[6] = bVar22 ^ param_2[6];
        param_1[7] = bVar13 ^ param_2[7];
        param_1[8] = bVar20 ^ param_2[8];
        param_1[9] = bVar11 ^ param_2[9];
        param_1[10] = bVar19 ^ param_2[10];
        param_1[0xb] = bVar9 ^ param_2[0xb];
        param_1[0xc] = bVar8 ^ param_2[0xc];
        param_1[0xd] = bVar18 ^ param_2[0xd];
        param_1[0xe] = bVar6 ^ param_2[0xe];
        param_1[0xf] = bVar17 ^ param_2[0xf];
        FUN_0028fe90(param_1,pbVar1);
        param_2 = extraout_x18;
        if (pbVar3 == extraout_x18) break;
        bVar7 = *param_1;
        bVar10 = param_1[1];
        bVar12 = param_1[2];
        bVar14 = param_1[3];
        bVar16 = param_1[4];
        bVar15 = param_1[5];
        bVar22 = param_1[6];
        bVar13 = param_1[7];
        bVar20 = param_1[8];
        bVar11 = param_1[9];
        bVar19 = param_1[10];
        bVar9 = param_1[0xb];
        bVar8 = param_1[0xc];
        bVar18 = param_1[0xd];
        bVar6 = param_1[0xe];
        bVar17 = param_1[0xf];
      }
      uVar5 = param_3 & 0xf;
    }
    if (uVar5 != 0) {
      pbVar3 = param_2 + 8;
      pbVar2 = param_1 + 8;
      if (((param_1 < pbVar3 && param_2 <= pbVar2) && (pbVar3 <= param_1 || pbVar2 != param_2) ||
          uVar5 < 7) || (pbVar3 <= param_1 || (param_2 > pbVar2 || pbVar2 == param_2)) && uVar5 == 7
         ) {
        *param_1 = *param_1 ^ *param_2;
        if (((((uVar5 != 1) && (param_1[1] = param_2[1] ^ param_1[1], uVar5 != 2)) &&
             (param_1[2] = param_2[2] ^ param_1[2], uVar5 != 3)) &&
            (((param_1[3] = param_2[3] ^ param_1[3], uVar5 != 4 &&
              (param_1[4] = param_1[4] ^ param_2[4], uVar5 != 5)) &&
             ((param_1[5] = param_1[5] ^ param_2[5], uVar5 != 6 &&
              ((param_1[6] = param_2[6] ^ param_1[6], 7 < uVar5 &&
               (param_1[7] = param_1[7] ^ param_2[7], 8 < uVar5)))))))) &&
           ((param_1[8] = param_1[8] ^ param_2[8], uVar5 != 9 &&
            ((((param_1[9] = param_1[9] ^ param_2[9], uVar5 != 10 &&
               (param_1[10] = param_1[10] ^ param_2[10], uVar5 != 0xb)) &&
              (param_1[0xb] = param_1[0xb] ^ param_2[0xb], uVar5 != 0xc)) &&
             ((param_1[0xc] = param_1[0xc] ^ param_2[0xc], uVar5 != 0xd &&
              (param_1[0xd] = param_1[0xd] ^ param_2[0xd], uVar5 == 0xf)))))))) {
          param_1[0xe] = param_1[0xe] ^ param_2[0xe];
        }
      }
      else {
        uVar24 = *(undefined8 *)param_2;
        uVar23 = *(undefined8 *)param_1;
        *(ulong *)param_1 =
             CONCAT17((byte)((ulong)uVar23 >> 0x38) ^ (byte)((ulong)uVar24 >> 0x38),
                      CONCAT16((byte)((ulong)uVar23 >> 0x30) ^ (byte)((ulong)uVar24 >> 0x30),
                               CONCAT15((byte)((ulong)uVar23 >> 0x28) ^
                                        (byte)((ulong)uVar24 >> 0x28),
                                        CONCAT14((byte)((ulong)uVar23 >> 0x20) ^
                                                 (byte)((ulong)uVar24 >> 0x20),
                                                 CONCAT13((byte)((ulong)uVar23 >> 0x18) ^
                                                          (byte)((ulong)uVar24 >> 0x18),
                                                          CONCAT12((byte)((ulong)uVar23 >> 0x10) ^
                                                                   (byte)((ulong)uVar24 >> 0x10),
                                                                   CONCAT11((byte)((ulong)uVar23 >>
                                                                                  8) ^
                                                                            (byte)((ulong)uVar24 >>
                                                                                  8),(byte)uVar23 ^
                                                                                     (byte)uVar24)))
                                                ))));
        if (((uVar5 != 8) && (param_1[8] = param_1[8] ^ param_2[8], 9 < uVar5)) &&
           ((param_1[9] = param_1[9] ^ param_2[9], uVar5 != 10 &&
            ((((param_1[10] = param_1[10] ^ param_2[10], uVar5 != 0xb &&
               (param_1[0xb] = param_1[0xb] ^ param_2[0xb], uVar5 != 0xc)) &&
              (param_1[0xc] = param_1[0xc] ^ param_2[0xc], uVar5 != 0xd)) &&
             (param_1[0xd] = param_1[0xd] ^ param_2[0xd], uVar5 == 0xf)))))) {
          param_1[0xe] = param_2[0xe] ^ param_1[0xe];
        }
      }
      FUN_0028fe90(param_1,pbVar1);
    }
    uVar23 = *(undefined8 *)(param_1 + 8);
    *(ulong *)(param_1 + 8) =
         CONCAT17((byte)((ulong)uVar23 >> 0x38) ^ (byte)(param_3 << 3),
                  CONCAT16((byte)((ulong)uVar23 >> 0x30) ^
                           (byte)((param_3 & 0x1fffffffffffffff) >> 5),
                           CONCAT15((byte)((ulong)uVar23 >> 0x28) ^
                                    (byte)((param_3 & 0x1fffffffffffffff) >> 0xd),
                                    CONCAT14((byte)((ulong)uVar23 >> 0x20) ^
                                             (byte)((param_3 & 0x1fffffffffffffff) >> 0x15),
                                             CONCAT13((byte)((ulong)uVar23 >> 0x18) ^
                                                      (byte)((param_3 & 0x1fffffffffffffff) >> 0x1d)
                                                      ,CONCAT12((byte)((ulong)uVar23 >> 0x10) ^
                                                                (byte)((param_3 & 0x1fffffffffffffff
                                                                       ) >> 0x25),
                                                                CONCAT11((byte)((ulong)uVar23 >> 8)
                                                                         ^ (byte)((param_3 &
                                                                                  0x1fffffffffffffff
                                                                                  ) >> 0x2d),
                                                                         (byte)uVar23 ^
                                                                         (byte)((param_3 &
                                                                                0x1fffffffffffffff)
                                                                               >> 0x35))))))));
    FUN_0028fe90(param_1,pbVar1);
    uVar4 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 |
            (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8;
    iVar21 = (uVar4 >> 0x10 | uVar4 << 0x10) + 1;
  }
  (**(code **)(param_1 + 0x178))(param_1,param_1 + 0x20,*(undefined8 *)(param_1 + 0x180));
  param_1[0xf] = (byte)iVar21;
  param_1[0xc] = (byte)((uint)iVar21 >> 0x18);
  param_1[0xd] = (byte)((uint)iVar21 >> 0x10);
  param_1[0xe] = (byte)((uint)iVar21 >> 8);
  return;
}

