// 功能：功能未能确认；可见对 EVP_MD_CTX_new、EVP_MD_block_size 的调用。
// rea decompile_all
// name: PKCS12_key_gen_uni
// address: 0x241378
// body: available
// range: 0x241378-0x24170b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS12_key_gen_uni(uchar *pass,int passlen,uchar *salt,int saltlen,int id,int iter,int n,
                      uchar *out,EVP_MD *md_type)

{
  int num;
  int iVar1;
  int iVar2;
  int num_00;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  EVP_MD_CTX *ctx;
  void *d;
  uchar *md;
  void *ptr;
  void *d_00;
  long lVar7;
  void *pvVar8;
  undefined1 local_3c;
  uchar *local_10;
  
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx != (EVP_MD_CTX *)0x0) {
    iVar2 = EVP_MD_block_size(md_type);
    num_00 = EVP_MD_size(md_type);
    if (-1 < num_00 && 0 < iVar2) {
      d = CRYPTO_malloc(iVar2,"crypto/pkcs12/p12_key.c",0x6a);
      md = CRYPTO_malloc(num_00,"crypto/pkcs12/p12_key.c",0x6b);
      ptr = CRYPTO_malloc(iVar2 + 1,"crypto/pkcs12/p12_key.c",0x6c);
      iVar4 = 0;
      if (iVar2 != 0) {
        iVar4 = (iVar2 + saltlen + -1) / iVar2;
      }
      iVar4 = iVar4 * iVar2;
      if (passlen == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        if (iVar2 != 0) {
          iVar6 = (iVar2 + passlen + -1) / iVar2;
        }
        iVar6 = iVar6 * iVar2;
      }
      num = iVar6 + iVar4;
      d_00 = CRYPTO_malloc(num,"crypto/pkcs12/p12_key.c",0x73);
      if ((d != (void *)0x0 && md != (uchar *)0x0) && (ptr != (void *)0x0 && d_00 != (void *)0x0)) {
        lVar7 = 0;
        do {
          local_3c = (undefined1)id;
          *(undefined1 *)((long)d + lVar7) = local_3c;
          lVar7 = lVar7 + 1;
        } while ((int)lVar7 < iVar2);
        for (lVar7 = 0; iVar3 = (int)lVar7, iVar3 < iVar4; lVar7 = lVar7 + 1) {
          iVar1 = 0;
          if (saltlen != 0) {
            iVar1 = iVar3 / saltlen;
          }
          *(uchar *)((long)d_00 + lVar7) = salt[iVar3 - iVar1 * saltlen];
        }
        lVar7 = 0;
        if (iVar4 < 0) {
          iVar4 = 0;
        }
        for (; iVar3 = (int)lVar7, iVar3 < iVar6; lVar7 = lVar7 + 1) {
          iVar1 = 0;
          if (passlen != 0) {
            iVar1 = iVar3 / passlen;
          }
          *(uchar *)((long)d_00 + lVar7 + iVar4) = pass[iVar3 - iVar1 * passlen];
        }
        local_10 = out;
        while ((((iVar4 = EVP_DigestInit_ex(ctx,md_type,(ENGINE *)0x0), iVar4 != 0 &&
                 (iVar4 = EVP_DigestUpdate(ctx,d,(long)iVar2), iVar4 != 0)) &&
                (iVar4 = EVP_DigestUpdate(ctx,d_00,(long)num), iVar4 != 0)) &&
               (iVar4 = EVP_DigestFinal_ex(ctx,md,(uint *)0x0), iVar4 != 0))) {
          for (iVar4 = 1; iVar4 < iter; iVar4 = iVar4 + 1) {
            iVar6 = EVP_DigestInit_ex(ctx,md_type,(ENGINE *)0x0);
            if (((iVar6 == 0) || (iVar6 = EVP_DigestUpdate(ctx,md,(long)num_00), iVar6 == 0)) ||
               (iVar6 = EVP_DigestFinal_ex(ctx,md,(uint *)0x0), iVar6 == 0)) goto LAB_0024167c;
          }
          iVar4 = n;
          if (num_00 < n) {
            iVar4 = num_00;
          }
          memcpy(local_10,md,(long)iVar4);
          if (n <= num_00) {
            iVar2 = 1;
            goto LAB_00241698;
          }
          n = n - num_00;
          local_10 = local_10 + num_00;
          lVar7 = 0;
          do {
            iVar4 = 0;
            if (num_00 != 0) {
              iVar4 = (int)lVar7 / num_00;
            }
            *(uchar *)((long)ptr + lVar7) = md[(int)lVar7 - iVar4 * num_00];
            lVar7 = lVar7 + 1;
          } while ((int)lVar7 < iVar2);
          pvVar8 = d_00;
          for (iVar4 = 0; iVar4 < num; iVar4 = iVar4 + iVar2) {
            lVar7 = (long)(iVar2 + -1);
            uVar5 = 1;
            do {
              uVar5 = uVar5 + (uint)*(byte *)((long)pvVar8 + lVar7) +
                              (uint)*(byte *)((long)ptr + lVar7);
              *(char *)((long)pvVar8 + lVar7) = (char)uVar5;
              lVar7 = lVar7 + -1;
              uVar5 = uVar5 >> 8;
            } while ((int)lVar7 != -1);
            pvVar8 = (void *)((long)pvVar8 + (long)iVar2);
          }
        }
      }
      goto LAB_0024167c;
    }
  }
  md = (uchar *)0x0;
  d_00 = (void *)0x0;
  d = (void *)0x0;
  ptr = (void *)0x0;
LAB_0024167c:
  iVar2 = 0;
  ERR_put_error(0x23,0x6f,0x41,"crypto/pkcs12/p12_key.c",0xa5);
LAB_00241698:
  CRYPTO_free(md);
  CRYPTO_free(ptr);
  CRYPTO_free(d);
  CRYPTO_free(d_00);
  EVP_MD_CTX_free(ctx);
  return iVar2;
}

