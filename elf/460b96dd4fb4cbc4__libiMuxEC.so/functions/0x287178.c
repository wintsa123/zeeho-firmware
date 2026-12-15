// 功能：功能未能确认；可见对 DES_encrypt1 的调用。
// rea decompile_all
// name: DES_ncbc_encrypt
// address: 0x287178
// body: available
// range: 0x287178-0x2875e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DES_ncbc_encrypt(uchar *input,uchar *output,long length,DES_key_schedule *schedule,
                     DES_cblock *ivec,int enc)

{
  byte *pbVar1;
  uchar uVar2;
  uchar *puVar3;
  uchar uVar4;
  uint uVar5;
  uchar *puVar6;
  uchar uVar7;
  uchar uVar8;
  uchar uVar9;
  uchar uVar10;
  uchar uVar11;
  uchar uVar12;
  ulong uVar13;
  ulong uVar14;
  uchar *puVar15;
  uint *puVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  DES_cblock auVar22;
  undefined8 uVar23;
  uchar *local_30;
  undefined8 local_8;
  
  uVar14 = length - 8;
  uVar5 = *(uint *)*ivec;
  uVar13 = (ulong)uVar5;
  uVar19 = *(uint *)(*ivec + 4);
  uVar17 = (ulong)uVar19;
  if (enc == 0) {
    if ((long)uVar14 < 0) {
      local_30 = output;
    }
    else {
      lVar21 = ((uVar14 >> 3) + 1) * 8;
      local_30 = output + lVar21;
      puVar16 = (uint *)input;
      do {
        local_8 = *(ulong *)puVar16;
        uVar5 = *puVar16;
        uVar19 = puVar16[1];
        DES_encrypt1((uint *)&local_8,schedule,0);
        puVar3 = output + 8;
        puVar16 = puVar16 + 2;
        local_8._0_4_ = (uint)uVar13 ^ (uint)local_8;
        local_8._4_4_ = (uint)uVar17 ^ local_8._4_4_;
        output[4] = (uchar)local_8._4_4_;
        uVar17 = (ulong)uVar19;
        output[2] = (uchar)((uint)local_8 >> 0x10);
        output[5] = (uchar)(local_8._4_4_ >> 8);
        *output = (uchar)(uint)local_8;
        output[1] = (uchar)((uint)local_8 >> 8);
        output[3] = (uchar)((uint)local_8 >> 0x18);
        uVar13 = (ulong)uVar5;
        output[6] = (uchar)(local_8._4_4_ >> 0x10);
        output[7] = (uchar)(local_8._4_4_ >> 0x18);
        output = puVar3;
      } while (local_30 != puVar3);
      input = input + lVar21;
      uVar14 = length + -0x10 + (uVar14 >> 3) * -8;
    }
    uVar18 = uVar5;
    uVar20 = uVar19;
    if (uVar14 == 0xfffffffffffffff8) goto LAB_00287420;
    uVar18 = *(uint *)input;
    uVar20 = *(uint *)((long)input + 4);
    local_8._0_4_ = uVar18;
    local_8._4_4_ = uVar20;
    DES_encrypt1((uint *)&local_8,schedule,0);
    lVar21 = uVar14 + 8;
    uVar5 = uVar5 ^ (uint)local_8;
    uVar19 = uVar19 ^ local_8._4_4_;
    puVar3 = local_30 + lVar21;
    if (lVar21 == 4) {
      puVar6 = puVar3;
LAB_0028756c:
      puVar3 = puVar6 + -1;
      puVar6[-1] = (uchar)(uVar5 >> 0x18);
LAB_00287578:
      puVar3[-1] = (uchar)(uVar5 >> 0x10);
      puVar6 = puVar3 + -1;
LAB_00287584:
      puVar3 = puVar6 + -1;
      puVar6[-1] = (uchar)(uVar5 >> 8);
    }
    else {
      if (4 < lVar21) {
        if (lVar21 == 6) {
          puVar6 = puVar3;
LAB_00287558:
          puVar3 = puVar6 + -1;
          puVar6[-1] = (uchar)(uVar19 >> 8);
        }
        else if (5 < lVar21) {
          if (lVar21 != 7) goto LAB_00287420;
          puVar3[-1] = (uchar)(uVar19 >> 0x10);
          puVar6 = local_30 + 6;
          goto LAB_00287558;
        }
        puVar3[-1] = (uchar)uVar19;
        puVar6 = puVar3 + -1;
        goto LAB_0028756c;
      }
      if (lVar21 == 2) {
        puVar6 = puVar3;
        goto LAB_00287584;
      }
      if (2 < lVar21) goto LAB_00287578;
      if (lVar21 != 1) goto LAB_00287420;
    }
    puVar3[-1] = (uchar)uVar5;
LAB_00287420:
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
  local_8._0_4_ = uVar5;
  local_8._4_4_ = uVar19;
  if (-1 < (long)uVar14) {
    lVar21 = ((uVar14 >> 3) + 1) * 8;
    puVar3 = output + lVar21;
    puVar6 = output;
    puVar15 = input;
    do {
      uVar23 = *(undefined8 *)puVar15;
      output = puVar6 + 8;
      local_8 = CONCAT17((byte)(uVar17 >> 0x18) ^ (byte)((ulong)uVar23 >> 0x38),
                         CONCAT16((byte)(uVar17 >> 0x10) ^ (byte)((ulong)uVar23 >> 0x30),
                                  CONCAT15((byte)(uVar17 >> 8) ^ (byte)((ulong)uVar23 >> 0x28),
                                           CONCAT14((byte)uVar17 ^ (byte)((ulong)uVar23 >> 0x20),
                                                    CONCAT13((byte)(uVar13 >> 0x18) ^
                                                             (byte)((ulong)uVar23 >> 0x18),
                                                             CONCAT12((byte)(uVar13 >> 0x10) ^
                                                                      (byte)((ulong)uVar23 >> 0x10),
                                                                      CONCAT11((byte)(uVar13 >> 8) ^
                                                                               (byte)((ulong)uVar23
                                                                                     >> 8),
                                                                               (byte)uVar13 ^
                                                                               (byte)uVar23)))))));
      DES_encrypt1((uint *)&local_8,schedule,1);
      uVar13 = local_8 & 0xffffffff;
      uVar17 = local_8 >> 0x20;
      *puVar6 = (uchar)local_8;
      puVar6[4] = (uchar)(local_8 >> 0x20);
      puVar6[2] = (uchar)(local_8 >> 0x10);
      puVar6[5] = (uchar)(local_8 >> 0x28);
      puVar6[1] = (uchar)(local_8 >> 8);
      puVar6[3] = (uchar)(local_8 >> 0x18);
      puVar6[6] = (uchar)(local_8 >> 0x30);
      puVar6[7] = (uchar)(local_8 >> 0x38);
      puVar6 = output;
      puVar15 = puVar15 + 8;
    } while (output != puVar3);
    input = input + lVar21;
    uVar14 = length + -0x10 + (uVar14 >> 3) * -8;
    local_8._4_4_ = (uint)(local_8 >> 0x20);
  }
  if (uVar14 == 0xfffffffffffffff8) {
    uVar4 = (uchar)(uint)local_8;
    uVar11 = (uchar)((uint)local_8 >> 8);
    uVar10 = (uchar)((uint)local_8 >> 0x10);
    uVar9 = (uchar)local_8._4_4_;
    uVar12 = (uchar)((uint)local_8 >> 0x18);
    uVar8 = (uchar)(local_8._4_4_ >> 8);
    uVar7 = (uchar)(local_8._4_4_ >> 0x10);
    uVar2 = (uchar)(local_8._4_4_ >> 0x18);
    goto LAB_00287494;
  }
  lVar21 = uVar14 + 8;
  puVar3 = input + lVar21;
  if (lVar21 == 4) {
LAB_0028750c:
    pbVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    uVar5 = (uint)*pbVar1 << 0x18;
LAB_00287518:
    pbVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    uVar5 = uVar5 | (uint)*pbVar1 << 0x10;
LAB_00287524:
    pbVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    uVar5 = uVar5 | (uint)*pbVar1 << 8;
LAB_00287290:
    local_8._0_4_ = (uint)local_8 ^ (puVar3[-1] | uVar5);
  }
  else {
    if (4 < lVar21) {
      if (lVar21 == 6) {
        uVar5 = 0;
LAB_002874f0:
        pbVar1 = puVar3 + -1;
        puVar3 = puVar3 + -1;
        uVar5 = uVar5 | (uint)*pbVar1 << 8;
      }
      else {
        if (5 < lVar21) {
          if (lVar21 != 7) goto LAB_0028729c;
          pbVar1 = puVar3 + -1;
          puVar3 = input + 6;
          uVar5 = (uint)*pbVar1 << 0x10;
          goto LAB_002874f0;
        }
        uVar5 = 0;
      }
      pbVar1 = puVar3 + -1;
      puVar3 = puVar3 + -1;
      local_8._4_4_ = local_8._4_4_ ^ (*pbVar1 | uVar5);
      goto LAB_0028750c;
    }
    if (lVar21 == 2) {
      uVar5 = 0;
      goto LAB_00287524;
    }
    if (2 < lVar21) {
      uVar5 = 0;
      goto LAB_00287518;
    }
    uVar5 = 0;
    if (lVar21 == 1) goto LAB_00287290;
  }
LAB_0028729c:
  DES_encrypt1((uint *)&local_8,schedule,1);
  uVar11 = (uchar)((uint)local_8 >> 8);
  uVar10 = (uchar)((uint)local_8 >> 0x10);
  uVar8 = (uchar)(local_8._4_4_ >> 8);
  uVar7 = (uchar)(local_8._4_4_ >> 0x10);
  uVar4 = (uchar)(uint)local_8;
  *output = uVar4;
  output[1] = uVar11;
  output[2] = uVar10;
  uVar12 = (uchar)((uint)local_8 >> 0x18);
  output[3] = uVar12;
  uVar9 = (uchar)local_8._4_4_;
  output[4] = uVar9;
  output[5] = uVar8;
  output[6] = uVar7;
  uVar2 = (uchar)(local_8._4_4_ >> 0x18);
  output[7] = uVar2;
LAB_00287494:
  auVar22[1] = uVar11;
  auVar22[0] = uVar4;
  auVar22[2] = uVar10;
  auVar22[3] = uVar12;
  auVar22[4] = uVar9;
  auVar22[5] = uVar8;
  auVar22[6] = uVar7;
  auVar22[7] = uVar2;
  *ivec = auVar22;
  return;
}

