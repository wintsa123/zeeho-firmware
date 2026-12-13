// 功能：功能未能确认；检查 uVar6 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: EVP_DecodeUpdate
// address: 0x220420
// body: available
// range: 0x220420-0x22060b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_DecodeUpdate(EVP_ENCODE_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint extraout_w11;
  uint uVar7;
  ulong uVar8;
  ulong extraout_x11;
  int extraout_w12;
  ulong uVar9;
  ulong extraout_x12;
  int extraout_w13;
  undefined *puVar10;
  undefined *extraout_x13;
  int extraout_w14;
  int extraout_w14_00;
  int iVar11;
  uchar *puVar12;
  uchar *extraout_x15;
  EVP_ENCODE_CTX *extraout_x18;
  EVP_ENCODE_CTX *extraout_x18_00;
  byte *pbVar13;
  byte *pbVar14;
  
  uVar8 = (ulong)(uint)inl;
  puVar12 = ctx->enc_data;
  uVar6 = ctx->num;
  if (((int)uVar6 < 1) || (puVar12[(long)(int)uVar6 + -1] != '=')) {
    uVar9 = 0;
  }
  else if (uVar6 == 1) {
    uVar9 = 1;
  }
  else {
    uVar9 = (ulong)((puVar12[(long)(int)uVar6 + -2] == '=') + 1);
  }
  if (inl == 0) {
    iVar11 = 0;
    uVar7 = 0;
    goto LAB_002204f8;
  }
  puVar10 = &DAT_002b8c6c;
  if ((ctx->expect_nl & 2U) == 0) {
    puVar10 = &DAT_002b8bec;
  }
  iVar11 = 0;
  pbVar13 = in;
  while (iVar5 = (int)uVar9, uVar4 = uVar6, (int)pbVar13 - (int)in < (int)uVar8) {
    pbVar14 = pbVar13 + 1;
    bVar1 = *pbVar13;
    if (((char)bVar1 < '\0') || (bVar2 = puVar10[bVar1], bVar2 == 0xff)) goto LAB_00220554;
    if (bVar1 == 0x3d) {
      uVar9 = (ulong)(iVar5 + 1U);
      if (iVar5 + 1U == 3) goto LAB_00220554;
LAB_00220584:
      iVar5 = (int)uVar9;
      if (bVar2 == 0xf2) {
LAB_00220574:
        if ((int)uVar6 < 1) {
          uVar7 = 0;
          goto LAB_002204f8;
        }
        bVar3 = true;
        goto LAB_002204c4;
      }
      if ((bVar2 | 0x13) != 0xf3) {
        if (0x3f < (int)uVar6) goto LAB_00220554;
        puVar12[(int)uVar6] = bVar1;
        uVar6 = uVar6 + 1;
      }
    }
    else {
      if (iVar5 == 0) goto LAB_00220584;
      if ((bVar2 | 0x13) != 0xf3) goto LAB_00220554;
      if (bVar2 == 0xf2) goto LAB_00220574;
    }
    pbVar13 = pbVar14;
    if (uVar6 == 0x40) {
      iVar5 = FUN_0022001c(ctx,out,puVar12);
      ctx = extraout_x18_00;
      iVar11 = extraout_w14_00;
      if (iVar5 < 0 || iVar5 < (int)extraout_x12) goto LAB_00220604;
      iVar5 = iVar5 - (int)extraout_x12;
      uVar6 = 0;
      iVar11 = extraout_w14_00 + iVar5;
      out = out + iVar5;
      uVar8 = extraout_x11;
      uVar9 = extraout_x12;
      puVar10 = extraout_x13;
      puVar12 = extraout_x15;
    }
  }
  if (0 < (int)uVar6) {
    bVar3 = false;
LAB_002204c4:
    if ((uVar6 & 3) == 0) {
      iVar5 = FUN_0022001c(ctx,out,puVar12);
      ctx = extraout_x18;
      iVar11 = extraout_w14;
      if (iVar5 < 0 || iVar5 < extraout_w12) {
LAB_00220604:
        uVar6 = 0;
LAB_00220554:
        uVar7 = 0xffffffff;
        goto LAB_002204f8;
      }
      uVar6 = 0;
      iVar11 = extraout_w14 + (iVar5 - extraout_w12);
      uVar7 = extraout_w11;
      iVar5 = extraout_w12;
      uVar4 = 0;
      if (extraout_w13 != 0) goto LAB_002204f8;
    }
    else if (bVar3) goto LAB_00220554;
  }
  uVar6 = uVar4;
  uVar7 = (uint)(uVar6 != 0 || iVar5 == 0);
LAB_002204f8:
  *outl = iVar11;
  ctx->num = uVar6;
  return uVar7;
}

