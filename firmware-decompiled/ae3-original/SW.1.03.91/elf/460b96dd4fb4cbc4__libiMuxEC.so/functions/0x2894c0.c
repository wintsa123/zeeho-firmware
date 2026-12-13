// 功能：功能未能确认；可见对 RC2_decrypt、RC2_encrypt 的调用。
// rea decompile_all
// name: RC2_cbc_encrypt
// address: 0x2894c0
// body: available
// range: 0x2894c0-0x289913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void RC2_cbc_encrypt(uchar *in,uchar *out,long length,RC2_KEY *ks,uchar *iv,int enc)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uchar *puVar7;
  ulong uVar8;
  uchar *puVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  ulong uVar12;
  undefined1 uVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  ulong local_10;
  ulong uStack_8;
  
  uVar14 = length - 8;
  local_10 = (ulong)*(uint *)iv;
  uStack_8 = (ulong)*(uint *)(iv + 4);
  if (enc == 0) {
    if ((long)uVar14 < 0) {
      uVar17 = local_10;
      uVar19 = uStack_8;
    }
    else {
      lVar16 = 0;
      lVar20 = ((uVar14 >> 3) + 1) * 8;
      uVar12 = local_10;
      uVar8 = uStack_8;
      do {
        uVar17 = (ulong)*(uint *)(in + lVar16);
        uVar19 = (ulong)*(uint *)(in + lVar16 + 4);
        local_10 = uVar17;
        uStack_8 = uVar19;
        RC2_decrypt(&local_10,ks);
        uVar8 = uVar8 ^ uStack_8;
        *(ulong *)(out + lVar16) =
             CONCAT17((char)(uVar8 >> 0x18),
                      CONCAT16((char)(uVar8 >> 0x10),
                               CONCAT15((char)(uVar8 >> 8),
                                        CONCAT14((char)uVar8,(uint)uVar12 ^ (uint)local_10))));
        lVar16 = lVar16 + 8;
        uVar12 = uVar17;
        uVar8 = uVar19;
      } while (lVar20 != lVar16);
      in = in + lVar20;
      out = out + lVar20;
      uVar14 = length + -0x10 + (uVar14 >> 3) * -8;
    }
    uVar18 = (uint)uVar19;
    uVar15 = (uint)uVar17;
    if (uVar14 == 0xfffffffffffffff8) goto LAB_00289754;
    uVar15 = *(uint *)in;
    local_10 = (ulong)uVar15;
    uVar18 = *(uint *)((long)in + 4);
    uStack_8 = (ulong)uVar18;
    RC2_decrypt(&local_10,ks);
    lVar16 = uVar14 + 8;
    uVar17 = uVar17 ^ local_10;
    uVar19 = uVar19 ^ uStack_8;
    puVar7 = out + lVar16;
    if (lVar16 == 4) {
      puVar9 = puVar7;
LAB_0028989c:
      puVar7 = puVar9 + -1;
      puVar9[-1] = (uchar)(uVar17 >> 0x18);
LAB_002898a8:
      puVar7[-1] = (uchar)(uVar17 >> 0x10);
      puVar9 = puVar7 + -1;
LAB_002898b4:
      puVar7 = puVar9 + -1;
      puVar9[-1] = (uchar)(uVar17 >> 8);
    }
    else {
      if (4 < lVar16) {
        if (lVar16 == 6) {
          puVar9 = puVar7;
LAB_00289888:
          puVar7 = puVar9 + -1;
          puVar9[-1] = (uchar)(uVar19 >> 8);
        }
        else if (5 < lVar16) {
          if (lVar16 != 7) goto LAB_00289754;
          puVar7[-1] = (uchar)(uVar19 >> 0x10);
          puVar9 = out + 6;
          goto LAB_00289888;
        }
        puVar7[-1] = (uchar)uVar19;
        puVar9 = puVar7 + -1;
        goto LAB_0028989c;
      }
      if (lVar16 == 2) {
        puVar9 = puVar7;
        goto LAB_002898b4;
      }
      if (2 < lVar16) goto LAB_002898a8;
      if (lVar16 != 1) goto LAB_00289754;
    }
    puVar7[-1] = (uchar)uVar17;
LAB_00289754:
    *iv = (uchar)uVar15;
    iv[4] = (uchar)uVar18;
    iv[1] = (uchar)(uVar15 >> 8);
    iv[2] = (uchar)(uVar15 >> 0x10);
    iv[3] = (uchar)(uVar15 >> 0x18);
    iv[5] = (uchar)(uVar18 >> 8);
    iv[6] = (uchar)(uVar18 >> 0x10);
    iv[7] = (uchar)(uVar18 >> 0x18);
    return;
  }
  if (-1 < (long)uVar14) {
    lVar16 = 0;
    lVar20 = ((uVar14 >> 3) + 1) * 8;
    do {
      local_10 = local_10 ^ *(uint *)(in + lVar16);
      uStack_8 = *(uint *)(in + lVar16 + 4) ^ uStack_8;
      RC2_encrypt(&local_10,ks);
      *(ulong *)(out + lVar16) =
           CONCAT17((char)(uStack_8 >> 0x18),
                    CONCAT16((char)(uStack_8 >> 0x10),
                             CONCAT15((char)(uStack_8 >> 8),CONCAT14((char)uStack_8,(int)local_10)))
                   );
      lVar16 = lVar16 + 8;
    } while (lVar20 != lVar16);
    in = in + lVar20;
    out = out + lVar20;
    uVar14 = length + -0x10 + (uVar14 >> 3) * -8;
  }
  if (uVar14 == 0xfffffffffffffff8) {
    uVar2 = (undefined1)local_10;
    uVar3 = (undefined1)(local_10 >> 8);
    uVar4 = (undefined1)(local_10 >> 0x10);
    uVar10 = (undefined1)uStack_8;
    uVar5 = (undefined1)(uStack_8 >> 8);
    uVar6 = (undefined1)(uStack_8 >> 0x10);
    uVar11 = (undefined1)(local_10 >> 0x18);
    uVar13 = (undefined1)(uStack_8 >> 0x18);
    goto LAB_002897c8;
  }
  lVar16 = uVar14 + 8;
  puVar7 = in + lVar16;
  if (lVar16 == 4) {
LAB_00289840:
    pbVar1 = puVar7 + -1;
    puVar7 = puVar7 + -1;
    uVar14 = (ulong)*pbVar1 << 0x18;
LAB_0028984c:
    pbVar1 = puVar7 + -1;
    puVar7 = puVar7 + -1;
    uVar14 = uVar14 | (ulong)*pbVar1 << 0x10;
LAB_00289858:
    pbVar1 = puVar7 + -1;
    puVar7 = puVar7 + -1;
    uVar14 = uVar14 | (ulong)*pbVar1 << 8;
LAB_002895d8:
    local_10 = local_10 ^ (puVar7[-1] | uVar14);
  }
  else {
    if (4 < lVar16) {
      if (lVar16 == 6) {
        uVar14 = 0;
LAB_00289824:
        pbVar1 = puVar7 + -1;
        puVar7 = puVar7 + -1;
        uVar14 = uVar14 | (ulong)*pbVar1 << 8;
      }
      else {
        if (5 < lVar16) {
          if (lVar16 != 7) goto LAB_002895e4;
          pbVar1 = puVar7 + -1;
          puVar7 = in + 6;
          uVar14 = (ulong)*pbVar1 << 0x10;
          goto LAB_00289824;
        }
        uVar14 = 0;
      }
      pbVar1 = puVar7 + -1;
      puVar7 = puVar7 + -1;
      uStack_8 = uStack_8 ^ (*pbVar1 | uVar14);
      goto LAB_00289840;
    }
    if (lVar16 == 2) {
      uVar14 = 0;
      goto LAB_00289858;
    }
    if (2 < lVar16) {
      uVar14 = 0;
      goto LAB_0028984c;
    }
    uVar14 = 0;
    if (lVar16 == 1) goto LAB_002895d8;
  }
LAB_002895e4:
  RC2_encrypt(&local_10,ks);
  uVar2 = (undefined1)local_10;
  uVar10 = (undefined1)uStack_8;
  uVar3 = (undefined1)(local_10 >> 8);
  uVar4 = (undefined1)(local_10 >> 0x10);
  uVar11 = (undefined1)(local_10 >> 0x18);
  uVar5 = (undefined1)(uStack_8 >> 8);
  uVar6 = (undefined1)(uStack_8 >> 0x10);
  uVar13 = (undefined1)(uStack_8 >> 0x18);
  *(ulong *)out = CONCAT17(uVar13,CONCAT16(uVar6,CONCAT15(uVar5,CONCAT14(uVar10,(int)local_10))));
LAB_002897c8:
  *(ulong *)iv = CONCAT17(uVar13,CONCAT16(uVar6,CONCAT15(uVar5,CONCAT14(uVar10,CONCAT13(uVar11,
                                                  CONCAT12(uVar4,CONCAT11(uVar3,uVar2)))))));
  return;
}

