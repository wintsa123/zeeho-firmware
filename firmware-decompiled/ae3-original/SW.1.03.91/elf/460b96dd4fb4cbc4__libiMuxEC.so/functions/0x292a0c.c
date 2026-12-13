// 功能：功能未能确认；检查 bVar6 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00292a0c
// address: 0x292a0c
// body: available
// range: 0x292a0c-0x292a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00292a0c(byte *param_1,ulong *param_2,ulong *param_3,ulong param_4)

{
  long lVar1;
  ulong *puVar2;
  uint uVar3;
  code *pcVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  uint3 uVar11;
  uint uVar12;
  uint5 uVar13;
  uint6 uVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  ulong uVar20;
  ulong *puStack_28;
  byte bStack_10;
  byte bStack_f;
  byte bStack_e;
  byte bStack_d;
  byte bStack_c;
  byte bStack_b;
  byte bStack_a;
  byte bStack_9;
  byte bStack_8;
  byte bStack_7;
  byte bStack_6;
  byte bStack_5;
  byte bStack_4;
  byte bStack_3;
  byte bStack_2;
  byte bStack_1;
  
  bVar5 = *param_1;
  pcVar4 = *(code **)(param_1 + 0x28);
  uVar19 = *(undefined8 *)(param_1 + 0x30);
  if ((bVar5 >> 6 & 1) == 0) {
    (*pcVar4)(param_1,param_1 + 0x10,uVar19);
    *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 1;
  }
  uVar3 = bVar5 & 7;
  *param_1 = (byte)uVar3;
  uVar8 = 0xf - uVar3;
  if (uVar8 == 0xf) {
    uVar15 = 0;
  }
  else {
    bVar6 = param_1[uVar8];
    param_1[uVar8] = 0;
    uVar9 = 0x10 - uVar3;
    uVar15 = (ulong)bVar6 << 8;
    if (uVar9 != 0xf) {
      bVar7 = param_1[uVar9];
      param_1[uVar9] = 0;
      uVar10 = CONCAT11(bVar6,bVar7);
      uVar9 = 0x11 - uVar3;
      uVar15 = (ulong)uVar10 << 8;
      if (uVar9 != 0xf) {
        bVar6 = param_1[uVar9];
        param_1[uVar9] = 0;
        uVar11 = CONCAT21(uVar10,bVar6);
        uVar9 = 0x12 - uVar3;
        uVar15 = (ulong)uVar11 << 8;
        if (uVar9 != 0xf) {
          bVar6 = param_1[uVar9];
          param_1[uVar9] = 0;
          uVar12 = CONCAT31(uVar11,bVar6);
          uVar9 = 0x13 - uVar3;
          uVar15 = (ulong)uVar12 << 8;
          if (uVar9 != 0xf) {
            bVar6 = param_1[uVar9];
            param_1[uVar9] = 0;
            uVar13 = CONCAT41(uVar12,bVar6);
            uVar9 = 0x14 - uVar3;
            uVar15 = (ulong)uVar13 << 8;
            if (uVar9 != 0xf) {
              bVar6 = param_1[uVar9];
              param_1[uVar9] = 0;
              uVar14 = CONCAT51(uVar13,bVar6);
              uVar15 = (ulong)uVar14 << 8;
              if (uVar3 != 6) {
                bVar6 = param_1[0xe];
                param_1[0xe] = 0;
                uVar15 = (ulong)CONCAT61(uVar14,bVar6) << 8;
              }
            }
          }
        }
      }
    }
  }
  bVar6 = param_1[0xf];
  param_1[0xf] = 1;
  uVar15 = bVar6 | uVar15;
  if (uVar15 != param_4) {
    return 0xffffffff;
  }
  uVar20 = *(long *)(param_1 + 0x20) + ((param_4 + 0xf | 8) >> 3);
  *(ulong *)(param_1 + 0x20) = uVar20;
  if (0x2000000000000000 < uVar20) {
    return 0xfffffffe;
  }
  if (param_4 < 0x10) {
    puStack_28 = param_3;
    if (uVar15 == 0) goto LAB_00292f28;
  }
  else {
    lVar1 = (param_4 - 0x10 & 0xfffffffffffffff0) + 0x10;
    puVar2 = (ulong *)((long)param_2 + lVar1);
    puVar16 = param_3;
    puVar17 = param_2;
    do {
      *(ulong *)(param_1 + 0x10) = *(ulong *)(param_1 + 0x10) ^ *puVar17;
      *(ulong *)(param_1 + 0x18) = *(ulong *)(param_1 + 0x18) ^ puVar17[1];
      (*pcVar4)(param_1 + 0x10,param_1 + 0x10,uVar19);
      (*pcVar4)(param_1,&bStack_10,uVar19);
      bVar7 = param_1[0xf];
      param_1[0xf] = bVar7 + 1;
      if ((((((byte)(bVar7 + 1) == 0) &&
            (bVar7 = param_1[0xe], param_1[0xe] = bVar7 + 1, (byte)(bVar7 + 1) == 0)) &&
           (bVar7 = param_1[0xd], param_1[0xd] = bVar7 + 1, (byte)(bVar7 + 1) == 0)) &&
          ((bVar7 = param_1[0xc], param_1[0xc] = bVar7 + 1, (byte)(bVar7 + 1) == 0 &&
           (bVar7 = param_1[0xb], param_1[0xb] = bVar7 + 1, (byte)(bVar7 + 1) == 0)))) &&
         ((bVar7 = param_1[10], param_1[10] = bVar7 + 1, (byte)(bVar7 + 1) == 0 &&
          (bVar7 = param_1[9], param_1[9] = bVar7 + 1, (byte)(bVar7 + 1) == 0)))) {
        param_1[8] = param_1[8] + 1;
      }
      param_2 = puVar17 + 2;
      *puVar16 = CONCAT17(bStack_9,CONCAT16(bStack_a,CONCAT15(bStack_b,CONCAT14(bStack_c,CONCAT13(
                                                  bStack_d,CONCAT12(bStack_e,CONCAT11(bStack_f,
                                                  bStack_10))))))) ^ *puVar17;
      puVar16[1] = CONCAT17(bStack_1,CONCAT16(bStack_2,CONCAT15(bStack_3,CONCAT14(bStack_4,CONCAT13(
                                                  bStack_5,CONCAT12(bStack_6,CONCAT11(bStack_7,
                                                  bStack_8))))))) ^ puVar17[1];
      puVar16 = puVar16 + 2;
      puVar17 = param_2;
    } while (param_2 != puVar2);
    uVar15 = (ulong)bVar6 & 0xf;
    puStack_28 = (ulong *)((long)param_3 + lVar1);
    if ((bVar6 & 0xf) == 0) goto LAB_00292f28;
  }
  puVar2 = param_2 + 1;
  puVar16 = (ulong *)(param_1 + 0x10);
  puVar17 = (ulong *)(param_1 + 0x18);
  if (((puVar16 < puVar2 && param_2 <= puVar17) && (puVar2 <= puVar16 || puVar17 != param_2) ||
      uVar15 < 7) || (puVar2 <= puVar16 || (param_2 > puVar17 || puVar17 == param_2)) && uVar15 == 7
     ) {
    param_1[0x10] = param_1[0x10] ^ (byte)*param_2;
    if (((((uVar15 == 1) ||
          (param_1[0x11] = param_1[0x11] ^ *(byte *)((long)param_2 + 1), uVar15 == 2)) ||
         ((param_1[0x12] = param_1[0x12] ^ *(byte *)((long)param_2 + 2), uVar15 == 3 ||
          (((param_1[0x13] = param_1[0x13] ^ *(byte *)((long)param_2 + 3), uVar15 == 4 ||
            (param_1[0x14] = param_1[0x14] ^ *(byte *)((long)param_2 + 4), uVar15 == 5)) ||
           (param_1[0x15] = param_1[0x15] ^ *(byte *)((long)param_2 + 5), uVar15 == 6)))))) ||
        ((param_1[0x16] = param_1[0x16] ^ *(byte *)((long)param_2 + 6), uVar15 < 8 ||
         (param_1[0x17] = param_1[0x17] ^ *(byte *)((long)param_2 + 7), uVar15 < 9)))) ||
       ((param_1[0x18] = param_1[0x18] ^ (byte)param_2[1], uVar15 == 9 ||
        (((param_1[0x19] = param_1[0x19] ^ *(byte *)((long)param_2 + 9), uVar15 == 10 ||
          (param_1[0x1a] = param_1[0x1a] ^ *(byte *)((long)param_2 + 10), uVar15 == 0xb)) ||
         ((param_1[0x1b] = param_1[0x1b] ^ *(byte *)((long)param_2 + 0xb), uVar15 == 0xc ||
          ((param_1[0x1c] = param_1[0x1c] ^ *(byte *)((long)param_2 + 0xc), uVar15 == 0xd ||
           (param_1[0x1d] = param_1[0x1d] ^ *(byte *)((long)param_2 + 0xd), uVar15 != 0xf))))))))))
    goto LAB_00292da0;
    param_1[0x1e] = param_1[0x1e] ^ *(byte *)((long)param_2 + 0xe);
    (*pcVar4)(puVar16,puVar16,uVar19);
    (*pcVar4)(param_1,&bStack_10,uVar19);
    *(byte *)puStack_28 = bStack_10 ^ (byte)*param_2;
  }
  else {
    uVar20 = *param_2;
    uVar18 = *(undefined8 *)(param_1 + 0x10);
    *(ulong *)(param_1 + 0x10) =
         CONCAT17((byte)((ulong)uVar18 >> 0x38) ^ (byte)(uVar20 >> 0x38),
                  CONCAT16((byte)((ulong)uVar18 >> 0x30) ^ (byte)(uVar20 >> 0x30),
                           CONCAT15((byte)((ulong)uVar18 >> 0x28) ^ (byte)(uVar20 >> 0x28),
                                    CONCAT14((byte)((ulong)uVar18 >> 0x20) ^ (byte)(uVar20 >> 0x20),
                                             CONCAT13((byte)((ulong)uVar18 >> 0x18) ^
                                                      (byte)(uVar20 >> 0x18),
                                                      CONCAT12((byte)((ulong)uVar18 >> 0x10) ^
                                                               (byte)(uVar20 >> 0x10),
                                                               CONCAT11((byte)((ulong)uVar18 >> 8) ^
                                                                        (byte)(uVar20 >> 8),
                                                                        (byte)uVar18 ^ (byte)uVar20)
                                                              ))))));
    if (((((uVar15 != 8) && (param_1[0x18] = param_1[0x18] ^ (byte)param_2[1], 9 < uVar15)) &&
         (param_1[0x19] = param_1[0x19] ^ *(byte *)((long)param_2 + 9), uVar15 != 10)) &&
        ((param_1[0x1a] = param_1[0x1a] ^ *(byte *)((long)param_2 + 10), uVar15 != 0xb &&
         (param_1[0x1b] = param_1[0x1b] ^ *(byte *)((long)param_2 + 0xb), uVar15 != 0xc)))) &&
       ((param_1[0x1c] = param_1[0x1c] ^ *(byte *)((long)param_2 + 0xc), uVar15 != 0xd &&
        (param_1[0x1d] = param_1[0x1d] ^ *(byte *)((long)param_2 + 0xd), uVar15 == 0xf)))) {
      param_1[0x1e] = param_1[0x1e] ^ *(byte *)((long)param_2 + 0xe);
    }
LAB_00292da0:
    (*pcVar4)(puVar16,puVar16,uVar19);
    (*pcVar4)(param_1,&bStack_10,uVar19);
    *(byte *)puStack_28 = (byte)*param_2 ^ bStack_10;
    if (uVar15 == 1) goto LAB_00292f28;
  }
  *(byte *)((long)puStack_28 + 1) = bStack_f ^ *(byte *)((long)param_2 + 1);
  if (((((uVar15 != 2) &&
        (*(byte *)((long)puStack_28 + 2) = bStack_e ^ *(byte *)((long)param_2 + 2), uVar15 != 3)) &&
       ((*(byte *)((long)puStack_28 + 3) = bStack_d ^ *(byte *)((long)param_2 + 3), uVar15 != 4 &&
        ((((*(byte *)((long)puStack_28 + 4) = bStack_c ^ *(byte *)((long)param_2 + 4), uVar15 != 5
           && (*(byte *)((long)puStack_28 + 5) = bStack_b ^ *(byte *)((long)param_2 + 5),
              uVar15 != 6)) &&
          (*(byte *)((long)puStack_28 + 6) = bStack_a ^ *(byte *)((long)param_2 + 6), 7 < uVar15))
         && ((*(byte *)((long)puStack_28 + 7) = bStack_9 ^ *(byte *)((long)param_2 + 7), 8 < uVar15
             && (*(byte *)(puStack_28 + 1) = bStack_8 ^ (byte)param_2[1], uVar15 != 9)))))))) &&
      ((*(byte *)((long)puStack_28 + 9) = bStack_7 ^ *(byte *)((long)param_2 + 9), uVar15 != 10 &&
       ((*(byte *)((long)puStack_28 + 10) = bStack_6 ^ *(byte *)((long)param_2 + 10), uVar15 != 0xb
        && (*(byte *)((long)puStack_28 + 0xb) = bStack_5 ^ *(byte *)((long)param_2 + 0xb),
           uVar15 != 0xc)))))) &&
     ((*(byte *)((long)puStack_28 + 0xc) = bStack_4 ^ *(byte *)((long)param_2 + 0xc), uVar15 != 0xd
      && (*(byte *)((long)puStack_28 + 0xd) = bStack_3 ^ *(byte *)((long)param_2 + 0xd),
         uVar15 == 0xf)))) {
    *(byte *)((long)puStack_28 + 0xe) = bStack_2 ^ *(byte *)((long)param_2 + 0xe);
  }
LAB_00292f28:
  memset(param_1 + uVar8,0,(ulong)uVar3 + 1);
  (*pcVar4)(param_1,&bStack_10,uVar19);
  uVar18 = *(undefined8 *)(param_1 + 0x18);
  uVar19 = *(undefined8 *)(param_1 + 0x10);
  *param_1 = bVar5;
  *(ulong *)(param_1 + 0x18) =
       CONCAT17((byte)((ulong)uVar18 >> 0x38) ^ bStack_1,
                CONCAT16((byte)((ulong)uVar18 >> 0x30) ^ bStack_2,
                         CONCAT15((byte)((ulong)uVar18 >> 0x28) ^ bStack_3,
                                  CONCAT14((byte)((ulong)uVar18 >> 0x20) ^ bStack_4,
                                           CONCAT13((byte)((ulong)uVar18 >> 0x18) ^ bStack_5,
                                                    CONCAT12((byte)((ulong)uVar18 >> 0x10) ^
                                                             bStack_6,CONCAT11((byte)((ulong)uVar18
                                                                                     >> 8) ^
                                                                               bStack_7,(byte)uVar18
                                                                                        ^ bStack_8))
                                                   )))));
  *(ulong *)(param_1 + 0x10) =
       CONCAT17((byte)((ulong)uVar19 >> 0x38) ^ bStack_9,
                CONCAT16((byte)((ulong)uVar19 >> 0x30) ^ bStack_a,
                         CONCAT15((byte)((ulong)uVar19 >> 0x28) ^ bStack_b,
                                  CONCAT14((byte)((ulong)uVar19 >> 0x20) ^ bStack_c,
                                           CONCAT13((byte)((ulong)uVar19 >> 0x18) ^ bStack_d,
                                                    CONCAT12((byte)((ulong)uVar19 >> 0x10) ^
                                                             bStack_e,CONCAT11((byte)((ulong)uVar19
                                                                                     >> 8) ^
                                                                               bStack_f,(byte)uVar19
                                                                                        ^ bStack_10)
                                                            ))))));
  return 0;
}

