// 功能：功能未能确认；检查条件 param_4 < 0x10。
// rea decompile_all
// name: FUN_00293144
// address: 0x293144
// body: available
// range: 0x293144-0x293147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00293144(byte *param_1,ulong *param_2,ulong *param_3,ulong param_4)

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
  undefined8 uVar16;
  ulong *puVar17;
  ulong *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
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
  uVar16 = *(undefined8 *)(param_1 + 0x30);
  if ((bVar5 >> 6 & 1) == 0) {
    (*pcVar4)(param_1,param_1 + 0x10,uVar16);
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
  if (uVar15 == param_4) {
    if (param_4 < 0x10) {
      puStack_28 = param_2;
    }
    else {
      lVar1 = (param_4 - 0x10 & 0xfffffffffffffff0) + 0x10;
      puVar2 = (ulong *)((long)param_3 + lVar1);
      puVar17 = param_2;
      puVar18 = param_3;
      do {
        (*pcVar4)(param_1,&bStack_10,uVar16);
        bVar7 = param_1[0xf];
        param_1[0xf] = bVar7 + 1;
        if (((((byte)(bVar7 + 1) == 0) &&
             (bVar7 = param_1[0xe], param_1[0xe] = bVar7 + 1, (byte)(bVar7 + 1) == 0)) &&
            (bVar7 = param_1[0xd], param_1[0xd] = bVar7 + 1, (byte)(bVar7 + 1) == 0)) &&
           (((bVar7 = param_1[0xc], param_1[0xc] = bVar7 + 1, (byte)(bVar7 + 1) == 0 &&
             (bVar7 = param_1[0xb], param_1[0xb] = bVar7 + 1, (byte)(bVar7 + 1) == 0)) &&
            ((bVar7 = param_1[10], param_1[10] = bVar7 + 1, (byte)(bVar7 + 1) == 0 &&
             (bVar7 = param_1[9], param_1[9] = bVar7 + 1, (byte)(bVar7 + 1) == 0)))))) {
          param_1[8] = param_1[8] + 1;
        }
        param_3 = puVar18 + 2;
        uVar15 = CONCAT17(bStack_9,CONCAT16(bStack_a,CONCAT15(bStack_b,CONCAT14(bStack_c,CONCAT13(
                                                  bStack_d,CONCAT12(bStack_e,CONCAT11(bStack_f,
                                                  bStack_10))))))) ^ *puVar17;
        *puVar18 = uVar15;
        *(ulong *)(param_1 + 0x10) = *(ulong *)(param_1 + 0x10) ^ uVar15;
        uVar15 = CONCAT17(bStack_1,CONCAT16(bStack_2,CONCAT15(bStack_3,CONCAT14(bStack_4,CONCAT13(
                                                  bStack_5,CONCAT12(bStack_6,CONCAT11(bStack_7,
                                                  bStack_8))))))) ^ puVar17[1];
        puVar18[1] = uVar15;
        *(ulong *)(param_1 + 0x18) = *(ulong *)(param_1 + 0x18) ^ uVar15;
        (*pcVar4)(param_1 + 0x10,param_1 + 0x10,uVar16);
        puVar17 = puVar17 + 2;
        puVar18 = param_3;
      } while (param_3 != puVar2);
      uVar15 = (ulong)bVar6 & 0xf;
      puStack_28 = (ulong *)((long)param_2 + lVar1);
    }
    if (uVar15 != 0) {
      (*pcVar4)(param_1,&bStack_10,uVar16);
      bVar6 = bStack_10 ^ (byte)*puStack_28;
      *(byte *)param_3 = bVar6;
      param_1[0x10] = bVar6 ^ param_1[0x10];
      if (uVar15 != 1) {
        bVar6 = bStack_f ^ *(byte *)((long)puStack_28 + 1);
        *(byte *)((long)param_3 + 1) = bVar6;
        param_1[0x11] = bVar6 ^ param_1[0x11];
        if (uVar15 != 2) {
          bVar6 = bStack_e ^ *(byte *)((long)puStack_28 + 2);
          *(byte *)((long)param_3 + 2) = bVar6;
          param_1[0x12] = bVar6 ^ param_1[0x12];
          if (uVar15 != 3) {
            bVar6 = bStack_d ^ *(byte *)((long)puStack_28 + 3);
            *(byte *)((long)param_3 + 3) = bVar6;
            param_1[0x13] = bVar6 ^ param_1[0x13];
            if (uVar15 != 4) {
              bVar6 = bStack_c ^ *(byte *)((long)puStack_28 + 4);
              *(byte *)((long)param_3 + 4) = bVar6;
              param_1[0x14] = bVar6 ^ param_1[0x14];
              if (uVar15 != 5) {
                bVar6 = bStack_b ^ *(byte *)((long)puStack_28 + 5);
                *(byte *)((long)param_3 + 5) = bVar6;
                param_1[0x15] = bVar6 ^ param_1[0x15];
                if (uVar15 != 6) {
                  bVar6 = bStack_a ^ *(byte *)((long)puStack_28 + 6);
                  *(byte *)((long)param_3 + 6) = bVar6;
                  param_1[0x16] = bVar6 ^ param_1[0x16];
                  if (uVar15 != 7) {
                    bVar6 = bStack_9 ^ *(byte *)((long)puStack_28 + 7);
                    *(byte *)((long)param_3 + 7) = bVar6;
                    param_1[0x17] = bVar6 ^ param_1[0x17];
                    if (uVar15 != 8) {
                      bVar6 = bStack_8 ^ (byte)puStack_28[1];
                      *(byte *)(param_3 + 1) = bVar6;
                      param_1[0x18] = bVar6 ^ param_1[0x18];
                      if (uVar15 != 9) {
                        bVar6 = bStack_7 ^ *(byte *)((long)puStack_28 + 9);
                        *(byte *)((long)param_3 + 9) = bVar6;
                        param_1[0x19] = bVar6 ^ param_1[0x19];
                        if (uVar15 != 10) {
                          bVar6 = bStack_6 ^ *(byte *)((long)puStack_28 + 10);
                          *(byte *)((long)param_3 + 10) = bVar6;
                          param_1[0x1a] = bVar6 ^ param_1[0x1a];
                          if (uVar15 != 0xb) {
                            bVar6 = bStack_5 ^ *(byte *)((long)puStack_28 + 0xb);
                            *(byte *)((long)param_3 + 0xb) = bVar6;
                            param_1[0x1b] = bVar6 ^ param_1[0x1b];
                            if (uVar15 != 0xc) {
                              bVar6 = bStack_4 ^ *(byte *)((long)puStack_28 + 0xc);
                              *(byte *)((long)param_3 + 0xc) = bVar6;
                              param_1[0x1c] = bVar6 ^ param_1[0x1c];
                              if (uVar15 != 0xd) {
                                bVar6 = bStack_3 ^ *(byte *)((long)puStack_28 + 0xd);
                                *(byte *)((long)param_3 + 0xd) = bVar6;
                                param_1[0x1d] = bVar6 ^ param_1[0x1d];
                                if (uVar15 == 0xf) {
                                  bVar6 = bStack_2 ^ *(byte *)((long)puStack_28 + 0xe);
                                  *(byte *)((long)param_3 + 0xe) = bVar6;
                                  param_1[0x1e] = bVar6 ^ param_1[0x1e];
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      (*pcVar4)(param_1 + 0x10,param_1 + 0x10,uVar16);
    }
    memset(param_1 + uVar8,0,(ulong)uVar3 + 1);
    (*pcVar4)(param_1,&bStack_10,uVar16);
    uVar20 = *(undefined8 *)(param_1 + 0x18);
    uVar19 = *(undefined8 *)(param_1 + 0x10);
    *param_1 = bVar5;
    uVar16 = 0;
    *(ulong *)(param_1 + 0x18) =
         CONCAT17((byte)((ulong)uVar20 >> 0x38) ^ bStack_1,
                  CONCAT16((byte)((ulong)uVar20 >> 0x30) ^ bStack_2,
                           CONCAT15((byte)((ulong)uVar20 >> 0x28) ^ bStack_3,
                                    CONCAT14((byte)((ulong)uVar20 >> 0x20) ^ bStack_4,
                                             CONCAT13((byte)((ulong)uVar20 >> 0x18) ^ bStack_5,
                                                      CONCAT12((byte)((ulong)uVar20 >> 0x10) ^
                                                               bStack_6,CONCAT11((byte)((ulong)
                                                  uVar20 >> 8) ^ bStack_7,(byte)uVar20 ^ bStack_8)))
                                            ))));
    *(ulong *)(param_1 + 0x10) =
         CONCAT17((byte)((ulong)uVar19 >> 0x38) ^ bStack_9,
                  CONCAT16((byte)((ulong)uVar19 >> 0x30) ^ bStack_a,
                           CONCAT15((byte)((ulong)uVar19 >> 0x28) ^ bStack_b,
                                    CONCAT14((byte)((ulong)uVar19 >> 0x20) ^ bStack_c,
                                             CONCAT13((byte)((ulong)uVar19 >> 0x18) ^ bStack_d,
                                                      CONCAT12((byte)((ulong)uVar19 >> 0x10) ^
                                                               bStack_e,CONCAT11((byte)((ulong)
                                                  uVar19 >> 8) ^ bStack_f,(byte)uVar19 ^ bStack_10))
                                                  )))));
  }
  else {
    uVar16 = 0xffffffff;
  }
  return uVar16;
}

