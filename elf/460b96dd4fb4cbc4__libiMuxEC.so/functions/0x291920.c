// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x174 处的操作。
// rea decompile_all
// name: CRYPTO_gcm128_encrypt_ctr32
// address: 0x291920
// body: available
// range: 0x291920-0x291fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CRYPTO_gcm128_encrypt_ctr32(long param_1,byte *param_2,byte *param_3,ulong param_4,code *param_5)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  byte *pbVar8;
  undefined8 uVar9;
  byte *pbVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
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
  uVar4 = *(uint *)(param_1 + 0x170);
  uVar7 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8;
  uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
  if (uVar4 != 0) {
    pbVar8 = param_3;
    pbVar10 = param_2;
    if (param_4 == 0) {
LAB_00291cec:
      *(uint *)(param_1 + 0x170) = uVar4;
      return 0;
    }
    do {
      lVar1 = param_1 + (ulong)uVar4;
      param_2 = pbVar10 + 1;
      param_4 = param_4 - 1;
      uVar4 = uVar4 + 1 & 0xf;
      bVar11 = *pbVar10 ^ *(byte *)(lVar1 + 0x10);
      param_3 = pbVar8 + 1;
      *pbVar8 = bVar11;
      *(byte *)(lVar1 + 0x40) = bVar11 ^ *(byte *)(lVar1 + 0x40);
      pbVar8 = param_3;
      pbVar10 = param_2;
    } while (uVar4 != 0 && param_4 != 0);
    if (uVar4 != 0) goto LAB_00291cec;
    FUN_0028fe90(param_1 + 0x40,param_1 + 0x60);
  }
  for (; 0xbff < param_4; param_4 = param_4 - 0xc00) {
    uVar7 = uVar7 + 0xc0;
    (*param_5)(param_2,param_3,0xc0,uVar9,param_1);
    *(char *)(param_1 + 0xf) = (char)uVar7;
    *(char *)(param_1 + 0xc) = (char)(uVar7 >> 0x18);
    *(char *)(param_1 + 0xd) = (char)(uVar7 >> 0x10);
    *(char *)(param_1 + 0xe) = (char)(uVar7 >> 8);
    FUN_0028ffb8(param_1 + 0x40,param_1 + 0x60,param_3,0xc00);
    param_3 = param_3 + 0xc00;
    param_2 = param_2 + 0xc00;
  }
  uVar5 = param_4 & 0xfffffffffffffff0;
  pbVar8 = param_3;
  if (uVar5 != 0) {
    uVar7 = uVar7 + (int)(param_4 >> 4);
    (*param_5)(param_2,param_3,param_4 >> 4,uVar9,param_1);
    *(char *)(param_1 + 0xf) = (char)uVar7;
    *(char *)(param_1 + 0xc) = (char)(uVar7 >> 0x18);
    *(char *)(param_1 + 0xd) = (char)(uVar7 >> 0x10);
    *(char *)(param_1 + 0xe) = (char)(uVar7 >> 8);
    param_2 = param_2 + uVar5;
    param_4 = param_4 - uVar5;
    pbVar8 = param_3 + uVar5;
    FUN_0028ffb8(param_1 + 0x40,param_1 + 0x60,param_3,uVar5);
  }
  if (param_4 == 0) {
    iVar2 = 0;
    goto LAB_00291c84;
  }
  iVar2 = uVar7 + 1;
  (**(code **)(param_1 + 0x178))(param_1,(byte *)(param_1 + 0x10U),uVar9);
  *(char *)(param_1 + 0xf) = (char)iVar2;
  *(char *)(param_1 + 0xc) = (char)((uint)iVar2 >> 0x18);
  *(char *)(param_1 + 0xd) = (char)((uint)iVar2 >> 0x10);
  *(char *)(param_1 + 0xe) = (char)((uint)iVar2 >> 8);
  uVar5 = param_4 - 1;
  if ((param_2 < pbVar8 + 8 && pbVar8 < param_2 + 8 || param_4 < 8) ||
      ((byte *)(param_1 + 0x40U) < param_2 + 8 && param_2 < (byte *)(param_1 + 0x48U) ||
      (byte *)(param_1 + 0x10U) < pbVar8 + 8 && pbVar8 < (byte *)(param_1 + 0x48U))) {
    bVar11 = *param_2 ^ *(byte *)(param_1 + 0x10);
    *pbVar8 = bVar11;
    *(byte *)(param_1 + 0x40) = bVar11 ^ *(byte *)(param_1 + 0x40);
    if (uVar5 != 0) {
      bVar11 = *(byte *)(param_1 + 0x11) ^ param_2[1];
      pbVar8[1] = bVar11;
      *(byte *)(param_1 + 0x41) = bVar11 ^ *(byte *)(param_1 + 0x41);
      if (param_4 != 2) {
        bVar11 = *(byte *)(param_1 + 0x12) ^ param_2[2];
        pbVar8[2] = bVar11;
        *(byte *)(param_1 + 0x42) = bVar11 ^ *(byte *)(param_1 + 0x42);
        if (param_4 != 3) {
          bVar11 = *(byte *)(param_1 + 0x13) ^ param_2[3];
          pbVar8[3] = bVar11;
          *(byte *)(param_1 + 0x43) = bVar11 ^ *(byte *)(param_1 + 0x43);
          if (param_4 != 4) {
            bVar11 = *(byte *)(param_1 + 0x14) ^ param_2[4];
            pbVar8[4] = bVar11;
            *(byte *)(param_1 + 0x44) = bVar11 ^ *(byte *)(param_1 + 0x44);
            if (param_4 != 5) {
              bVar11 = param_2[5] ^ *(byte *)(param_1 + 0x15);
              pbVar8[5] = bVar11;
              *(byte *)(param_1 + 0x45) = bVar11 ^ *(byte *)(param_1 + 0x45);
              if (param_4 != 6) {
                bVar11 = param_2[6] ^ *(byte *)(param_1 + 0x16);
                pbVar8[6] = bVar11;
                *(byte *)(param_1 + 0x46) = bVar11 ^ *(byte *)(param_1 + 0x46);
                if (param_4 != 7) {
                  bVar11 = param_2[7] ^ *(byte *)(param_1 + 0x17);
                  pbVar8[7] = bVar11;
                  *(byte *)(param_1 + 0x47) = bVar11 ^ *(byte *)(param_1 + 0x47);
                  if (param_4 != 8) {
                    bVar11 = param_2[8] ^ *(byte *)(param_1 + 0x18);
                    pbVar8[8] = bVar11;
                    *(byte *)(param_1 + 0x48) = bVar11 ^ *(byte *)(param_1 + 0x48);
                    if (param_4 != 9) {
                      bVar11 = param_2[9] ^ *(byte *)(param_1 + 0x19);
                      pbVar8[9] = bVar11;
                      *(byte *)(param_1 + 0x49) = bVar11 ^ *(byte *)(param_1 + 0x49);
                      if (param_4 != 10) {
                        bVar11 = param_2[10] ^ *(byte *)(param_1 + 0x1a);
                        pbVar8[10] = bVar11;
                        *(byte *)(param_1 + 0x4a) = bVar11 ^ *(byte *)(param_1 + 0x4a);
                        if (param_4 != 0xb) {
                          bVar11 = param_2[0xb] ^ *(byte *)(param_1 + 0x1b);
                          pbVar8[0xb] = bVar11;
                          *(byte *)(param_1 + 0x4b) = bVar11 ^ *(byte *)(param_1 + 0x4b);
                          if (param_4 != 0xc) {
                            bVar11 = param_2[0xc] ^ *(byte *)(param_1 + 0x1c);
                            pbVar8[0xc] = bVar11;
                            *(byte *)(param_1 + 0x4c) = bVar11 ^ *(byte *)(param_1 + 0x4c);
                            if (param_4 != 0xd) {
                              bVar11 = param_2[0xd] ^ *(byte *)(param_1 + 0x1d);
                              pbVar8[0xd] = bVar11;
                              *(byte *)(param_1 + 0x4d) = bVar11 ^ *(byte *)(param_1 + 0x4d);
                              if (param_4 != 0xe) {
                                bVar11 = param_2[0xe] ^ *(byte *)(param_1 + 0x1e);
                                pbVar8[0xe] = bVar11;
                                *(byte *)(param_1 + 0x4e) = bVar11 ^ *(byte *)(param_1 + 0x4e);
                                if (param_4 != 0xf) {
                                  bVar11 = *(byte *)(param_1 + 0x1f) ^ param_2[0xf];
                                  pbVar8[0xf] = bVar11;
                                  *(byte *)(param_1 + 0x4f) = bVar11 ^ *(byte *)(param_1 + 0x4f);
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
      uVar3 = 0;
      uVar6 = uVar5;
    }
    else {
      uVar19 = *(undefined8 *)(param_1 + 0x10);
      uVar9 = *(undefined8 *)param_2;
      bVar11 = (byte)uVar9 ^ (byte)uVar19;
      bVar12 = (byte)((ulong)uVar9 >> 8) ^ (byte)((ulong)uVar19 >> 8);
      bVar13 = (byte)((ulong)uVar9 >> 0x10) ^ (byte)((ulong)uVar19 >> 0x10);
      bVar14 = (byte)((ulong)uVar9 >> 0x18) ^ (byte)((ulong)uVar19 >> 0x18);
      bVar15 = (byte)((ulong)uVar9 >> 0x20) ^ (byte)((ulong)uVar19 >> 0x20);
      bVar16 = (byte)((ulong)uVar9 >> 0x28) ^ (byte)((ulong)uVar19 >> 0x28);
      bVar17 = (byte)((ulong)uVar9 >> 0x30) ^ (byte)((ulong)uVar19 >> 0x30);
      bVar18 = (byte)((ulong)uVar9 >> 0x38) ^ (byte)((ulong)uVar19 >> 0x38);
      *(ulong *)pbVar8 =
           CONCAT17(bVar18,CONCAT16(bVar17,CONCAT15(bVar16,CONCAT14(bVar15,CONCAT13(bVar14,CONCAT12(
                                                  bVar13,CONCAT11(bVar12,bVar11)))))));
      uVar9 = *(undefined8 *)(param_1 + 0x40);
      *(ulong *)(param_1 + 0x40) =
           CONCAT17((byte)((ulong)uVar9 >> 0x38) ^ bVar18,
                    CONCAT16((byte)((ulong)uVar9 >> 0x30) ^ bVar17,
                             CONCAT15((byte)((ulong)uVar9 >> 0x28) ^ bVar16,
                                      CONCAT14((byte)((ulong)uVar9 >> 0x20) ^ bVar15,
                                               CONCAT13((byte)((ulong)uVar9 >> 0x18) ^ bVar14,
                                                        CONCAT12((byte)((ulong)uVar9 >> 0x10) ^
                                                                 bVar13,CONCAT11((byte)((ulong)uVar9
                                                                                       >> 8) ^
                                                                                 bVar12,(byte)uVar9
                                                                                        ^ bVar11))))
                                     )));
      if (param_4 >> 3 != 1) {
        uVar19 = *(undefined8 *)(param_1 + 0x18);
        uVar9 = *(undefined8 *)(param_2 + 8);
        bVar11 = (byte)uVar9 ^ (byte)uVar19;
        bVar12 = (byte)((ulong)uVar9 >> 8) ^ (byte)((ulong)uVar19 >> 8);
        bVar13 = (byte)((ulong)uVar9 >> 0x10) ^ (byte)((ulong)uVar19 >> 0x10);
        bVar14 = (byte)((ulong)uVar9 >> 0x18) ^ (byte)((ulong)uVar19 >> 0x18);
        bVar15 = (byte)((ulong)uVar9 >> 0x20) ^ (byte)((ulong)uVar19 >> 0x20);
        bVar16 = (byte)((ulong)uVar9 >> 0x28) ^ (byte)((ulong)uVar19 >> 0x28);
        bVar17 = (byte)((ulong)uVar9 >> 0x30) ^ (byte)((ulong)uVar19 >> 0x30);
        bVar18 = (byte)((ulong)uVar9 >> 0x38) ^ (byte)((ulong)uVar19 >> 0x38);
        *(ulong *)(pbVar8 + 8) =
             CONCAT17(bVar18,CONCAT16(bVar17,CONCAT15(bVar16,CONCAT14(bVar15,CONCAT13(bVar14,
                                                  CONCAT12(bVar13,CONCAT11(bVar12,bVar11)))))));
        uVar9 = *(undefined8 *)(param_1 + 0x48);
        *(ulong *)(param_1 + 0x48) =
             CONCAT17((byte)((ulong)uVar9 >> 0x38) ^ bVar18,
                      CONCAT16((byte)((ulong)uVar9 >> 0x30) ^ bVar17,
                               CONCAT15((byte)((ulong)uVar9 >> 0x28) ^ bVar16,
                                        CONCAT14((byte)((ulong)uVar9 >> 0x20) ^ bVar15,
                                                 CONCAT13((byte)((ulong)uVar9 >> 0x18) ^ bVar14,
                                                          CONCAT12((byte)((ulong)uVar9 >> 0x10) ^
                                                                   bVar13,CONCAT11((byte)((ulong)
                                                  uVar9 >> 8) ^ bVar12,(byte)uVar9 ^ bVar11)))))));
      }
      uVar3 = param_4 & 0xfffffff8;
      uVar6 = uVar5 - (param_4 & 0xfffffffffffffff8);
      if (param_4 == (param_4 & 0xfffffffffffffff8)) goto LAB_00291c80;
    }
    lVar1 = param_1 + uVar3;
    iVar2 = (int)uVar3;
    uVar7 = iVar2 + 1;
    bVar11 = param_2[uVar3] ^ *(byte *)(lVar1 + 0x10);
    pbVar8[uVar3] = bVar11;
    *(byte *)(lVar1 + 0x40) = bVar11 ^ *(byte *)(lVar1 + 0x40);
    if (uVar6 != 0) {
      lVar1 = param_1 + (ulong)uVar7;
      uVar4 = iVar2 + 2;
      bVar11 = param_2[uVar7] ^ *(byte *)(lVar1 + 0x10);
      pbVar8[uVar7] = bVar11;
      *(byte *)(lVar1 + 0x40) = bVar11 ^ *(byte *)(lVar1 + 0x40);
      if (uVar6 != 1) {
        lVar1 = param_1 + (ulong)uVar4;
        uVar7 = iVar2 + 3;
        bVar11 = param_2[uVar4] ^ *(byte *)(lVar1 + 0x10);
        pbVar8[uVar4] = bVar11;
        *(byte *)(lVar1 + 0x40) = bVar11 ^ *(byte *)(lVar1 + 0x40);
        if (uVar6 != 2) {
          lVar1 = param_1 + (ulong)uVar7;
          uVar4 = iVar2 + 4;
          bVar11 = param_2[uVar7] ^ *(byte *)(lVar1 + 0x10);
          pbVar8[uVar7] = bVar11;
          *(byte *)(lVar1 + 0x40) = bVar11 ^ *(byte *)(lVar1 + 0x40);
          if (uVar6 != 3) {
            lVar1 = param_1 + (ulong)uVar4;
            uVar7 = iVar2 + 5;
            bVar11 = param_2[uVar4] ^ *(byte *)(lVar1 + 0x10);
            pbVar8[uVar4] = bVar11;
            *(byte *)(lVar1 + 0x40) = bVar11 ^ *(byte *)(lVar1 + 0x40);
            if (uVar6 != 4) {
              lVar1 = param_1 + (ulong)uVar7;
              uVar4 = iVar2 + 6;
              bVar11 = param_2[uVar7] ^ *(byte *)(lVar1 + 0x10);
              pbVar8[uVar7] = bVar11;
              *(byte *)(lVar1 + 0x40) = bVar11 ^ *(byte *)(lVar1 + 0x40);
              if (uVar6 != 5) {
                lVar1 = param_1 + (ulong)uVar4;
                bVar11 = param_2[uVar4] ^ *(byte *)(lVar1 + 0x10);
                pbVar8[uVar4] = bVar11;
                *(byte *)(lVar1 + 0x40) = bVar11 ^ *(byte *)(lVar1 + 0x40);
              }
            }
          }
        }
      }
    }
  }
LAB_00291c80:
  iVar2 = (int)uVar5 + 1;
LAB_00291c84:
  *(int *)(param_1 + 0x170) = iVar2;
  return 0;
}

