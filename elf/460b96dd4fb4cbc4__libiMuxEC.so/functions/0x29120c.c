// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x174 处的操作。
// rea decompile_all
// name: FUN_0029120c
// address: 0x29120c
// body: available
// range: 0x29120c-0x29120f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0029120c(long param_1,ulong *param_2,ulong *param_3,ulong param_4)

{
  long lVar1;
  ulong *puVar2;
  code *pcVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong *puVar11;
  int iVar12;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  ulong uVar13;
  byte bVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  ulong uStack_20;
  uint uStack_18;
  ulong *puStack_10;
  
  pcVar3 = *(code **)(param_1 + 0x178);
  uVar21 = *(undefined8 *)(param_1 + 0x180);
  uVar9 = *(long *)(param_1 + 0x38) + param_4;
  if (0xfffffffe0 < uVar9 || uVar9 < param_4) {
    return 0xffffffff;
  }
  *(ulong *)(param_1 + 0x38) = uVar9;
  if (*(int *)(param_1 + 0x174) != 0) {
    FUN_0028fe90(param_1 + 0x40,param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x174) = 0;
  }
  uVar6 = *(uint *)(param_1 + 0x170);
  uVar4 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8;
  uStack_18 = uVar4 >> 0x10 | uVar4 << 0x10;
  uStack_20 = param_4;
  if (uVar6 != 0) {
    puVar10 = param_3;
    puVar11 = param_2;
    if (param_4 == 0) {
LAB_002912cc:
      *(uint *)(param_1 + 0x170) = uVar6;
      return 0;
    }
    do {
      lVar8 = param_1 + (ulong)uVar6;
      param_2 = (ulong *)((long)puVar11 + 1);
      uVar9 = *puVar11;
      uStack_20 = uStack_20 - 1;
      uVar6 = uVar6 + 1 & 0xf;
      param_3 = (ulong *)((long)puVar10 + 1);
      *(byte *)puVar10 = (byte)uVar9 ^ *(byte *)(lVar8 + 0x10);
      *(byte *)(lVar8 + 0x40) = (byte)uVar9 ^ *(byte *)(lVar8 + 0x40);
      puVar10 = param_3;
      puVar11 = param_2;
    } while (uVar6 != 0 && uStack_20 != 0);
    if (uVar6 != 0) goto LAB_002912cc;
    FUN_0028fe90(param_1 + 0x40,param_1 + 0x60);
  }
  if (0xbff < uStack_20) {
    puVar10 = param_2;
    do {
      param_2 = puVar10 + 0x180;
      FUN_0028ffb8(param_1 + 0x40,param_1 + 0x60,puVar10,0xc00);
      puVar11 = param_3;
      uVar6 = uStack_18;
      do {
        uVar6 = uVar6 + 1;
        (*pcVar3)(param_1,param_1 + 0x10,uVar21);
        puVar2 = puVar10 + 2;
        *(char *)(param_1 + 0xf) = (char)uVar6;
        *(char *)(param_1 + 0xd) = (char)(uVar6 >> 0x10);
        *(char *)(param_1 + 0xc) = (char)(uVar6 >> 0x18);
        *(char *)(param_1 + 0xe) = (char)(uVar6 >> 8);
        *puVar11 = *puVar10 ^ *(ulong *)(param_1 + 0x10);
        puVar11[1] = puVar10[1] ^ *(ulong *)(param_1 + 0x18);
        puVar11 = puVar11 + 2;
        puVar10 = puVar2;
      } while (param_2 != puVar2);
      param_3 = param_3 + 0x180;
      uStack_18 = uStack_18 + 0xc0;
      uStack_20 = uStack_20 - 0xc00;
      puVar10 = param_2;
    } while (0xbff < uStack_20);
  }
  if ((uStack_20 & 0xfffffffffffffff0) == 0) {
    if (uStack_20 == 0) {
LAB_002915cc:
      iVar12 = 0;
      goto LAB_002915d0;
    }
    (*pcVar3)(param_1,param_1 + 0x10,uVar21);
  }
  else {
    FUN_0028ffb8(param_1 + 0x40,param_1 + 0x60,param_2,uStack_20 & 0xfffffffffffffff0);
    uVar9 = uStack_20 - 0x10 >> 4;
    uVar6 = uStack_18 + 1;
    uStack_18 = uVar6 + (int)uVar9;
    puVar10 = param_3;
    puVar11 = param_2;
    do {
      (*pcVar3)(param_1,param_1 + 0x10,uVar21);
      *(char *)(param_1 + 0xf) = (char)uVar6;
      *(char *)(param_1 + 0xc) = (char)(uVar6 >> 0x18);
      *(char *)(param_1 + 0xd) = (char)(uVar6 >> 0x10);
      *(char *)(param_1 + 0xe) = (char)(uVar6 >> 8);
      bVar5 = uStack_18 != uVar6;
      uVar6 = uVar6 + 1;
      *puVar10 = *puVar11 ^ *(ulong *)(param_1 + 0x10);
      puVar10[1] = puVar11[1] ^ *(ulong *)(param_1 + 0x18);
      puVar10 = puVar10 + 2;
      puVar11 = puVar11 + 2;
    } while (bVar5);
    lVar8 = uVar9 + 1;
    uStack_20 = uStack_20 & 0xf;
    param_2 = param_2 + lVar8 * 2;
    param_3 = param_3 + lVar8 * 2;
    if (uStack_20 == 0) goto LAB_002915cc;
    (*pcVar3)(param_1,param_1 + 0x10,uVar21);
  }
  puStack_10 = (ulong *)(param_1 + 0x40);
  iVar12 = uStack_18 + 1;
  *(char *)(param_1 + 0xc) = (char)((uint)iVar12 >> 0x18);
  *(char *)(param_1 + 0xd) = (char)((uint)iVar12 >> 0x10);
  *(char *)(param_1 + 0xe) = (char)((uint)iVar12 >> 8);
  *(char *)(param_1 + 0xf) = (char)iVar12;
  uVar9 = uStack_20 - 1;
  iVar12 = (int)uVar9;
  if ((param_2 < param_3 + 1 && param_3 < param_2 + 1 || uStack_20 < 8) ||
      ((ulong *)(param_1 + 0x10) < param_3 + 1 && param_3 < (ulong *)(param_1 + 0x48U) ||
      puStack_10 < param_2 + 1 && param_2 < (ulong *)(param_1 + 0x48U))) {
    uVar13 = *param_2;
    *(byte *)(param_1 + 0x40) = (byte)uVar13 ^ *(byte *)(param_1 + 0x40);
    *(byte *)param_3 = (byte)uVar13 ^ *(byte *)(param_1 + 0x10);
    if (uVar9 != 0) {
      bVar14 = *(byte *)((long)param_2 + 1);
      *(byte *)(param_1 + 0x41) = bVar14 ^ *(byte *)(param_1 + 0x41);
      *(byte *)((long)param_3 + 1) = bVar14 ^ *(byte *)(param_1 + 0x11);
      if (uStack_20 != 2) {
        bVar14 = *(byte *)((long)param_2 + 2);
        *(byte *)(param_1 + 0x42) = bVar14 ^ *(byte *)(param_1 + 0x42);
        *(byte *)((long)param_3 + 2) = bVar14 ^ *(byte *)(param_1 + 0x12);
        if (uStack_20 != 3) {
          bVar14 = *(byte *)((long)param_2 + 3);
          *(byte *)(param_1 + 0x43) = bVar14 ^ *(byte *)(param_1 + 0x43);
          *(byte *)((long)param_3 + 3) = bVar14 ^ *(byte *)(param_1 + 0x13);
          if (uStack_20 != 4) {
            bVar14 = *(byte *)((long)param_2 + 4);
            *(byte *)(param_1 + 0x44) = bVar14 ^ *(byte *)(param_1 + 0x44);
            *(byte *)((long)param_3 + 4) = bVar14 ^ *(byte *)(param_1 + 0x14);
            if (uStack_20 != 5) {
              bVar14 = *(byte *)((long)param_2 + 5);
              *(byte *)(param_1 + 0x45) = bVar14 ^ *(byte *)(param_1 + 0x45);
              *(byte *)((long)param_3 + 5) = bVar14 ^ *(byte *)(param_1 + 0x15);
              if (uStack_20 != 6) {
                bVar14 = *(byte *)((long)param_2 + 6);
                *(byte *)(param_1 + 0x46) = bVar14 ^ *(byte *)(param_1 + 0x46);
                *(byte *)((long)param_3 + 6) = bVar14 ^ *(byte *)(param_1 + 0x16);
                if (uStack_20 != 7) {
                  bVar14 = *(byte *)((long)param_2 + 7);
                  *(byte *)(param_1 + 0x47) = bVar14 ^ *(byte *)(param_1 + 0x47);
                  *(byte *)((long)param_3 + 7) = bVar14 ^ *(byte *)(param_1 + 0x17);
                  if (uStack_20 != 8) {
                    uVar9 = param_2[1];
                    *(byte *)(param_1 + 0x48) = (byte)uVar9 ^ *(byte *)(param_1 + 0x48);
                    *(byte *)(param_3 + 1) = (byte)uVar9 ^ *(byte *)(param_1 + 0x18);
                    if (uStack_20 != 9) {
                      bVar14 = *(byte *)((long)param_2 + 9);
                      *(byte *)(param_1 + 0x49) = bVar14 ^ *(byte *)(param_1 + 0x49);
                      *(byte *)((long)param_3 + 9) = bVar14 ^ *(byte *)(param_1 + 0x19);
                      if (uStack_20 != 10) {
                        bVar14 = *(byte *)((long)param_2 + 10);
                        *(byte *)(param_1 + 0x4a) = bVar14 ^ *(byte *)(param_1 + 0x4a);
                        *(byte *)((long)param_3 + 10) = bVar14 ^ *(byte *)(param_1 + 0x1a);
                        if (uStack_20 != 0xb) {
                          bVar14 = *(byte *)((long)param_2 + 0xb);
                          *(byte *)(param_1 + 0x4b) = bVar14 ^ *(byte *)(param_1 + 0x4b);
                          *(byte *)((long)param_3 + 0xb) = bVar14 ^ *(byte *)(param_1 + 0x1b);
                          if (uStack_20 != 0xc) {
                            bVar14 = *(byte *)((long)param_2 + 0xc);
                            *(byte *)(param_1 + 0x4c) = bVar14 ^ *(byte *)(param_1 + 0x4c);
                            *(byte *)((long)param_3 + 0xc) = bVar14 ^ *(byte *)(param_1 + 0x1c);
                            if (uStack_20 != 0xd) {
                              bVar14 = *(byte *)((long)param_2 + 0xd);
                              *(byte *)(param_1 + 0x4d) = bVar14 ^ *(byte *)(param_1 + 0x4d);
                              *(byte *)((long)param_3 + 0xd) = bVar14 ^ *(byte *)(param_1 + 0x1d);
                              if (uStack_20 != 0xe) {
                                bVar14 = *(byte *)((long)param_2 + 0xe);
                                iVar12 = iVar12 + 1;
                                *(byte *)(param_1 + 0x4e) = bVar14 ^ *(byte *)(param_1 + 0x4e);
                                *(byte *)((long)param_3 + 0xe) = bVar14 ^ *(byte *)(param_1 + 0x1e);
                                goto LAB_002915d0;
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
    if (uVar9 < 7) {
      lVar8 = 0;
    }
    else {
      uVar13 = *param_2;
      uVar9 = uStack_20 - 9;
      uVar21 = *(undefined8 *)(param_1 + 0x40);
      uVar22 = *(undefined8 *)(param_1 + 0x10);
      bVar14 = (byte)(uVar13 >> 8);
      bVar15 = (byte)(uVar13 >> 0x10);
      bVar16 = (byte)(uVar13 >> 0x18);
      bVar17 = (byte)(uVar13 >> 0x20);
      bVar18 = (byte)(uVar13 >> 0x28);
      bVar19 = (byte)(uVar13 >> 0x30);
      bVar20 = (byte)(uVar13 >> 0x38);
      *(ulong *)(param_1 + 0x40) =
           CONCAT17((byte)((ulong)uVar21 >> 0x38) ^ bVar20,
                    CONCAT16((byte)((ulong)uVar21 >> 0x30) ^ bVar19,
                             CONCAT15((byte)((ulong)uVar21 >> 0x28) ^ bVar18,
                                      CONCAT14((byte)((ulong)uVar21 >> 0x20) ^ bVar17,
                                               CONCAT13((byte)((ulong)uVar21 >> 0x18) ^ bVar16,
                                                        CONCAT12((byte)((ulong)uVar21 >> 0x10) ^
                                                                 bVar15,CONCAT11((byte)((ulong)
                                                  uVar21 >> 8) ^ bVar14,(byte)uVar21 ^ (byte)uVar13)
                                                  ))))));
      *param_3 = CONCAT17(bVar20 ^ (byte)((ulong)uVar22 >> 0x38),
                          CONCAT16(bVar19 ^ (byte)((ulong)uVar22 >> 0x30),
                                   CONCAT15(bVar18 ^ (byte)((ulong)uVar22 >> 0x28),
                                            CONCAT14(bVar17 ^ (byte)((ulong)uVar22 >> 0x20),
                                                     CONCAT13(bVar16 ^ (byte)((ulong)uVar22 >> 0x18)
                                                              ,CONCAT12(bVar15 ^ (byte)((ulong)
                                                  uVar22 >> 0x10),
                                                  CONCAT11(bVar14 ^ (byte)((ulong)uVar22 >> 8),
                                                           (byte)uVar13 ^ (byte)uVar22)))))));
      if (uStack_20 == 8) goto LAB_002915c4;
      lVar8 = 8;
    }
    lVar1 = param_1 + lVar8;
    bVar14 = *(byte *)((long)param_2 + lVar8);
    iVar7 = (int)lVar8;
    uVar6 = iVar7 + 1;
    *(byte *)(lVar1 + 0x40) = bVar14 ^ *(byte *)(lVar1 + 0x40);
    *(byte *)((long)param_3 + lVar8) = bVar14 ^ *(byte *)(lVar1 + 0x10);
    if (uVar9 != 0) {
      bVar14 = *(byte *)((long)param_2 + (ulong)uVar6);
      lVar8 = param_1 + (ulong)uVar6;
      uVar4 = iVar7 + 2;
      *(byte *)(lVar8 + 0x40) = bVar14 ^ *(byte *)(lVar8 + 0x40);
      *(byte *)((long)param_3 + (ulong)uVar6) = bVar14 ^ *(byte *)(lVar8 + 0x10);
      if (uVar9 != 1) {
        lVar8 = param_1 + (ulong)uVar4;
        bVar14 = *(byte *)((long)param_2 + (ulong)uVar4);
        uVar6 = iVar7 + 3;
        *(byte *)(lVar8 + 0x40) = bVar14 ^ *(byte *)(lVar8 + 0x40);
        *(byte *)((long)param_3 + (ulong)uVar4) = bVar14 ^ *(byte *)(lVar8 + 0x10);
        if (uVar9 != 2) {
          bVar14 = *(byte *)((long)param_2 + (ulong)uVar6);
          lVar8 = param_1 + (ulong)uVar6;
          uVar4 = iVar7 + 4;
          *(byte *)(lVar8 + 0x40) = bVar14 ^ *(byte *)(lVar8 + 0x40);
          *(byte *)((long)param_3 + (ulong)uVar6) = bVar14 ^ *(byte *)(lVar8 + 0x10);
          if (uVar9 != 3) {
            lVar8 = param_1 + (ulong)uVar4;
            bVar14 = *(byte *)((long)param_2 + (ulong)uVar4);
            uVar6 = iVar7 + 5;
            *(byte *)(lVar8 + 0x40) = bVar14 ^ *(byte *)(lVar8 + 0x40);
            *(byte *)((long)param_3 + (ulong)uVar4) = bVar14 ^ *(byte *)(lVar8 + 0x10);
            if (uVar9 != 4) {
              bVar14 = *(byte *)((long)param_2 + (ulong)uVar6);
              lVar8 = param_1 + (ulong)uVar6;
              uVar4 = iVar7 + 6;
              *(byte *)(lVar8 + 0x40) = bVar14 ^ *(byte *)(lVar8 + 0x40);
              *(byte *)((long)param_3 + (ulong)uVar6) = bVar14 ^ *(byte *)(lVar8 + 0x10);
              if (uVar9 != 5) {
                lVar8 = param_1 + (ulong)uVar4;
                bVar14 = *(byte *)((long)param_2 + (ulong)uVar4);
                *(byte *)(lVar8 + 0x40) = bVar14 ^ *(byte *)(lVar8 + 0x40);
                *(byte *)((long)param_3 + (ulong)uVar4) = bVar14 ^ *(byte *)(lVar8 + 0x10);
              }
            }
          }
        }
      }
    }
  }
LAB_002915c4:
  iVar12 = iVar12 + 1;
LAB_002915d0:
  *(int *)(param_1 + 0x170) = iVar12;
  return 0;
}

