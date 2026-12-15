// 功能：功能未能确认；可见对 OPENSSL_die、memcpy 的调用。
// rea decompile_all
// name: EVP_EncodeUpdate
// address: 0x2201f4
// body: available
// range: 0x2201f4-0x2203a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void EVP_EncodeUpdate(EVP_ENCODE_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  ulong uVar5;
  ulong extraout_x8;
  undefined1 extraout_w9;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  auVar8._8_8_ = out;
  auVar8._0_8_ = ctx;
  uVar7 = (ulong)(uint)inl;
  *outl = 0;
  if (inl < 1) {
    return;
  }
  iVar1 = ctx->length;
  if (0x50 < iVar1) {
    outl = (int *)&DAT_000000ab;
    auVar8 = OPENSSL_die("assertion failed: ctx->length <= (int)sizeof(ctx->enc_data)",
                         "crypto/evp/encode.c");
  }
  puVar3 = auVar8._8_8_;
  iVar2 = *auVar8._0_8_;
  uVar6 = uVar7 & 0xffffffff;
  iVar1 = iVar1 - iVar2;
  iVar4 = (int)uVar7;
  if (iVar4 < iVar1) {
    memcpy(ctx->enc_data + iVar2,in,(long)iVar4);
    ctx->num = ctx->num + iVar4;
  }
  else {
    if (iVar2 == 0) {
      uVar7 = 0;
    }
    else {
      memcpy(ctx->enc_data + iVar2,in,(long)iVar1);
      uVar6 = (ulong)(uint)(iVar4 - iVar1);
      in = in + iVar1;
      iVar1 = FUN_0021ff30(ctx,puVar3,ctx->enc_data,ctx->length);
      uVar7 = (ulong)iVar1;
      puVar3 = puVar3 + uVar7;
      ctx->num = 0;
      if ((ctx->expect_nl & 1U) == 0) {
        uVar7 = uVar7 + 1;
        *puVar3 = 10;
        puVar3 = puVar3 + 1;
      }
      *puVar3 = 0;
    }
    uVar5 = 0x7fffffff;
    while (iVar1 = (int)uVar6, ctx->length <= iVar1) {
      if (uVar5 < uVar7) goto LAB_0022030c;
      iVar2 = FUN_0021ff30(ctx,puVar3,in);
      puVar3 = puVar3 + iVar2;
      uVar7 = uVar7 + (long)iVar2;
      uVar6 = (ulong)(uint)(iVar1 - ctx->length);
      in = in + ctx->length;
      if ((ctx->expect_nl & 1U) == 0) {
        *puVar3 = extraout_w9;
        uVar7 = uVar7 + 1;
        puVar3 = puVar3 + 1;
      }
      *puVar3 = 0;
      uVar5 = extraout_x8;
    }
    if (uVar5 < uVar7) {
LAB_0022030c:
      *outl = 0;
    }
    else {
      if (iVar1 != 0) {
        memcpy(ctx->enc_data,in,(long)iVar1);
      }
      ctx->num = iVar1;
      *outl = (int)uVar7;
    }
  }
  return;
}

