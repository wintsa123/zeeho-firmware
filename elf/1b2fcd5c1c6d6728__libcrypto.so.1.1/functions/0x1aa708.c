// 功能：功能未能确认；可见对 BN_num_bits、CRYPTO_malloc 的调用。
// rea decompile_all
// name: BN_generate_dsa_nonce
// address: 0x1aa708
// body: available
// range: 0x1aa708-0x1aa903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool BN_generate_dsa_nonce
               (BIGNUM *param_1,BIGNUM *param_2,undefined8 *param_3,void *param_4,size_t param_5,
               BN_CTX *param_6)

{
  uint num;
  bool bVar1;
  int iVar2;
  uchar *s;
  BIGNUM *pBVar3;
  uint uVar4;
  ulong __n;
  uint local_1bc;
  undefined1 auStack_1b8 [64];
  uchar auStack_178 [64];
  undefined1 auStack_138 [96];
  SHA512_CTX SStack_d8;
  
  iVar2 = BN_num_bits(param_2);
  num = (iVar2 + 7) / 8 + 8;
  s = CRYPTO_malloc(num,"crypto/bn/bn_rand.c",0xdf);
  if (s != (uchar *)0x0) {
    __n = (ulong)(uint)(*(int *)(param_3 + 1) * 8);
    if ((uint)(*(int *)(param_3 + 1) * 8) < 0x61) {
      memcpy(auStack_138,(void *)*param_3,__n);
      memset(auStack_138 + __n,0,0x60 - __n);
      for (local_1bc = 0; local_1bc < num; local_1bc = local_1bc + uVar4) {
        iVar2 = RAND_priv_bytes(auStack_1b8,0x40);
        if (iVar2 != 1) goto LAB_001aa778;
        SHA512_Init(&SStack_d8);
        SHA512_Update(&SStack_d8,&local_1bc,4);
        SHA512_Update(&SStack_d8,auStack_138,0x60);
        SHA512_Update(&SStack_d8,param_4,param_5);
        SHA512_Update(&SStack_d8,auStack_1b8,0x40);
        SHA512_Final(auStack_178,&SStack_d8);
        uVar4 = num - local_1bc;
        if (0x40 < uVar4) {
          uVar4 = 0x40;
        }
        memcpy(s + local_1bc,auStack_178,(ulong)uVar4);
      }
      pBVar3 = BN_bin2bn(s,num,param_1);
      if (pBVar3 != (BIGNUM *)0x0) {
        iVar2 = BN_div((BIGNUM *)0x0,param_1,param_1,param_2,param_6);
        bVar1 = iVar2 == 1;
        goto LAB_001aa77c;
      }
    }
    else {
      ERR_put_error(3,0x8c,0x75,"crypto/bn/bn_rand.c",0xeb);
    }
  }
LAB_001aa778:
  bVar1 = false;
LAB_001aa77c:
  CRYPTO_free(s);
  OPENSSL_cleanse(auStack_138,0x60);
  return bVar1;
}

