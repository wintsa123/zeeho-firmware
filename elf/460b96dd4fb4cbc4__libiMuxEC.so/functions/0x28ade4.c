// 功能：功能未能确认；可见对 idea_encrypt 的调用。
// rea decompile_all
// name: FUN_0028ade4
// address: 0x28ade4
// body: available
// range: 0x28ade4-0x28ade7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028ade4(uint *param_1,undefined8 *param_2,long param_3,IDEA_KEY_SCHEDULE *param_4,
                 uint *param_5,int param_6)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  undefined1 uVar17;
  ulong uStack_10;
  ulong uStack_8;
  
  uVar11 = param_3 - 8;
  uVar12 = (*param_5 & 0xff00ff00) >> 8 | (*param_5 & 0xff00ff) << 8;
  uStack_10 = (ulong)(uVar12 >> 0x10 | uVar12 << 0x10);
  uVar12 = (param_5[1] & 0xff00ff00) >> 8 | (param_5[1] & 0xff00ff) << 8;
  uStack_8 = (ulong)(uVar12 >> 0x10 | uVar12 << 0x10);
  if (param_6 == 0) {
    if ((long)uVar11 < 0) {
      uVar14 = uStack_10;
      uVar16 = uStack_8;
    }
    else {
      lVar8 = (uVar11 >> 3) + 1;
      lVar13 = 0;
      uVar6 = uStack_8;
      uVar7 = uStack_10;
      do {
        uVar12 = (*(uint *)((long)param_1 + lVar13) & 0xff00ff00) >> 8 |
                 (*(uint *)((long)param_1 + lVar13) & 0xff00ff) << 8;
        uVar14 = (ulong)(uVar12 >> 0x10 | uVar12 << 0x10);
        uVar12 = *(uint *)((long)param_1 + lVar13 + 4);
        uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
        uVar16 = (ulong)(uVar12 >> 0x10 | uVar12 << 0x10);
        uStack_10 = uVar14;
        uStack_8 = uVar16;
        idea_encrypt(&uStack_10,param_4);
        uVar7 = uVar7 ^ uStack_10;
        uVar6 = uVar6 ^ uStack_8;
        *(ulong *)((long)param_2 + lVar13) =
             CONCAT17((char)uVar6,
                      CONCAT16((char)(uVar6 >> 8),
                               CONCAT15((char)(uVar6 >> 0x10),
                                        CONCAT14((char)(uVar6 >> 0x18),
                                                 CONCAT13((char)uVar7,
                                                          CONCAT12((char)(uVar7 >> 8),
                                                                   CONCAT11((char)(uVar7 >> 0x10),
                                                                            (char)(uVar7 >> 0x18))))
                                                ))));
        lVar13 = lVar13 + 8;
        uVar6 = uVar16;
        uVar7 = uVar14;
      } while (lVar8 * 8 != lVar13);
      param_1 = param_1 + lVar8 * 2;
      param_2 = param_2 + lVar8;
      uVar11 = param_3 + -0x10 + (uVar11 >> 3) * -8;
    }
    uVar15 = (uint)uVar16;
    uVar12 = (uint)uVar14;
    if (uVar11 == 0xfffffffffffffff8) goto LAB_0028b0b0;
    lVar8 = uVar11 + 8;
    uVar12 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    uStack_10 = (ulong)uVar12;
    uVar15 = (param_1[1] & 0xff00ff00) >> 8 | (param_1[1] & 0xff00ff) << 8;
    uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
    uStack_8 = (ulong)uVar15;
    idea_encrypt(&uStack_10,param_4);
    uVar14 = uVar14 ^ uStack_10;
    uVar16 = uVar16 ^ uStack_8;
    lVar13 = (long)param_2 + lVar8;
    if (lVar8 == 4) {
      lVar8 = lVar13;
LAB_0028b1fc:
      lVar13 = lVar8 + -1;
      *(char *)(lVar8 + -1) = (char)uVar14;
LAB_0028b204:
      *(char *)(lVar13 + -1) = (char)(uVar14 >> 8);
      lVar8 = lVar13 + -1;
LAB_0028b210:
      lVar13 = lVar8 + -1;
      *(char *)(lVar8 + -1) = (char)(uVar14 >> 0x10);
    }
    else {
      if (4 < lVar8) {
        if (lVar8 == 6) {
          lVar8 = lVar13;
LAB_0028b1e4:
          lVar13 = lVar8 + -1;
          *(char *)(lVar8 + -1) = (char)(uVar16 >> 0x10);
        }
        else if (5 < lVar8) {
          if (lVar8 != 7) goto LAB_0028b0b0;
          *(char *)(lVar13 + -1) = (char)(uVar16 >> 8);
          lVar8 = (long)param_2 + 6;
          goto LAB_0028b1e4;
        }
        *(char *)(lVar13 + -1) = (char)(uVar16 >> 0x18);
        lVar8 = lVar13 + -1;
        goto LAB_0028b1fc;
      }
      if (lVar8 == 2) {
        lVar8 = lVar13;
        goto LAB_0028b210;
      }
      if (2 < lVar8) goto LAB_0028b204;
      if (lVar8 != 1) goto LAB_0028b0b0;
    }
    *(char *)(lVar13 + -1) = (char)(uVar14 >> 0x18);
LAB_0028b0b0:
    *(char *)((long)param_5 + 3) = (char)uVar12;
    *(char *)((long)param_5 + 7) = (char)uVar15;
    *(char *)param_5 = (char)(uVar12 >> 0x18);
    *(char *)((long)param_5 + 1) = (char)(uVar12 >> 0x10);
    *(char *)((long)param_5 + 2) = (char)(uVar12 >> 8);
    *(char *)(param_5 + 1) = (char)(uVar15 >> 0x18);
    *(char *)((long)param_5 + 5) = (char)(uVar15 >> 0x10);
    *(char *)((long)param_5 + 6) = (char)(uVar15 >> 8);
    return;
  }
  if (-1 < (long)uVar11) {
    lVar8 = (uVar11 >> 3) + 1;
    lVar13 = 0;
    do {
      uVar15 = (*(uint *)((long)param_1 + lVar13) & 0xff00ff00) >> 8 |
               (*(uint *)((long)param_1 + lVar13) & 0xff00ff) << 8;
      uVar12 = *(uint *)((long)param_1 + lVar13 + 4);
      uStack_10 = (uVar15 >> 0x10 | uVar15 << 0x10) ^ uStack_10;
      uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
      uStack_8 = (uVar12 >> 0x10 | uVar12 << 0x10) ^ uStack_8;
      idea_encrypt(&uStack_10,param_4);
      *(ulong *)((long)param_2 + lVar13) =
           CONCAT17((char)uStack_8,
                    CONCAT16((char)(uStack_8 >> 8),
                             CONCAT15((char)(uStack_8 >> 0x10),
                                      CONCAT14((char)(uStack_8 >> 0x18),
                                               CONCAT13((char)uStack_10,
                                                        CONCAT12((char)(uStack_10 >> 8),
                                                                 CONCAT11((char)(uStack_10 >> 0x10),
                                                                          (char)(uStack_10 >> 0x18))
                                                                ))))));
      lVar13 = lVar13 + 8;
    } while (lVar8 * 8 != lVar13);
    param_1 = param_1 + lVar8 * 2;
    param_2 = param_2 + lVar8;
    uVar11 = param_3 + -0x10 + (uVar11 >> 3) * -8;
  }
  if (uVar11 == 0xfffffffffffffff8) {
    uVar2 = (undefined1)(uStack_10 >> 0x10);
    uVar3 = (undefined1)(uStack_10 >> 8);
    uVar17 = (undefined1)(uStack_10 >> 0x18);
    uVar4 = (undefined1)(uStack_8 >> 0x10);
    uVar5 = (undefined1)(uStack_8 >> 8);
    uVar10 = (undefined1)uStack_10;
    uVar9 = (undefined1)uStack_8;
    goto LAB_0028b128;
  }
  lVar8 = uVar11 + 8;
  lVar13 = (long)param_1 + lVar8;
  if (lVar8 == 4) {
LAB_0028b1a0:
    uVar11 = (ulong)*(byte *)(lVar13 + -1);
    lVar13 = lVar13 + -1;
LAB_0028b1a8:
    pbVar1 = (byte *)(lVar13 + -1);
    lVar13 = lVar13 + -1;
    uVar11 = uVar11 | (ulong)*pbVar1 << 8;
LAB_0028b1b4:
    pbVar1 = (byte *)(lVar13 + -1);
    lVar13 = lVar13 + -1;
    uVar11 = uVar11 | (ulong)*pbVar1 << 0x10;
LAB_0028af18:
    uStack_10 = uStack_10 ^ (uVar11 | (ulong)*(byte *)(lVar13 + -1) << 0x18);
  }
  else {
    if (4 < lVar8) {
      if (lVar8 == 6) {
        uVar11 = 0;
LAB_0028b184:
        pbVar1 = (byte *)(lVar13 + -1);
        lVar13 = lVar13 + -1;
        uVar11 = uVar11 | (ulong)*pbVar1 << 0x10;
      }
      else {
        if (5 < lVar8) {
          if (lVar8 != 7) goto LAB_0028af24;
          pbVar1 = (byte *)(lVar13 + -1);
          lVar13 = (long)param_1 + 6;
          uVar11 = (ulong)*pbVar1 << 8;
          goto LAB_0028b184;
        }
        uVar11 = 0;
      }
      pbVar1 = (byte *)(lVar13 + -1);
      lVar13 = lVar13 + -1;
      uStack_8 = uStack_8 ^ (uVar11 | (ulong)*pbVar1 << 0x18);
      goto LAB_0028b1a0;
    }
    if (lVar8 == 2) {
      uVar11 = 0;
      goto LAB_0028b1b4;
    }
    if (2 < lVar8) {
      uVar11 = 0;
      goto LAB_0028b1a8;
    }
    uVar11 = 0;
    if (lVar8 == 1) goto LAB_0028af18;
  }
LAB_0028af24:
  idea_encrypt(&uStack_10,param_4);
  uVar17 = (undefined1)(uStack_10 >> 0x18);
  uVar10 = (undefined1)uStack_10;
  uVar2 = (undefined1)(uStack_10 >> 0x10);
  uVar3 = (undefined1)(uStack_10 >> 8);
  uVar4 = (undefined1)(uStack_8 >> 0x10);
  uVar5 = (undefined1)(uStack_8 >> 8);
  uVar9 = (undefined1)uStack_8;
  *param_2 = CONCAT17(uVar9,CONCAT16(uVar5,CONCAT15(uVar4,CONCAT14((char)(uStack_8 >> 0x18),
                                                                   CONCAT13(uVar10,CONCAT12(uVar3,
                                                  CONCAT11(uVar2,uVar17)))))));
LAB_0028b128:
  *(ulong *)param_5 =
       CONCAT17(uVar9,CONCAT16(uVar5,CONCAT15(uVar4,CONCAT14((char)(uStack_8 >> 0x18),
                                                             CONCAT13(uVar10,CONCAT12(uVar3,CONCAT11
                                                  (uVar2,uVar17)))))));
  return;
}

