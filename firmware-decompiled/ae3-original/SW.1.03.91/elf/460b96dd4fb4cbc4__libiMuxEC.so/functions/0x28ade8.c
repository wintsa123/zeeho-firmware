// 功能：功能未能确认；可见对 idea_encrypt 的调用。
// rea decompile_all
// name: idea_cbc_encrypt
// address: 0x28ade8
// body: available
// range: 0x28ade8-0x28b277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void idea_cbc_encrypt(uchar *in,uchar *out,long length,IDEA_KEY_SCHEDULE *ks,uchar *iv,int enc)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ulong uVar6;
  uchar *puVar7;
  ulong uVar8;
  uchar *puVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  undefined1 uVar19;
  ulong local_10;
  ulong uStack_8;
  
  uVar12 = length - 8;
  uVar13 = (*(uint *)iv & 0xff00ff00) >> 8 | (*(uint *)iv & 0xff00ff) << 8;
  local_10 = (ulong)(uVar13 >> 0x10 | uVar13 << 0x10);
  uVar13 = (*(uint *)(iv + 4) & 0xff00ff00) >> 8 | (*(uint *)(iv + 4) & 0xff00ff) << 8;
  uStack_8 = (ulong)(uVar13 >> 0x10 | uVar13 << 0x10);
  if (enc == 0) {
    if ((long)uVar12 < 0) {
      uVar15 = local_10;
      uVar17 = uStack_8;
    }
    else {
      lVar14 = 0;
      lVar18 = ((uVar12 >> 3) + 1) * 8;
      uVar6 = uStack_8;
      uVar8 = local_10;
      do {
        uVar13 = (*(uint *)(in + lVar14) & 0xff00ff00) >> 8 |
                 (*(uint *)(in + lVar14) & 0xff00ff) << 8;
        uVar15 = (ulong)(uVar13 >> 0x10 | uVar13 << 0x10);
        uVar13 = (*(uint *)(in + lVar14 + 4) & 0xff00ff00) >> 8 |
                 (*(uint *)(in + lVar14 + 4) & 0xff00ff) << 8;
        uVar17 = (ulong)(uVar13 >> 0x10 | uVar13 << 0x10);
        local_10 = uVar15;
        uStack_8 = uVar17;
        idea_encrypt(&local_10,ks);
        uVar8 = uVar8 ^ local_10;
        uVar6 = uVar6 ^ uStack_8;
        *(ulong *)(out + lVar14) =
             CONCAT17((char)uVar6,
                      CONCAT16((char)(uVar6 >> 8),
                               CONCAT15((char)(uVar6 >> 0x10),
                                        CONCAT14((char)(uVar6 >> 0x18),
                                                 CONCAT13((char)uVar8,
                                                          CONCAT12((char)(uVar8 >> 8),
                                                                   CONCAT11((char)(uVar8 >> 0x10),
                                                                            (char)(uVar8 >> 0x18))))
                                                ))));
        lVar14 = lVar14 + 8;
        uVar6 = uVar17;
        uVar8 = uVar15;
      } while (lVar18 != lVar14);
      in = in + lVar18;
      out = out + lVar18;
      uVar12 = length + -0x10 + (uVar12 >> 3) * -8;
    }
    uVar16 = (uint)uVar17;
    uVar13 = (uint)uVar15;
    if (uVar12 == 0xfffffffffffffff8) goto LAB_0028b0b0;
    lVar14 = uVar12 + 8;
    uVar13 = (*(uint *)in & 0xff00ff00) >> 8 | (*(uint *)in & 0xff00ff) << 8;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
    local_10 = (ulong)uVar13;
    uVar16 = (*(uint *)((long)in + 4) & 0xff00ff00) >> 8 | (*(uint *)((long)in + 4) & 0xff00ff) << 8
    ;
    uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    uStack_8 = (ulong)uVar16;
    idea_encrypt(&local_10,ks);
    uVar15 = uVar15 ^ local_10;
    uVar17 = uVar17 ^ uStack_8;
    puVar7 = out + lVar14;
    if (lVar14 == 4) {
      puVar9 = puVar7;
LAB_0028b1fc:
      puVar7 = puVar9 + -1;
      puVar9[-1] = (uchar)uVar15;
LAB_0028b204:
      puVar7[-1] = (uchar)(uVar15 >> 8);
      puVar9 = puVar7 + -1;
LAB_0028b210:
      puVar7 = puVar9 + -1;
      puVar9[-1] = (uchar)(uVar15 >> 0x10);
    }
    else {
      if (4 < lVar14) {
        if (lVar14 == 6) {
          puVar9 = puVar7;
LAB_0028b1e4:
          puVar7 = puVar9 + -1;
          puVar9[-1] = (uchar)(uVar17 >> 0x10);
        }
        else if (5 < lVar14) {
          if (lVar14 != 7) goto LAB_0028b0b0;
          puVar7[-1] = (uchar)(uVar17 >> 8);
          puVar9 = out + 6;
          goto LAB_0028b1e4;
        }
        puVar7[-1] = (uchar)(uVar17 >> 0x18);
        puVar9 = puVar7 + -1;
        goto LAB_0028b1fc;
      }
      if (lVar14 == 2) {
        puVar9 = puVar7;
        goto LAB_0028b210;
      }
      if (2 < lVar14) goto LAB_0028b204;
      if (lVar14 != 1) goto LAB_0028b0b0;
    }
    puVar7[-1] = (uchar)(uVar15 >> 0x18);
LAB_0028b0b0:
    iv[3] = (uchar)uVar13;
    iv[7] = (uchar)uVar16;
    *iv = (uchar)(uVar13 >> 0x18);
    iv[1] = (uchar)(uVar13 >> 0x10);
    iv[2] = (uchar)(uVar13 >> 8);
    iv[4] = (uchar)(uVar16 >> 0x18);
    iv[5] = (uchar)(uVar16 >> 0x10);
    iv[6] = (uchar)(uVar16 >> 8);
    return;
  }
  if (-1 < (long)uVar12) {
    lVar14 = 0;
    lVar18 = ((uVar12 >> 3) + 1) * 8;
    do {
      uVar13 = (*(uint *)(in + lVar14) & 0xff00ff00) >> 8 | (*(uint *)(in + lVar14) & 0xff00ff) << 8
      ;
      local_10 = (uVar13 >> 0x10 | uVar13 << 0x10) ^ local_10;
      uVar13 = (*(uint *)(in + lVar14 + 4) & 0xff00ff00) >> 8 |
               (*(uint *)(in + lVar14 + 4) & 0xff00ff) << 8;
      uStack_8 = (uVar13 >> 0x10 | uVar13 << 0x10) ^ uStack_8;
      idea_encrypt(&local_10,ks);
      *(ulong *)(out + lVar14) =
           CONCAT17((char)uStack_8,
                    CONCAT16((char)(uStack_8 >> 8),
                             CONCAT15((char)(uStack_8 >> 0x10),
                                      CONCAT14((char)(uStack_8 >> 0x18),
                                               CONCAT13((char)local_10,
                                                        CONCAT12((char)(local_10 >> 8),
                                                                 CONCAT11((char)(local_10 >> 0x10),
                                                                          (char)(local_10 >> 0x18)))
                                                       )))));
      lVar14 = lVar14 + 8;
    } while (lVar18 != lVar14);
    in = in + lVar18;
    out = out + lVar18;
    uVar12 = length + -0x10 + (uVar12 >> 3) * -8;
  }
  if (uVar12 == 0xfffffffffffffff8) {
    uVar2 = (undefined1)(local_10 >> 0x10);
    uVar3 = (undefined1)(local_10 >> 8);
    uVar19 = (undefined1)(local_10 >> 0x18);
    uVar4 = (undefined1)(uStack_8 >> 0x10);
    uVar5 = (undefined1)(uStack_8 >> 8);
    uVar11 = (undefined1)local_10;
    uVar10 = (undefined1)uStack_8;
    goto LAB_0028b128;
  }
  lVar14 = uVar12 + 8;
  puVar7 = in + lVar14;
  if (lVar14 == 4) {
LAB_0028b1a0:
    uVar12 = (ulong)puVar7[-1];
    puVar7 = puVar7 + -1;
LAB_0028b1a8:
    pbVar1 = puVar7 + -1;
    puVar7 = puVar7 + -1;
    uVar12 = uVar12 | (ulong)*pbVar1 << 8;
LAB_0028b1b4:
    pbVar1 = puVar7 + -1;
    puVar7 = puVar7 + -1;
    uVar12 = uVar12 | (ulong)*pbVar1 << 0x10;
LAB_0028af18:
    local_10 = local_10 ^ (uVar12 | (ulong)puVar7[-1] << 0x18);
  }
  else {
    if (4 < lVar14) {
      if (lVar14 == 6) {
        uVar12 = 0;
LAB_0028b184:
        pbVar1 = puVar7 + -1;
        puVar7 = puVar7 + -1;
        uVar12 = uVar12 | (ulong)*pbVar1 << 0x10;
      }
      else {
        if (5 < lVar14) {
          if (lVar14 != 7) goto LAB_0028af24;
          pbVar1 = puVar7 + -1;
          puVar7 = in + 6;
          uVar12 = (ulong)*pbVar1 << 8;
          goto LAB_0028b184;
        }
        uVar12 = 0;
      }
      pbVar1 = puVar7 + -1;
      puVar7 = puVar7 + -1;
      uStack_8 = uStack_8 ^ (uVar12 | (ulong)*pbVar1 << 0x18);
      goto LAB_0028b1a0;
    }
    if (lVar14 == 2) {
      uVar12 = 0;
      goto LAB_0028b1b4;
    }
    if (2 < lVar14) {
      uVar12 = 0;
      goto LAB_0028b1a8;
    }
    uVar12 = 0;
    if (lVar14 == 1) goto LAB_0028af18;
  }
LAB_0028af24:
  idea_encrypt(&local_10,ks);
  uVar19 = (undefined1)(local_10 >> 0x18);
  uVar11 = (undefined1)local_10;
  uVar2 = (undefined1)(local_10 >> 0x10);
  uVar3 = (undefined1)(local_10 >> 8);
  uVar4 = (undefined1)(uStack_8 >> 0x10);
  uVar5 = (undefined1)(uStack_8 >> 8);
  uVar10 = (undefined1)uStack_8;
  *(ulong *)out =
       CONCAT17(uVar10,CONCAT16(uVar5,CONCAT15(uVar4,CONCAT14((char)(uStack_8 >> 0x18),
                                                              CONCAT13(uVar11,CONCAT12(uVar3,
                                                  CONCAT11(uVar2,uVar19)))))));
LAB_0028b128:
  *(ulong *)iv = CONCAT17(uVar10,CONCAT16(uVar5,CONCAT15(uVar4,CONCAT14((char)(uStack_8 >> 0x18),
                                                                        CONCAT13(uVar11,CONCAT12(
                                                  uVar3,CONCAT11(uVar2,uVar19)))))));
  return;
}

