// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x174 处的操作。
// rea decompile_all
// name: FUN_00290a94
// address: 0x290a94
// body: available
// range: 0x290a94-0x290a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00290a94(long param_1,ulong *param_2,ulong *param_3,ulong param_4)

{
  long lVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  long lVar12;
  byte bVar13;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  ulong uVar14;
  byte bVar21;
  undefined8 uVar22;
  ulong *puStack_28;
  ulong uStack_20;
  uint uStack_18;
  
  pcVar2 = *(code **)(param_1 + 0x178);
  uVar22 = *(undefined8 *)(param_1 + 0x180);
  uVar8 = *(long *)(param_1 + 0x38) + param_4;
  if (0xfffffffe0 < uVar8 || uVar8 < param_4) {
    return 0xffffffff;
  }
  *(ulong *)(param_1 + 0x38) = uVar8;
  if (*(int *)(param_1 + 0x174) != 0) {
    FUN_0028fe90(param_1 + 0x40,param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x174) = 0;
  }
  uVar7 = *(uint *)(param_1 + 0x170);
  uVar3 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8;
  uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
  puStack_28 = param_2;
  uStack_20 = param_4;
  if (uVar7 != 0) {
    puVar10 = param_3;
    puStack_28 = param_2;
    if (param_4 == 0) {
LAB_00290b5c:
      *(uint *)(param_1 + 0x170) = uVar7;
      return 0;
    }
    do {
      lVar12 = param_1 + (ulong)uVar7;
      uVar7 = uVar7 + 1 & 0xf;
      puVar9 = (ulong *)((long)puStack_28 + 1);
      uStack_20 = uStack_20 - 1;
      bVar13 = (byte)*puStack_28 ^ *(byte *)(lVar12 + 0x10);
      param_3 = (ulong *)((long)puVar10 + 1);
      *(byte *)puVar10 = bVar13;
      *(byte *)(lVar12 + 0x40) = bVar13 ^ *(byte *)(lVar12 + 0x40);
      puVar10 = param_3;
      puStack_28 = puVar9;
    } while (uVar7 != 0 && uStack_20 != 0);
    if (uVar7 != 0) goto LAB_00290b5c;
    FUN_0028fe90(param_1 + 0x40,param_1 + 0x60);
  }
  if (0xbff < uStack_20) {
    uVar7 = uVar3 + 1;
    puVar10 = param_3;
    uVar4 = uVar7;
    uStack_18 = uVar3;
    while( true ) {
      lVar12 = 0;
      puVar9 = puStack_28;
      puVar11 = puVar10;
      do {
        (*pcVar2)(param_1,param_1 + 0x10,uVar22);
        iVar6 = uVar7 + (int)lVar12;
        *(char *)(param_1 + 0xf) = (char)uVar4 + (char)lVar12;
        *(char *)(param_1 + 0xc) = (char)((uint)iVar6 >> 0x18);
        *(char *)(param_1 + 0xd) = (char)((uint)iVar6 >> 0x10);
        *(char *)(param_1 + 0xe) = (char)((uint)iVar6 >> 8);
        lVar12 = lVar12 + 1;
        *puVar11 = *puVar9 ^ *(ulong *)(param_1 + 0x10);
        puVar11[1] = puVar9[1] ^ *(ulong *)(param_1 + 0x18);
        puVar9 = puVar9 + 2;
        puVar11 = puVar11 + 2;
      } while (lVar12 != 0xc0);
      param_3 = puVar10 + 0x180;
      uStack_20 = uStack_20 - 0xc00;
      uVar4 = (uVar4 & 0xff) - 0x40;
      FUN_0028ffb8(param_1 + 0x40,param_1 + 0x60,puVar10,0xc00);
      puStack_28 = puStack_28 + 0x180;
      uVar3 = uStack_18 + 0xc0;
      if (uStack_20 < 0xc00) break;
      uVar7 = uStack_18 + 0xc1;
      puVar10 = param_3;
      uStack_18 = uStack_18 + 0xc0;
    }
  }
  uStack_18 = uVar3;
  uVar8 = uStack_20 & 0xfffffffffffffff0;
  if (uVar8 != 0) {
    uVar14 = uStack_20 - 0x10 >> 4;
    uVar7 = uStack_18 + 1;
    uStack_18 = uVar7 + (int)uVar14;
    puVar10 = param_3;
    puVar9 = puStack_28;
    do {
      (*pcVar2)(param_1,param_1 + 0x10,uVar22);
      *(char *)(param_1 + 0xf) = (char)uVar7;
      *(char *)(param_1 + 0xc) = (char)(uVar7 >> 0x18);
      *(char *)(param_1 + 0xd) = (char)(uVar7 >> 0x10);
      *(char *)(param_1 + 0xe) = (char)(uVar7 >> 8);
      bVar5 = uStack_18 != uVar7;
      uVar7 = uVar7 + 1;
      *puVar10 = *(ulong *)(param_1 + 0x10) ^ *puVar9;
      puVar10[1] = puVar9[1] ^ *(ulong *)(param_1 + 0x18);
      puVar10 = puVar10 + 2;
      puVar9 = puVar9 + 2;
    } while (bVar5);
    lVar12 = uVar14 + 1;
    uStack_20 = uStack_20 & 0xf;
    param_3 = param_3 + lVar12 * 2;
    puStack_28 = puStack_28 + lVar12 * 2;
    FUN_0028ffb8(param_1 + 0x40,param_1 + 0x60,(long)param_3 - uVar8);
  }
  if (uStack_20 == 0) {
    iVar6 = 0;
    goto LAB_00290e9c;
  }
  (*pcVar2)(param_1,(ulong *)(param_1 + 0x10U),uVar22);
  iVar6 = uStack_18 + 1;
  *(char *)(param_1 + 0xf) = (char)iVar6;
  *(char *)(param_1 + 0xc) = (char)((uint)iVar6 >> 0x18);
  *(char *)(param_1 + 0xd) = (char)((uint)iVar6 >> 0x10);
  *(char *)(param_1 + 0xe) = (char)((uint)iVar6 >> 8);
  uVar8 = uStack_20 - 1;
  if ((puStack_28 < param_3 + 1 && param_3 < puStack_28 + 1 || uStack_20 < 8) ||
      ((ulong *)(param_1 + 0x10U) < param_3 + 1 && param_3 < (ulong *)(param_1 + 0x48U) ||
      (ulong *)(param_1 + 0x40U) < puStack_28 + 1 && puStack_28 < (ulong *)(param_1 + 0x48U))) {
    bVar13 = (byte)*puStack_28 ^ *(byte *)(param_1 + 0x10);
    *(byte *)param_3 = bVar13;
    *(byte *)(param_1 + 0x40) = bVar13 ^ *(byte *)(param_1 + 0x40);
    if (uVar8 != 0) {
      bVar13 = *(byte *)(param_1 + 0x11) ^ *(byte *)((long)puStack_28 + 1);
      *(byte *)((long)param_3 + 1) = bVar13;
      *(byte *)(param_1 + 0x41) = bVar13 ^ *(byte *)(param_1 + 0x41);
      if (uStack_20 != 2) {
        bVar13 = *(byte *)(param_1 + 0x12) ^ *(byte *)((long)puStack_28 + 2);
        *(byte *)((long)param_3 + 2) = bVar13;
        *(byte *)(param_1 + 0x42) = bVar13 ^ *(byte *)(param_1 + 0x42);
        if (uStack_20 != 3) {
          bVar13 = *(byte *)(param_1 + 0x13) ^ *(byte *)((long)puStack_28 + 3);
          *(byte *)((long)param_3 + 3) = bVar13;
          *(byte *)(param_1 + 0x43) = bVar13 ^ *(byte *)(param_1 + 0x43);
          if (uStack_20 != 4) {
            bVar13 = *(byte *)((long)puStack_28 + 4) ^ *(byte *)(param_1 + 0x14);
            *(byte *)((long)param_3 + 4) = bVar13;
            *(byte *)(param_1 + 0x44) = bVar13 ^ *(byte *)(param_1 + 0x44);
            if (uStack_20 != 5) {
              bVar13 = *(byte *)((long)puStack_28 + 5) ^ *(byte *)(param_1 + 0x15);
              *(byte *)((long)param_3 + 5) = bVar13;
              *(byte *)(param_1 + 0x45) = bVar13 ^ *(byte *)(param_1 + 0x45);
              if (uStack_20 != 6) {
                bVar13 = *(byte *)((long)puStack_28 + 6) ^ *(byte *)(param_1 + 0x16);
                *(byte *)((long)param_3 + 6) = bVar13;
                *(byte *)(param_1 + 0x46) = bVar13 ^ *(byte *)(param_1 + 0x46);
                if (uStack_20 != 7) {
                  bVar13 = *(byte *)((long)puStack_28 + 7) ^ *(byte *)(param_1 + 0x17);
                  *(byte *)((long)param_3 + 7) = bVar13;
                  *(byte *)(param_1 + 0x47) = bVar13 ^ *(byte *)(param_1 + 0x47);
                  if (uStack_20 != 8) {
                    bVar13 = (byte)puStack_28[1] ^ *(byte *)(param_1 + 0x18);
                    *(byte *)(param_3 + 1) = bVar13;
                    *(byte *)(param_1 + 0x48) = bVar13 ^ *(byte *)(param_1 + 0x48);
                    if (uStack_20 != 9) {
                      bVar13 = *(byte *)((long)puStack_28 + 9) ^ *(byte *)(param_1 + 0x19);
                      *(byte *)((long)param_3 + 9) = bVar13;
                      *(byte *)(param_1 + 0x49) = bVar13 ^ *(byte *)(param_1 + 0x49);
                      if (uStack_20 != 10) {
                        bVar13 = *(byte *)((long)puStack_28 + 10) ^ *(byte *)(param_1 + 0x1a);
                        *(byte *)((long)param_3 + 10) = bVar13;
                        *(byte *)(param_1 + 0x4a) = bVar13 ^ *(byte *)(param_1 + 0x4a);
                        if (uStack_20 != 0xb) {
                          bVar13 = *(byte *)((long)puStack_28 + 0xb) ^ *(byte *)(param_1 + 0x1b);
                          *(byte *)((long)param_3 + 0xb) = bVar13;
                          *(byte *)(param_1 + 0x4b) = bVar13 ^ *(byte *)(param_1 + 0x4b);
                          if (uStack_20 != 0xc) {
                            bVar13 = *(byte *)((long)puStack_28 + 0xc) ^ *(byte *)(param_1 + 0x1c);
                            *(byte *)((long)param_3 + 0xc) = bVar13;
                            *(byte *)(param_1 + 0x4c) = bVar13 ^ *(byte *)(param_1 + 0x4c);
                            if (uStack_20 != 0xd) {
                              bVar13 = *(byte *)((long)puStack_28 + 0xd) ^ *(byte *)(param_1 + 0x1d)
                              ;
                              *(byte *)((long)param_3 + 0xd) = bVar13;
                              *(byte *)(param_1 + 0x4d) = bVar13 ^ *(byte *)(param_1 + 0x4d);
                              if (uStack_20 != 0xe) {
                                bVar13 = *(byte *)(param_1 + 0x1e) ^
                                         *(byte *)((long)puStack_28 + 0xe);
                                *(byte *)((long)param_3 + 0xe) = bVar13;
                                *(byte *)(param_1 + 0x4e) = bVar13 ^ *(byte *)(param_1 + 0x4e);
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
    if (uVar8 < 7) {
      lVar12 = 0;
      uVar14 = uVar8;
    }
    else {
      uVar14 = *puStack_28;
      uVar22 = *(undefined8 *)(param_1 + 0x10);
      bVar13 = (byte)uVar14 ^ (byte)uVar22;
      bVar15 = (byte)(uVar14 >> 8) ^ (byte)((ulong)uVar22 >> 8);
      bVar16 = (byte)(uVar14 >> 0x10) ^ (byte)((ulong)uVar22 >> 0x10);
      bVar17 = (byte)(uVar14 >> 0x18) ^ (byte)((ulong)uVar22 >> 0x18);
      bVar18 = (byte)(uVar14 >> 0x20) ^ (byte)((ulong)uVar22 >> 0x20);
      bVar19 = (byte)(uVar14 >> 0x28) ^ (byte)((ulong)uVar22 >> 0x28);
      bVar20 = (byte)(uVar14 >> 0x30) ^ (byte)((ulong)uVar22 >> 0x30);
      bVar21 = (byte)(uVar14 >> 0x38) ^ (byte)((ulong)uVar22 >> 0x38);
      *param_3 = CONCAT17(bVar21,CONCAT16(bVar20,CONCAT15(bVar19,CONCAT14(bVar18,CONCAT13(bVar17,
                                                  CONCAT12(bVar16,CONCAT11(bVar15,bVar13)))))));
      uVar22 = *(undefined8 *)(param_1 + 0x40);
      *(ulong *)(param_1 + 0x40) =
           CONCAT17((byte)((ulong)uVar22 >> 0x38) ^ bVar21,
                    CONCAT16((byte)((ulong)uVar22 >> 0x30) ^ bVar20,
                             CONCAT15((byte)((ulong)uVar22 >> 0x28) ^ bVar19,
                                      CONCAT14((byte)((ulong)uVar22 >> 0x20) ^ bVar18,
                                               CONCAT13((byte)((ulong)uVar22 >> 0x18) ^ bVar17,
                                                        CONCAT12((byte)((ulong)uVar22 >> 0x10) ^
                                                                 bVar16,CONCAT11((byte)((ulong)
                                                  uVar22 >> 8) ^ bVar15,(byte)uVar22 ^ bVar13)))))))
      ;
      if (uStack_20 == 8) goto LAB_00290e98;
      lVar12 = 8;
      uVar14 = uStack_20 - 9;
    }
    lVar1 = param_1 + lVar12;
    iVar6 = (int)lVar12;
    uVar7 = iVar6 + 1;
    bVar13 = *(byte *)((long)puStack_28 + lVar12) ^ *(byte *)(lVar1 + 0x10);
    *(byte *)((long)param_3 + lVar12) = bVar13;
    *(byte *)(lVar1 + 0x40) = bVar13 ^ *(byte *)(lVar1 + 0x40);
    if (uVar14 != 0) {
      lVar12 = param_1 + (ulong)uVar7;
      uVar3 = iVar6 + 2;
      bVar13 = *(byte *)((long)puStack_28 + (ulong)uVar7) ^ *(byte *)(lVar12 + 0x10);
      *(byte *)((long)param_3 + (ulong)uVar7) = bVar13;
      *(byte *)(lVar12 + 0x40) = bVar13 ^ *(byte *)(lVar12 + 0x40);
      if (uVar14 != 1) {
        lVar12 = param_1 + (ulong)uVar3;
        uVar7 = iVar6 + 3;
        bVar13 = *(byte *)((long)puStack_28 + (ulong)uVar3) ^ *(byte *)(lVar12 + 0x10);
        *(byte *)((long)param_3 + (ulong)uVar3) = bVar13;
        *(byte *)(lVar12 + 0x40) = bVar13 ^ *(byte *)(lVar12 + 0x40);
        if (uVar14 != 2) {
          lVar12 = param_1 + (ulong)uVar7;
          uVar3 = iVar6 + 4;
          bVar13 = *(byte *)((long)puStack_28 + (ulong)uVar7) ^ *(byte *)(lVar12 + 0x10);
          *(byte *)((long)param_3 + (ulong)uVar7) = bVar13;
          *(byte *)(lVar12 + 0x40) = bVar13 ^ *(byte *)(lVar12 + 0x40);
          if (uVar14 != 3) {
            lVar12 = param_1 + (ulong)uVar3;
            uVar7 = iVar6 + 5;
            bVar13 = *(byte *)((long)puStack_28 + (ulong)uVar3) ^ *(byte *)(lVar12 + 0x10);
            *(byte *)((long)param_3 + (ulong)uVar3) = bVar13;
            *(byte *)(lVar12 + 0x40) = bVar13 ^ *(byte *)(lVar12 + 0x40);
            if (uVar14 != 4) {
              lVar12 = param_1 + (ulong)uVar7;
              uVar3 = iVar6 + 6;
              bVar13 = *(byte *)((long)puStack_28 + (ulong)uVar7) ^ *(byte *)(lVar12 + 0x10);
              *(byte *)((long)param_3 + (ulong)uVar7) = bVar13;
              *(byte *)(lVar12 + 0x40) = bVar13 ^ *(byte *)(lVar12 + 0x40);
              if (uVar14 != 5) {
                lVar12 = param_1 + (ulong)uVar3;
                bVar13 = *(byte *)((long)puStack_28 + (ulong)uVar3) ^ *(byte *)(lVar12 + 0x10);
                *(byte *)((long)param_3 + (ulong)uVar3) = bVar13;
                *(byte *)(lVar12 + 0x40) = bVar13 ^ *(byte *)(lVar12 + 0x40);
              }
            }
          }
        }
      }
    }
  }
LAB_00290e98:
  iVar6 = (int)uVar8 + 1;
LAB_00290e9c:
  *(int *)(param_1 + 0x170) = iVar6;
  return 0;
}

