// 功能：功能未能确认；可见对 OPENSSL_die、AES_encrypt 的调用。
// rea decompile_all
// name: AES_bi_ige_encrypt
// address: 0x1784d0
// body: available
// range: 0x1784d0-0x1787cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AES_bi_ige_encrypt(uchar *in,uchar *out,size_t length,AES_KEY *key,AES_KEY *key2,uchar *ivec,
                       int enc)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char *pcVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  uchar *puVar7;
  uchar *puVar8;
  uchar *unaff_x20;
  uchar *puVar9;
  ulong uVar10;
  AES_KEY *unaff_x22;
  undefined8 *puVar11;
  uchar *puVar12;
  uchar *puVar13;
  undefined1 auVar14 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  auVar14._8_8_ = out;
  auVar14._0_8_ = in;
  uVar6 = (ulong)(uint)enc;
  if ((in != (uchar *)0x0 && out != (uchar *)0x0) &&
     (unaff_x20 = ivec, unaff_x22 = key, key != (AES_KEY *)0x0 && ivec != (uchar *)0x0))
  goto LAB_00178524;
  pcVar3 = "assertion failed: in && out && key && ivec";
  length = 0xb7;
  key = unaff_x22;
  while( true ) {
    while( true ) {
      auVar14 = OPENSSL_die(pcVar3,"crypto/aes/aes_ige.c");
LAB_00178524:
      lVar5 = auVar14._8_8_;
      if ((uint)uVar6 < 2) break;
      pcVar3 = "assertion failed: (AES_ENCRYPT == enc) || (AES_DECRYPT == enc)";
      length = 0xb8;
    }
    if ((length & 0xf) == 0) break;
    pcVar3 = "assertion failed: (length % AES_BLOCK_SIZE) == 0";
    length = 0xb9;
  }
  uVar10 = length >> 4;
  if ((uint)uVar6 == 1) {
    puVar7 = ivec + 0x10;
    while( true ) {
      puVar8 = auVar14._8_8_;
      puVar11 = auVar14._0_8_;
      if (puVar8 == (uchar *)(lVar5 + uVar10 * 0x10)) break;
      lVar4 = 0;
      do {
        puVar8[lVar4] = *(byte *)((long)puVar11 + lVar4) ^ unaff_x20[lVar4];
        lVar4 = lVar4 + 1;
      } while (lVar4 != 0x10);
      AES_encrypt(puVar8,puVar8,key);
      lVar4 = 0;
      do {
        puVar8[lVar4] = puVar8[lVar4] ^ puVar7[lVar4];
        lVar4 = lVar4 + 1;
      } while (lVar4 != 0x10);
      local_10 = *puVar11;
      uStack_8 = puVar11[1];
      auVar14._8_8_ = puVar8 + 0x10;
      auVar14._0_8_ = puVar11 + 2;
      unaff_x20 = puVar8;
      puVar7 = (uchar *)&local_10;
    }
    puVar7 = puVar8;
    puVar12 = ivec + 0x20;
    puVar13 = ivec + 0x30;
    while (puVar7 != puVar8 + uVar10 * -0x10) {
      local_20 = *(undefined8 *)(puVar7 + -0x10);
      uStack_18 = *(undefined8 *)(puVar7 + -8);
      puVar9 = puVar7 + -0x10;
      lVar5 = 0;
      do {
        lVar4 = lVar5 + 1;
        puVar7[lVar5 + -0x10] = puVar7[lVar5 + -0x10] ^ puVar12[lVar5];
        lVar5 = lVar4;
      } while (lVar4 != 0x10);
      AES_encrypt(puVar9,puVar9,key);
      lVar5 = 0;
      do {
        lVar4 = lVar5 + 1;
        puVar7[lVar5 + -0x10] = puVar7[lVar5 + -0x10] ^ puVar13[lVar5];
        lVar5 = lVar4;
      } while (lVar4 != 0x10);
      local_10 = local_20;
      uStack_8 = uStack_18;
      puVar7 = puVar9;
      puVar12 = puVar9;
      puVar13 = (uchar *)&local_10;
    }
  }
  else {
    puVar7 = (uchar *)(lVar5 + length);
    puVar8 = puVar7;
    puVar11 = (undefined8 *)(auVar14._0_8_ + length);
    puVar12 = ivec + 0x20;
    puVar13 = ivec + 0x30;
    while (puVar8 != puVar7 + uVar10 * -0x10) {
      uVar1 = puVar11[-2];
      uVar2 = puVar11[-1];
      puVar9 = puVar8 + -0x10;
      local_20 = uVar1;
      uStack_18 = uVar2;
      lVar5 = 0;
      do {
        *(byte *)((long)&local_20 + lVar5) = *(byte *)((long)&local_20 + lVar5) ^ puVar13[lVar5];
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0x10);
      AES_decrypt((uchar *)&local_20,puVar9,key);
      lVar5 = 0;
      do {
        lVar4 = lVar5 + 1;
        puVar8[lVar5 + -0x10] = puVar8[lVar5 + -0x10] ^ puVar12[lVar5];
        lVar5 = lVar4;
      } while (lVar4 != 0x10);
      local_10 = uVar1;
      uStack_8 = uVar2;
      puVar8 = puVar9;
      puVar11 = puVar11 + -2;
      puVar12 = (uchar *)&local_10;
      puVar13 = puVar9;
    }
    puVar7 = puVar8;
    puVar12 = ivec + 0x10;
    while (puVar13 = puVar7, puVar13 != puVar8 + uVar10 * 0x10) {
      uVar1 = *(undefined8 *)puVar13;
      uVar2 = *(undefined8 *)(puVar13 + 8);
      local_20 = uVar1;
      uStack_18 = uVar2;
      lVar5 = 0;
      do {
        *(byte *)((long)&local_20 + lVar5) = *(byte *)((long)&local_20 + lVar5) ^ puVar12[lVar5];
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0x10);
      AES_decrypt((uchar *)&local_20,puVar13,key);
      lVar5 = 0;
      do {
        puVar13[lVar5] = puVar13[lVar5] ^ unaff_x20[lVar5];
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0x10);
      local_10 = uVar1;
      uStack_8 = uVar2;
      unaff_x20 = (uchar *)&local_10;
      puVar12 = puVar13;
      puVar7 = puVar13 + 0x10;
    }
  }
  return;
}

