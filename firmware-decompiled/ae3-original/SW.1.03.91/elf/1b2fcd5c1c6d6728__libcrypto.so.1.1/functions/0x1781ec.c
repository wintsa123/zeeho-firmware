// 功能：功能未能确认；可见对 OPENSSL_die、AES_encrypt 的调用。
// rea decompile_all
// name: AES_ige_encrypt
// address: 0x1781ec
// body: available
// range: 0x1781ec-0x1784cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AES_ige_encrypt(uchar *in,uchar *out,size_t length,AES_KEY *key,uchar *ivec,int enc)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *unaff_x21;
  AES_KEY *unaff_x23;
  ulong *puVar7;
  undefined1 auVar8 [16];
  ulong local_10;
  ulong local_8;
  
  auVar8._8_8_ = out;
  auVar8._0_8_ = in;
  if (length == 0) {
    return;
  }
  if ((in == (uchar *)0x0 || out == (uchar *)0x0) ||
     (unaff_x21 = (ulong *)ivec, unaff_x23 = key, key == (AES_KEY *)0x0 || ivec == (uchar *)0x0)) {
    length = 0x2f;
    auVar8 = OPENSSL_die("assertion failed: in && out && key && ivec","crypto/aes/aes_ige.c");
  }
  if (1 < (uint)enc) {
    length = 0x30;
    auVar8 = OPENSSL_die("assertion failed: (AES_ENCRYPT == enc) || (AES_DECRYPT == enc)",
                         "crypto/aes/aes_ige.c");
  }
  if ((length & 0xf) != 0) {
    length = 0x31;
    auVar8 = OPENSSL_die("assertion failed: (length % AES_BLOCK_SIZE) == 0","crypto/aes/aes_ige.c");
  }
  uVar3 = auVar8._8_8_;
  uVar5 = length & 0xfffffffffffffff0;
  if (enc == 1) {
    if ((auVar8._0_8_ == uVar3) || ((((ulong)in | uVar3 | (ulong)ivec) & 7) != 0)) {
      local_10 = *unaff_x21;
      local_8 = unaff_x21[1];
      puVar4 = (ulong *)(in + uVar5);
      uVar3 = unaff_x21[3];
      uVar5 = unaff_x21[2];
      for (; (ulong *)in != puVar4; in = (uchar *)((long)in + 0x10)) {
        uVar1 = *(ulong *)in;
        uVar2 = *(ulong *)((long)in + 8);
        local_10 = local_10 ^ uVar1;
        local_8 = local_8 ^ uVar2;
        AES_encrypt((uchar *)&local_10,(uchar *)&local_10,unaff_x23);
        local_10 = local_10 ^ uVar5;
        local_8 = local_8 ^ uVar3;
        *(ulong *)out = local_10;
        *(ulong *)((long)out + 8) = local_8;
        out = (uchar *)((long)out + 0x10);
        uVar3 = uVar2;
        uVar5 = uVar1;
      }
      *unaff_x21 = local_10;
      unaff_x21[1] = local_8;
      unaff_x21[2] = uVar5;
      unaff_x21[3] = uVar3;
      return;
    }
    puVar4 = (ulong *)in;
    puVar7 = (ulong *)((long)ivec + 0x10);
    while (puVar6 = puVar4, puVar6 != (ulong *)(in + uVar5)) {
      *(ulong *)out = *puVar6 ^ *(ulong *)ivec;
      *(ulong *)((long)out + 8) = puVar6[1] ^ *(ulong *)((long)ivec + 8);
      AES_encrypt(out,out,unaff_x23);
      *(ulong *)out = *(ulong *)out ^ *puVar7;
      *(ulong *)((long)out + 8) = *(ulong *)((long)out + 8) ^ puVar7[1];
      ivec = out;
      out = (uchar *)((long)out + 0x10);
      puVar7 = puVar6;
      puVar4 = puVar6 + 2;
    }
    uVar3 = *(ulong *)((long)ivec + 8);
    *unaff_x21 = *(ulong *)ivec;
    unaff_x21[1] = uVar3;
    uVar3 = *puVar7;
    uVar5 = puVar7[1];
  }
  else {
    if ((auVar8._0_8_ == uVar3) || ((((ulong)in | uVar3 | (ulong)ivec) & 7) != 0)) {
      puVar4 = (ulong *)(in + uVar5);
      local_10 = unaff_x21[2];
      local_8 = unaff_x21[3];
      uVar3 = unaff_x21[1];
      uVar5 = *unaff_x21;
      for (; (ulong *)in != puVar4; in = (uchar *)((long)in + 0x10)) {
        uVar1 = *(ulong *)in;
        uVar2 = *(ulong *)((long)in + 8);
        local_10 = uVar1 ^ local_10;
        local_8 = uVar2 ^ local_8;
        AES_decrypt((uchar *)&local_10,(uchar *)&local_10,unaff_x23);
        local_10 = local_10 ^ uVar5;
        local_8 = local_8 ^ uVar3;
        *(ulong *)out = local_10;
        *(ulong *)((long)out + 8) = local_8;
        out = (uchar *)((long)out + 0x10);
        uVar3 = uVar2;
        uVar5 = uVar1;
      }
      *unaff_x21 = uVar5;
      unaff_x21[1] = uVar3;
      unaff_x21[2] = local_10;
      unaff_x21[3] = local_8;
      return;
    }
    puVar4 = (ulong *)((long)ivec + 0x10);
    puVar7 = (ulong *)in;
    while (puVar6 = puVar7, puVar6 != (ulong *)(in + uVar5)) {
      local_10 = *puVar6 ^ *puVar4;
      local_8 = puVar6[1] ^ puVar4[1];
      AES_decrypt((uchar *)&local_10,out,unaff_x23);
      *(ulong *)out = *(ulong *)out ^ *(ulong *)ivec;
      *(ulong *)((long)out + 8) = *(ulong *)((long)out + 8) ^ *(ulong *)((long)ivec + 8);
      puVar4 = (ulong *)out;
      out = (uchar *)((long)out + 0x10);
      ivec = (uchar *)puVar6;
      puVar7 = puVar6 + 2;
    }
    uVar3 = *(ulong *)((long)ivec + 8);
    *unaff_x21 = *(ulong *)ivec;
    unaff_x21[1] = uVar3;
    uVar3 = *puVar4;
    uVar5 = puVar4[1];
  }
  unaff_x21[2] = uVar3;
  unaff_x21[3] = uVar5;
  return;
}

