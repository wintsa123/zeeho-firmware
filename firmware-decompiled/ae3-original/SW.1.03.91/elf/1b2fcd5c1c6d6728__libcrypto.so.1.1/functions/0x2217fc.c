// 功能：功能未能确认；可见对 EVP_CIPHER_key_length、EVP_CIPHER_iv_length 的调用。
// rea decompile_all
// name: EVP_BytesToKey
// address: 0x2217fc
// body: available
// range: 0x2217fc-0x221a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_BytesToKey(EVP_CIPHER *type,EVP_MD *md,uchar *salt,uchar *data,int datal,int count,
                  uchar *key,uchar *iv)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  EVP_MD_CTX *ctx;
  long lVar5;
  undefined8 uVar6;
  uchar *puVar7;
  uchar *puVar8;
  int iVar9;
  uint uVar10;
  uint local_44;
  uchar local_40 [64];
  
  local_44 = 0;
  iVar1 = EVP_CIPHER_key_length(type);
  iVar2 = EVP_CIPHER_iv_length(type);
  if (iVar1 < 0x41) goto LAB_00221868;
  pcVar4 = "assertion failed: nkey <= EVP_MAX_KEY_LENGTH";
  uVar6 = 0x56;
  while( true ) {
    iVar2 = OPENSSL_die(pcVar4,"crypto/evp/evp_key.c",uVar6);
LAB_00221868:
    if (iVar2 < 0x11) break;
    pcVar4 = "assertion failed: niv <= EVP_MAX_IV_LENGTH";
    uVar6 = 0x57;
  }
  if (data != (uchar *)0x0) {
    ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
    if (ctx == (EVP_MD_CTX *)0x0) {
LAB_002218a4:
      iVar1 = 0;
    }
    else {
      iVar9 = 0;
      do {
        iVar3 = EVP_DigestInit_ex(ctx,md,(ENGINE *)0x0);
        if (((iVar3 == 0) ||
            ((((iVar9 != 0 && (iVar3 = EVP_DigestUpdate(ctx,local_40,(ulong)local_44), iVar3 == 0))
              || (iVar3 = EVP_DigestUpdate(ctx,data,(long)datal), iVar3 == 0)) ||
             ((salt != (uchar *)0x0 && (iVar3 = EVP_DigestUpdate(ctx,salt,8), iVar3 == 0)))))) ||
           (iVar3 = EVP_DigestFinal_ex(ctx,local_40,&local_44), iVar3 == 0)) goto LAB_002218a4;
        for (uVar10 = 1; uVar10 < (uint)count; uVar10 = uVar10 + 1) {
          iVar3 = EVP_DigestInit_ex(ctx,md,(ENGINE *)0x0);
          if (((iVar3 == 0) || (iVar3 = EVP_DigestUpdate(ctx,local_40,(ulong)local_44), iVar3 == 0))
             || (iVar3 = EVP_DigestFinal_ex(ctx,local_40,&local_44), iVar3 == 0)) goto LAB_002218a4;
        }
        puVar8 = iv;
        if (iVar1 == 0) {
          uVar10 = 0;
        }
        else {
          lVar5 = 0;
          puVar7 = key;
          do {
            uVar10 = (uint)lVar5;
            iVar3 = iVar1 - uVar10;
            if (local_44 == uVar10) {
              iVar1 = iVar3;
              uVar10 = local_44;
              if (iVar2 != 0) goto LAB_00221a0c;
              goto LAB_00221a30;
            }
            key = puVar7;
            if (puVar7 != (uchar *)0x0) {
              key = puVar7 + 1;
              *puVar7 = local_40[lVar5];
            }
            lVar5 = lVar5 + 1;
            uVar10 = uVar10 + 1;
            puVar7 = key;
          } while (iVar1 != (int)lVar5);
        }
        if (iVar2 == 0) break;
        iVar3 = 0;
        puVar7 = key;
LAB_00221a0c:
        do {
          iv = puVar8;
          iVar1 = iVar3;
          if (local_44 == uVar10) break;
          if (puVar8 != (uchar *)0x0) {
            iv = puVar8 + 1;
            *puVar8 = local_40[uVar10];
          }
          iVar2 = iVar2 + -1;
          puVar8 = iv;
          uVar10 = uVar10 + 1;
        } while (iVar2 != 0);
LAB_00221a30:
        iVar9 = iVar9 + 1;
        key = puVar7;
      } while (iVar2 != 0 || iVar1 != 0);
      iVar1 = EVP_CIPHER_key_length(type);
    }
    EVP_MD_CTX_free(ctx);
    OPENSSL_cleanse(local_40,0x40);
  }
  return iVar1;
}

