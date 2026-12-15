// 功能：功能未能确认；可见对 X509_get0_pubkey、EVP_PKEY_CTX_new 的调用。
// rea decompile_all
// name: FUN_00144bc4
// address: 0x144bc4
// body: available
// range: 0x144bc4-0x144e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00144bc4(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  EVP_PKEY *pkey;
  EVP_PKEY_CTX *ctx;
  uchar *buf;
  char *name;
  EVP_MD *type;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  EVP_MD_CTX *ctx_00;
  uint uStack_12c;
  size_t local_128;
  uchar auStack_120 [32];
  uchar auStack_100 [256];
  
  iVar2 = 0x329;
  if ((*(uint *)(*(long *)(*(long *)(param_1 + 0xa8) + 0x238) + 0x20) & 0x80) != 0) {
    iVar2 = 0x3d6;
  }
  lVar3 = *(long *)(*(long *)(param_1 + 0x510) + 0x1b8);
  if (lVar3 == 0) {
    uVar6 = 0xc7e;
    uVar5 = 0x14a;
    uVar4 = 0x28;
LAB_00144c20:
    FUN_0014345c(param_1,uVar4,0x196,uVar5,"ssl/statem/statem_clnt.c",uVar6);
    return 0;
  }
  pkey = (EVP_PKEY *)X509_get0_pubkey(lVar3);
  ctx = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0);
  if (ctx == (EVP_PKEY_CTX *)0x0) {
    uVar6 = 0xc85;
    uVar5 = 0x41;
    uVar4 = 0x50;
    goto LAB_00144c20;
  }
  buf = CRYPTO_malloc(0x20,"ssl/statem/statem_clnt.c",0xc90);
  if (buf == (uchar *)0x0) {
    uVar4 = 0xc93;
    uVar5 = 0x41;
  }
  else {
    iVar1 = EVP_PKEY_encrypt_init(ctx);
    if ((0 < iVar1) && (iVar1 = RAND_bytes(buf,0x20), 0 < iVar1)) {
      ctx_00 = (EVP_MD_CTX *)EVP_MD_CTX_new();
      if (ctx_00 != (EVP_MD_CTX *)0x0) {
        name = OBJ_nid2sn(iVar2);
        type = EVP_get_digestbyname(name);
        iVar2 = EVP_DigestInit(ctx_00,type);
        if (((0 < iVar2) &&
            (iVar2 = EVP_DigestUpdate(ctx_00,(void *)(*(long *)(param_1 + 0xa8) + 0xb8),0x20),
            0 < iVar2)) &&
           (iVar2 = EVP_DigestUpdate(ctx_00,(void *)(*(long *)(param_1 + 0xa8) + 0x98),0x20),
           0 < iVar2)) {
          iVar2 = EVP_DigestFinal_ex(ctx_00,auStack_120,&uStack_12c);
          if (0 < iVar2) {
            EVP_MD_CTX_free(ctx_00);
            iVar2 = EVP_PKEY_CTX_ctrl(ctx,-1,0x100,8,8,auStack_120);
            if (iVar2 < 0) {
              uVar4 = 0xcb5;
            }
            else {
              local_128 = 0xff;
              iVar2 = EVP_PKEY_encrypt(ctx,auStack_100,&local_128,buf,0x20);
              if (0 < iVar2) {
                iVar2 = FUN_00120b44(param_2,0x30,1);
                if (((iVar2 != 0) &&
                    ((local_128 < 0x80 || (iVar2 = FUN_00120b44(param_2,0x81,1), iVar2 != 0)))) &&
                   (iVar2 = FUN_00120c54(param_2,auStack_100,local_128,1), iVar2 != 0)) {
                  EVP_PKEY_CTX_free(ctx);
                  lVar3 = *(long *)(param_1 + 0xa8);
                  *(uchar **)(lVar3 + 0x2b8) = buf;
                  *(undefined8 *)(lVar3 + 0x2c0) = 0x20;
                  return 1;
                }
                uVar4 = 0xcc7;
                goto LAB_00144cb8;
              }
              uVar4 = 0xcbf;
            }
            uVar5 = 0x112;
            goto LAB_00144c8c;
          }
        }
      }
      FUN_0014345c(param_1,0x50,0x196,0x44,"ssl/statem/statem_clnt.c",0xcad);
      goto LAB_00144d00;
    }
    uVar4 = 0xc9d;
LAB_00144cb8:
    uVar5 = 0x44;
  }
LAB_00144c8c:
  ctx_00 = (EVP_MD_CTX *)0x0;
  FUN_0014345c(param_1,0x50,0x196,uVar5,"ssl/statem/statem_clnt.c",uVar4);
LAB_00144d00:
  EVP_PKEY_CTX_free(ctx);
  CRYPTO_clear_free(buf,0x20,"ssl/statem/statem_clnt.c",0xcd2);
  EVP_MD_CTX_free(ctx_00);
  return 0;
}

