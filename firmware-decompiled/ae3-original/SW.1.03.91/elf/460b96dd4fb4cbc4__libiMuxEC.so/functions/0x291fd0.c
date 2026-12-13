// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x174 处的操作。
// rea decompile_all
// name: CRYPTO_gcm128_decrypt_ctr32
// address: 0x291fd0
// body: available
// range: 0x291fd0-0x292627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CRYPTO_gcm128_decrypt_ctr32(long param_1,byte *param_2,byte *param_3,ulong param_4,code *param_5)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined8 uVar9;
  ulong uVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar9 = *(undefined8 *)(param_1 + 0x180);
  uVar5 = *(long *)(param_1 + 0x38) + param_4;
  if (0xfffffffe0 < uVar5 || uVar5 < param_4) {
    return 0xffffffff;
  }
  *(ulong *)(param_1 + 0x38) = uVar5;
  if (*(int *)(param_1 + 0x174) != 0) {
    FUN_0028fe90(param_1 + 0x40,param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x174) = 0;
  }
  uVar3 = *(uint *)(param_1 + 0x170);
  uVar6 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8;
  uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
  if (uVar3 != 0) {
    pbVar7 = param_2;
    pbVar8 = param_3;
    if (param_4 == 0) {
LAB_00292328:
      *(uint *)(param_1 + 0x170) = uVar3;
      return 0;
    }
    do {
      lVar1 = param_1 + (ulong)uVar3;
      param_2 = pbVar7 + 1;
      bVar11 = *pbVar7;
      param_4 = param_4 - 1;
      uVar3 = uVar3 + 1 & 0xf;
      param_3 = pbVar8 + 1;
      *pbVar8 = bVar11 ^ *(byte *)(lVar1 + 0x10);
      *(byte *)(lVar1 + 0x40) = bVar11 ^ *(byte *)(lVar1 + 0x40);
      pbVar7 = param_2;
      pbVar8 = param_3;
    } while (uVar3 != 0 && param_4 != 0);
    if (uVar3 != 0) goto LAB_00292328;
    FUN_0028fe90(param_1 + 0x40,param_1 + 0x60);
  }
  for (; 0xbff < param_4; param_4 = param_4 - 0xc00) {
    uVar6 = uVar6 + 0xc0;
    FUN_0028ffb8(param_1 + 0x40,param_1 + 0x60,param_2,0xc00);
    (*param_5)(param_2,param_3,0xc0,uVar9,param_1);
    *(char *)(param_1 + 0xc) = (char)(uVar6 >> 0x18);
    *(char *)(param_1 + 0xd) = (char)(uVar6 >> 0x10);
    *(char *)(param_1 + 0xe) = (char)(uVar6 >> 8);
    param_3 = param_3 + 0xc00;
    *(char *)(param_1 + 0xf) = (char)uVar6;
    param_2 = param_2 + 0xc00;
  }
  uVar5 = param_4 & 0xfffffffffffffff0;
  if (uVar5 != 0) {
    uVar10 = param_4 >> 4;
    uVar6 = uVar6 + (int)uVar10;
    FUN_0028ffb8(param_1 + 0x40,param_1 + 0x60,param_2,uVar5);
    param_4 = param_4 - uVar5;
    (*param_5)(param_2,param_3,uVar10,uVar9,param_1);
    param_2 = param_2 + uVar5;
    param_3 = param_3 + uVar5;
    *(char *)(param_1 + 0xc) = (char)(uVar6 >> 0x18);
    *(char *)(param_1 + 0xd) = (char)(uVar6 >> 0x10);
    *(char *)(param_1 + 0xe) = (char)(uVar6 >> 8);
    *(char *)(param_1 + 0xf) = (char)uVar6;
  }
  if (param_4 == 0) {
    iVar2 = 0;
    goto LAB_002922c0;
  }
  iVar2 = uVar6 + 1;
  (**(code **)(param_1 + 0x178))(param_1,(byte *)(param_1 + 0x10U),uVar9);
  *(char *)(param_1 + 0xf) = (char)iVar2;
  *(char *)(param_1 + 0xc) = (char)((uint)iVar2 >> 0x18);
  *(char *)(param_1 + 0xd) = (char)((uint)iVar2 >> 0x10);
  uVar5 = param_4 - 1;
  *(char *)(param_1 + 0xe) = (char)((uint)iVar2 >> 8);
  if ((param_2 < param_3 + 8 && param_3 < param_2 + 8 || param_4 < 8) ||
      ((byte *)(param_1 + 0x40U) < param_2 + 8 && param_2 < (byte *)(param_1 + 0x48U) ||
      (byte *)(param_1 + 0x10U) < param_3 + 8 && param_3 < (byte *)(param_1 + 0x48U))) {
    bVar11 = *param_2;
    *(byte *)(param_1 + 0x40) = bVar11 ^ *(byte *)(param_1 + 0x40);
    *param_3 = bVar11 ^ *(byte *)(param_1 + 0x10);
    if (uVar5 != 0) {
      bVar11 = param_2[1];
      *(byte *)(param_1 + 0x41) = bVar11 ^ *(byte *)(param_1 + 0x41);
      param_3[1] = bVar11 ^ *(byte *)(param_1 + 0x11);
      if (param_4 != 2) {
        bVar11 = param_2[2];
        *(byte *)(param_1 + 0x42) = bVar11 ^ *(byte *)(param_1 + 0x42);
        param_3[2] = bVar11 ^ *(byte *)(param_1 + 0x12);
        if (param_4 != 3) {
          bVar11 = param_2[3];
          *(byte *)(param_1 + 0x43) = bVar11 ^ *(byte *)(param_1 + 0x43);
          param_3[3] = bVar11 ^ *(byte *)(param_1 + 0x13);
          if (param_4 != 4) {
            bVar11 = param_2[4];
            *(byte *)(param_1 + 0x44) = bVar11 ^ *(byte *)(param_1 + 0x44);
            param_3[4] = bVar11 ^ *(byte *)(param_1 + 0x14);
            if (param_4 != 5) {
              bVar11 = param_2[5];
              *(byte *)(param_1 + 0x45) = bVar11 ^ *(byte *)(param_1 + 0x45);
              param_3[5] = bVar11 ^ *(byte *)(param_1 + 0x15);
              if (param_4 != 6) {
                bVar11 = param_2[6];
                *(byte *)(param_1 + 0x46) = bVar11 ^ *(byte *)(param_1 + 0x46);
                param_3[6] = bVar11 ^ *(byte *)(param_1 + 0x16);
                if (param_4 != 7) {
                  bVar11 = param_2[7];
                  *(byte *)(param_1 + 0x47) = bVar11 ^ *(byte *)(param_1 + 0x47);
                  param_3[7] = bVar11 ^ *(byte *)(param_1 + 0x17);
                  if (param_4 != 8) {
                    bVar11 = param_2[8];
                    *(byte *)(param_1 + 0x48) = bVar11 ^ *(byte *)(param_1 + 0x48);
                    param_3[8] = bVar11 ^ *(byte *)(param_1 + 0x18);
                    if (param_4 != 9) {
                      bVar11 = param_2[9];
                      *(byte *)(param_1 + 0x49) = bVar11 ^ *(byte *)(param_1 + 0x49);
                      param_3[9] = bVar11 ^ *(byte *)(param_1 + 0x19);
                      if (param_4 != 10) {
                        bVar11 = param_2[10];
                        *(byte *)(param_1 + 0x4a) = bVar11 ^ *(byte *)(param_1 + 0x4a);
                        param_3[10] = bVar11 ^ *(byte *)(param_1 + 0x1a);
                        if (param_4 != 0xb) {
                          bVar11 = param_2[0xb];
                          *(byte *)(param_1 + 0x4b) = bVar11 ^ *(byte *)(param_1 + 0x4b);
                          param_3[0xb] = bVar11 ^ *(byte *)(param_1 + 0x1b);
                          if (param_4 != 0xc) {
                            bVar11 = param_2[0xc];
                            *(byte *)(param_1 + 0x4c) = bVar11 ^ *(byte *)(param_1 + 0x4c);
                            param_3[0xc] = bVar11 ^ *(byte *)(param_1 + 0x1c);
                            if (param_4 != 0xd) {
                              bVar11 = param_2[0xd];
                              *(byte *)(param_1 + 0x4d) = bVar11 ^ *(byte *)(param_1 + 0x4d);
                              param_3[0xd] = bVar11 ^ *(byte *)(param_1 + 0x1d);
                              if (param_4 != 0xe) {
                                bVar11 = param_2[0xe];
                                *(byte *)(param_1 + 0x4e) = bVar11 ^ *(byte *)(param_1 + 0x4e);
                                param_3[0xe] = bVar11 ^ *(byte *)(param_1 + 0x1e);
                                if (param_4 != 0xf) {
                                  bVar11 = param_2[0xf];
                                  *(byte *)(param_1 + 0x4f) = bVar11 ^ *(byte *)(param_1 + 0x4f);
                                  param_3[0xf] = bVar11 ^ *(byte *)(param_1 + 0x1f);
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
    }
  }
  else {
    if (uVar5 < 7) {
      uVar4 = 0;
      uVar10 = uVar5;
    }
    else {
      uVar9 = *(undefined8 *)param_2;
      uVar18 = *(undefined8 *)(param_1 + 0x40);
      uVar19 = *(undefined8 *)(param_1 + 0x10);
      bVar11 = (byte)((ulong)uVar9 >> 8);
      bVar12 = (byte)((ulong)uVar9 >> 0x10);
      bVar13 = (byte)((ulong)uVar9 >> 0x18);
      bVar14 = (byte)((ulong)uVar9 >> 0x20);
      bVar15 = (byte)((ulong)uVar9 >> 0x28);
      bVar16 = (byte)((ulong)uVar9 >> 0x30);
      bVar17 = (byte)((ulong)uVar9 >> 0x38);
      *(ulong *)(param_1 + 0x40) =
           CONCAT17((byte)((ulong)uVar18 >> 0x38) ^ bVar17,
                    CONCAT16((byte)((ulong)uVar18 >> 0x30) ^ bVar16,
                             CONCAT15((byte)((ulong)uVar18 >> 0x28) ^ bVar15,
                                      CONCAT14((byte)((ulong)uVar18 >> 0x20) ^ bVar14,
                                               CONCAT13((byte)((ulong)uVar18 >> 0x18) ^ bVar13,
                                                        CONCAT12((byte)((ulong)uVar18 >> 0x10) ^
                                                                 bVar12,CONCAT11((byte)((ulong)
                                                  uVar18 >> 8) ^ bVar11,(byte)uVar18 ^ (byte)uVar9))
                                                  )))));
      *(ulong *)param_3 =
           CONCAT17(bVar17 ^ (byte)((ulong)uVar19 >> 0x38),
                    CONCAT16(bVar16 ^ (byte)((ulong)uVar19 >> 0x30),
                             CONCAT15(bVar15 ^ (byte)((ulong)uVar19 >> 0x28),
                                      CONCAT14(bVar14 ^ (byte)((ulong)uVar19 >> 0x20),
                                               CONCAT13(bVar13 ^ (byte)((ulong)uVar19 >> 0x18),
                                                        CONCAT12(bVar12 ^ (byte)((ulong)uVar19 >>
                                                                                0x10),
                                                                 CONCAT11(bVar11 ^ (byte)((ulong)
                                                  uVar19 >> 8),(byte)uVar9 ^ (byte)uVar19)))))));
      if (param_4 >> 3 != 1) {
        uVar9 = *(undefined8 *)(param_2 + 8);
        uVar18 = *(undefined8 *)(param_1 + 0x48);
        uVar19 = *(undefined8 *)(param_1 + 0x18);
        bVar11 = (byte)((ulong)uVar9 >> 8);
        bVar12 = (byte)((ulong)uVar9 >> 0x10);
        bVar13 = (byte)((ulong)uVar9 >> 0x18);
        bVar14 = (byte)((ulong)uVar9 >> 0x20);
        bVar15 = (byte)((ulong)uVar9 >> 0x28);
        bVar16 = (byte)((ulong)uVar9 >> 0x30);
        bVar17 = (byte)((ulong)uVar9 >> 0x38);
        *(ulong *)(param_1 + 0x48) =
             CONCAT17((byte)((ulong)uVar18 >> 0x38) ^ bVar17,
                      CONCAT16((byte)((ulong)uVar18 >> 0x30) ^ bVar16,
                               CONCAT15((byte)((ulong)uVar18 >> 0x28) ^ bVar15,
                                        CONCAT14((byte)((ulong)uVar18 >> 0x20) ^ bVar14,
                                                 CONCAT13((byte)((ulong)uVar18 >> 0x18) ^ bVar13,
                                                          CONCAT12((byte)((ulong)uVar18 >> 0x10) ^
                                                                   bVar12,CONCAT11((byte)((ulong)
                                                  uVar18 >> 8) ^ bVar11,(byte)uVar18 ^ (byte)uVar9))
                                                  )))));
        *(ulong *)(param_3 + 8) =
             CONCAT17(bVar17 ^ (byte)((ulong)uVar19 >> 0x38),
                      CONCAT16(bVar16 ^ (byte)((ulong)uVar19 >> 0x30),
                               CONCAT15(bVar15 ^ (byte)((ulong)uVar19 >> 0x28),
                                        CONCAT14(bVar14 ^ (byte)((ulong)uVar19 >> 0x20),
                                                 CONCAT13(bVar13 ^ (byte)((ulong)uVar19 >> 0x18),
                                                          CONCAT12(bVar12 ^ (byte)((ulong)uVar19 >>
                                                                                  0x10),
                                                                   CONCAT11(bVar11 ^ (byte)((ulong)
                                                  uVar19 >> 8),(byte)uVar9 ^ (byte)uVar19)))))));
      }
      uVar4 = param_4 & 0xfffffff8;
      uVar10 = uVar5 - (param_4 & 0xfffffffffffffff8);
      if (param_4 == (param_4 & 0xfffffffffffffff8)) goto LAB_002922bc;
    }
    lVar1 = param_1 + uVar4;
    bVar11 = param_2[uVar4];
    iVar2 = (int)uVar4;
    uVar6 = iVar2 + 1;
    *(byte *)(lVar1 + 0x40) = bVar11 ^ *(byte *)(lVar1 + 0x40);
    param_3[uVar4] = bVar11 ^ *(byte *)(lVar1 + 0x10);
    if (uVar10 != 0) {
      lVar1 = param_1 + (ulong)uVar6;
      bVar11 = param_2[uVar6];
      uVar3 = iVar2 + 2;
      *(byte *)(lVar1 + 0x40) = bVar11 ^ *(byte *)(lVar1 + 0x40);
      param_3[uVar6] = bVar11 ^ *(byte *)(lVar1 + 0x10);
      if (uVar10 != 1) {
        lVar1 = param_1 + (ulong)uVar3;
        bVar11 = param_2[uVar3];
        uVar6 = iVar2 + 3;
        *(byte *)(lVar1 + 0x40) = bVar11 ^ *(byte *)(lVar1 + 0x40);
        param_3[uVar3] = bVar11 ^ *(byte *)(lVar1 + 0x10);
        if (uVar10 != 2) {
          lVar1 = param_1 + (ulong)uVar6;
          bVar11 = param_2[uVar6];
          uVar3 = iVar2 + 4;
          *(byte *)(lVar1 + 0x40) = bVar11 ^ *(byte *)(lVar1 + 0x40);
          param_3[uVar6] = bVar11 ^ *(byte *)(lVar1 + 0x10);
          if (uVar10 != 3) {
            lVar1 = param_1 + (ulong)uVar3;
            bVar11 = param_2[uVar3];
            uVar6 = iVar2 + 5;
            *(byte *)(lVar1 + 0x40) = bVar11 ^ *(byte *)(lVar1 + 0x40);
            param_3[uVar3] = bVar11 ^ *(byte *)(lVar1 + 0x10);
            if (uVar10 != 4) {
              lVar1 = param_1 + (ulong)uVar6;
              bVar11 = param_2[uVar6];
              uVar3 = iVar2 + 6;
              *(byte *)(lVar1 + 0x40) = bVar11 ^ *(byte *)(lVar1 + 0x40);
              param_3[uVar6] = bVar11 ^ *(byte *)(lVar1 + 0x10);
              if (uVar10 != 5) {
                lVar1 = param_1 + (ulong)uVar3;
                bVar11 = param_2[uVar3];
                *(byte *)(lVar1 + 0x40) = bVar11 ^ *(byte *)(lVar1 + 0x40);
                param_3[uVar3] = bVar11 ^ *(byte *)(lVar1 + 0x10);
              }
            }
          }
        }
      }
    }
  }
LAB_002922bc:
  iVar2 = (int)uVar5 + 1;
LAB_002922c0:
  *(int *)(param_1 + 0x170) = iVar2;
  return 0;
}

