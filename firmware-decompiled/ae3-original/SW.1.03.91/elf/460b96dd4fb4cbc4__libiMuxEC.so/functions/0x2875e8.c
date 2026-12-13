// 功能：功能未能确认；可见对 DES_decrypt3、DES_encrypt3 的调用。
// rea decompile_all
// name: DES_ede3_cbc_encrypt
// address: 0x2875e8
// body: available
// range: 0x2875e8-0x287a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DES_ede3_cbc_encrypt
               (uchar *input,uchar *output,long length,DES_key_schedule *ks1,DES_key_schedule *ks2,
               DES_key_schedule *ks3,DES_cblock *ivec,int enc)

{
  byte *pbVar1;
  uchar uVar2;
  long lVar3;
  uchar *puVar4;
  uchar uVar5;
  uint uVar6;
  uchar *puVar7;
  uchar uVar8;
  uchar uVar9;
  uchar uVar10;
  uint *puVar11;
  ulong uVar12;
  uchar uVar13;
  uchar uVar14;
  uchar uVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uchar *puVar21;
  DES_cblock auVar22;
  undefined8 uVar23;
  uchar *local_30;
  undefined8 local_8;
  
  uVar17 = length - 8;
  uVar6 = *(uint *)*ivec;
  uVar16 = (ulong)uVar6;
  uVar19 = *(uint *)(*ivec + 4);
  uVar12 = (ulong)uVar19;
  if (enc == 0) {
    if ((long)uVar17 < 0) {
      local_30 = output;
    }
    else {
      lVar3 = ((uVar17 >> 3) + 1) * 8;
      local_30 = output + lVar3;
      puVar11 = (uint *)input;
      do {
        local_8 = *(ulong *)puVar11;
        uVar6 = *puVar11;
        uVar19 = puVar11[1];
        DES_decrypt3((uint *)&local_8,ks1,ks2,ks3);
        puVar4 = output + 8;
        local_8._0_4_ = (uint)uVar16 ^ (uint)local_8;
        local_8._4_4_ = (uint)uVar12 ^ local_8._4_4_;
        output[4] = (uchar)local_8._4_4_;
        output[2] = (uchar)((uint)local_8 >> 0x10);
        output[5] = (uchar)(local_8._4_4_ >> 8);
        *output = (uchar)(uint)local_8;
        output[1] = (uchar)((uint)local_8 >> 8);
        output[3] = (uchar)((uint)local_8 >> 0x18);
        uVar12 = (ulong)uVar19;
        output[6] = (uchar)(local_8._4_4_ >> 0x10);
        uVar16 = (ulong)uVar6;
        output[7] = (uchar)(local_8._4_4_ >> 0x18);
        puVar11 = puVar11 + 2;
        output = puVar4;
      } while (local_30 != puVar4);
      input = input + lVar3;
      uVar17 = length + -0x10 + (uVar17 >> 3) * -8;
    }
    uVar18 = uVar6;
    uVar20 = uVar19;
    if (uVar17 == 0xfffffffffffffff8) goto LAB_002878b0;
    uVar18 = *(uint *)input;
    uVar20 = *(uint *)((long)input + 4);
    local_8._0_4_ = uVar18;
    local_8._4_4_ = uVar20;
    DES_decrypt3((uint *)&local_8,ks1,ks2,ks3);
    lVar3 = uVar17 + 8;
    local_8._0_4_ = (uint)local_8 ^ uVar6;
    local_8._4_4_ = local_8._4_4_ ^ uVar19;
    puVar4 = local_30 + lVar3;
    if (lVar3 == 4) {
      puVar7 = puVar4;
LAB_002879fc:
      puVar4 = puVar7 + -1;
      puVar7[-1] = (uchar)((uint)local_8 >> 0x18);
LAB_00287a08:
      puVar4[-1] = (uchar)((uint)local_8 >> 0x10);
      puVar7 = puVar4 + -1;
LAB_00287a14:
      puVar4 = puVar7 + -1;
      puVar7[-1] = (uchar)((uint)local_8 >> 8);
    }
    else {
      if (4 < lVar3) {
        if (lVar3 == 6) {
          puVar7 = puVar4;
LAB_002879e8:
          puVar4 = puVar7 + -1;
          puVar7[-1] = (uchar)(local_8._4_4_ >> 8);
        }
        else if (5 < lVar3) {
          if (lVar3 != 7) goto LAB_002878b0;
          puVar4[-1] = (uchar)(local_8._4_4_ >> 0x10);
          puVar7 = local_30 + 6;
          goto LAB_002879e8;
        }
        puVar4[-1] = (uchar)local_8._4_4_;
        puVar7 = puVar4 + -1;
        goto LAB_002879fc;
      }
      if (lVar3 == 2) {
        puVar7 = puVar4;
        goto LAB_00287a14;
      }
      if (2 < lVar3) goto LAB_00287a08;
      if (lVar3 != 1) goto LAB_002878b0;
    }
    puVar4[-1] = (uchar)(uint)local_8;
LAB_002878b0:
    (*ivec)[0] = (uchar)uVar18;
    (*ivec)[4] = (uchar)uVar20;
    (*ivec)[1] = (uchar)(uVar18 >> 8);
    (*ivec)[2] = (uchar)(uVar18 >> 0x10);
    (*ivec)[3] = (uchar)(uVar18 >> 0x18);
    (*ivec)[5] = (uchar)(uVar20 >> 8);
    (*ivec)[6] = (uchar)(uVar20 >> 0x10);
    (*ivec)[7] = (uchar)(uVar20 >> 0x18);
    return;
  }
  local_8._0_4_ = uVar6;
  local_8._4_4_ = uVar19;
  if (-1 < (long)uVar17) {
    lVar3 = ((uVar17 >> 3) + 1) * 8;
    puVar4 = input + lVar3;
    puVar7 = input;
    puVar21 = output;
    do {
      input = puVar7 + 8;
      uVar23 = *(undefined8 *)puVar7;
      local_8 = CONCAT17((byte)(uVar12 >> 0x18) ^ (byte)((ulong)uVar23 >> 0x38),
                         CONCAT16((byte)(uVar12 >> 0x10) ^ (byte)((ulong)uVar23 >> 0x30),
                                  CONCAT15((byte)(uVar12 >> 8) ^ (byte)((ulong)uVar23 >> 0x28),
                                           CONCAT14((byte)uVar12 ^ (byte)((ulong)uVar23 >> 0x20),
                                                    CONCAT13((byte)(uVar16 >> 0x18) ^
                                                             (byte)((ulong)uVar23 >> 0x18),
                                                             CONCAT12((byte)(uVar16 >> 0x10) ^
                                                                      (byte)((ulong)uVar23 >> 0x10),
                                                                      CONCAT11((byte)(uVar16 >> 8) ^
                                                                               (byte)((ulong)uVar23
                                                                                     >> 8),
                                                                               (byte)uVar16 ^
                                                                               (byte)uVar23)))))));
      DES_encrypt3((uint *)&local_8,ks1,ks2,ks3);
      uVar16 = local_8 & 0xffffffff;
      uVar12 = local_8 >> 0x20;
      *puVar21 = (uchar)local_8;
      puVar21[4] = (uchar)(local_8 >> 0x20);
      puVar21[2] = (uchar)(local_8 >> 0x10);
      puVar21[5] = (uchar)(local_8 >> 0x28);
      puVar21[1] = (uchar)(local_8 >> 8);
      puVar21[3] = (uchar)(local_8 >> 0x18);
      puVar21[6] = (uchar)(local_8 >> 0x30);
      puVar21[7] = (uchar)(local_8 >> 0x38);
      puVar7 = input;
      puVar21 = puVar21 + 8;
    } while (input != puVar4);
    output = output + lVar3;
    uVar17 = length + -0x10 + (uVar17 >> 3) * -8;
    local_8._4_4_ = (uint)(local_8 >> 0x20);
  }
  if (uVar17 == 0xfffffffffffffff8) {
    uVar5 = (uchar)(uint)local_8;
    uVar14 = (uchar)((uint)local_8 >> 8);
    uVar13 = (uchar)((uint)local_8 >> 0x10);
    uVar10 = (uchar)local_8._4_4_;
    uVar15 = (uchar)((uint)local_8 >> 0x18);
    uVar9 = (uchar)(local_8._4_4_ >> 8);
    uVar8 = (uchar)(local_8._4_4_ >> 0x10);
    uVar2 = (uchar)(local_8._4_4_ >> 0x18);
    goto LAB_00287924;
  }
  lVar3 = uVar17 + 8;
  puVar4 = input + lVar3;
  if (lVar3 == 4) {
LAB_0028799c:
    pbVar1 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    uVar6 = (uint)*pbVar1 << 0x18;
LAB_002879a8:
    pbVar1 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    uVar6 = uVar6 | (uint)*pbVar1 << 0x10;
LAB_002879b4:
    pbVar1 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    uVar6 = uVar6 | (uint)*pbVar1 << 8;
LAB_00287710:
    local_8._0_4_ = (uint)local_8 ^ (puVar4[-1] | uVar6);
  }
  else {
    if (4 < lVar3) {
      if (lVar3 == 6) {
        uVar6 = 0;
LAB_00287980:
        pbVar1 = puVar4 + -1;
        puVar4 = puVar4 + -1;
        uVar6 = uVar6 | (uint)*pbVar1 << 8;
      }
      else {
        if (5 < lVar3) {
          if (lVar3 != 7) goto LAB_0028771c;
          pbVar1 = puVar4 + -1;
          puVar4 = input + 6;
          uVar6 = (uint)*pbVar1 << 0x10;
          goto LAB_00287980;
        }
        uVar6 = 0;
      }
      pbVar1 = puVar4 + -1;
      puVar4 = puVar4 + -1;
      local_8._4_4_ = local_8._4_4_ ^ (*pbVar1 | uVar6);
      goto LAB_0028799c;
    }
    if (lVar3 == 2) {
      uVar6 = 0;
      goto LAB_002879b4;
    }
    if (2 < lVar3) {
      uVar6 = 0;
      goto LAB_002879a8;
    }
    uVar6 = 0;
    if (lVar3 == 1) goto LAB_00287710;
  }
LAB_0028771c:
  DES_encrypt3((uint *)&local_8,ks1,ks2,ks3);
  uVar14 = (uchar)((uint)local_8 >> 8);
  uVar13 = (uchar)((uint)local_8 >> 0x10);
  uVar9 = (uchar)(local_8._4_4_ >> 8);
  uVar8 = (uchar)(local_8._4_4_ >> 0x10);
  uVar5 = (uchar)(uint)local_8;
  *output = uVar5;
  output[1] = uVar14;
  output[2] = uVar13;
  uVar15 = (uchar)((uint)local_8 >> 0x18);
  output[3] = uVar15;
  uVar10 = (uchar)local_8._4_4_;
  output[4] = uVar10;
  output[5] = uVar9;
  output[6] = uVar8;
  uVar2 = (uchar)(local_8._4_4_ >> 0x18);
  output[7] = uVar2;
LAB_00287924:
  auVar22[1] = uVar14;
  auVar22[0] = uVar5;
  auVar22[2] = uVar13;
  auVar22[3] = uVar15;
  auVar22[4] = uVar10;
  auVar22[5] = uVar9;
  auVar22[6] = uVar8;
  auVar22[7] = uVar2;
  *ivec = auVar22;
  return;
}

