// 功能：功能未能确认；可见对 OBJ_obj2nid、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00241dbc
// address: 0x241dbc
// body: available
// range: 0x241dbc-0x24202f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00241dbc(long param_1,char *param_2,int param_3,uchar *param_4,uint *param_5,code *param_6)

{
  ASN1_INTEGER *a;
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  char *name;
  EVP_MD *md;
  long lVar6;
  HMAC_CTX *ctx;
  int *piVar7;
  uchar *salt;
  X509_ALGOR *local_b0;
  ASN1_OBJECT *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  uchar auStack_60 [64];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_6 == (code *)0x0) {
    param_6 = PKCS12_key_gen_utf8;
  }
  iVar2 = OBJ_obj2nid(*(ASN1_OBJECT **)(*(long *)(param_1 + 0x10) + 0x18));
  if (iVar2 != 0x15) {
    iVar3 = 0x5c;
    iVar2 = 0x79;
LAB_00241e1c:
    ERR_put_error(0x23,0x6b,iVar2,"crypto/pkcs12/p12_mutl.c",iVar3);
    return false;
  }
  piVar7 = *(int **)(*(long *)(param_1 + 8) + 8);
  a = *(ASN1_INTEGER **)(*(long *)(param_1 + 8) + 0x10);
  iVar2 = *piVar7;
  salt = *(uchar **)(piVar7 + 2);
  if (a == (ASN1_INTEGER *)0x0) {
    uVar5 = 1;
  }
  else {
    uVar5 = ASN1_INTEGER_get(a);
    uVar5 = uVar5 & 0xffffffff;
  }
  X509_SIG_get0(**(undefined8 **)(param_1 + 8),&local_b0,0);
  X509_ALGOR_get0(&local_a8,(int *)0x0,(void **)0x0,local_b0);
  iVar3 = OBJ_obj2nid(local_a8);
  name = OBJ_nid2sn(iVar3);
  md = EVP_get_digestbyname(name);
  if (md == (EVP_MD *)0x0) {
    iVar3 = 0x69;
    iVar2 = 0x76;
    goto LAB_00241e1c;
  }
  iVar3 = EVP_MD_size(md);
  iVar4 = EVP_MD_type(md);
  if (iVar3 < 0) {
    return false;
  }
  if (((iVar4 == 0x329 || iVar4 == 0x3d6) || iVar4 == 0x3d7) &&
     (lVar6 = secure_getenv("LEGACY_GOST_PKCS12"), lVar6 == 0)) {
    iVar2 = PKCS5_PBKDF2_HMAC(param_2,param_3,salt,iVar2,(int)uVar5,md,0x60,auStack_60);
    if (iVar2 != 0) {
      local_a0 = local_20;
      uStack_98 = uStack_18;
      local_90 = local_10;
      uStack_88 = uStack_8;
      iVar3 = 0x20;
      OPENSSL_cleanse(auStack_60,0x60);
      goto LAB_00241f38;
    }
    iVar2 = 0x77;
  }
  else {
    iVar2 = (*param_6)(param_2,param_3,salt,iVar2,3,uVar5,iVar3,&local_a0,md);
    if (iVar2 != 0) {
LAB_00241f38:
      ctx = (HMAC_CTX *)HMAC_CTX_new();
      if (ctx == (HMAC_CTX *)0x0) {
        bVar1 = false;
      }
      else {
        iVar2 = HMAC_Init_ex(ctx,&local_a0,iVar3,md,(ENGINE *)0x0);
        bVar1 = false;
        if (iVar2 != 0) {
          piVar7 = *(int **)(*(long *)(param_1 + 0x10) + 0x20);
          iVar2 = HMAC_Update(ctx,*(uchar **)(piVar7 + 2),(long)*piVar7);
          bVar1 = false;
          if (iVar2 != 0) {
            iVar2 = HMAC_Final(ctx,param_4,param_5);
            bVar1 = iVar2 != 0;
          }
        }
      }
      goto LAB_00241fb8;
    }
    iVar2 = 0x7d;
  }
  bVar1 = false;
  ctx = (HMAC_CTX *)0x0;
  ERR_put_error(0x23,0x6b,0x6b,"crypto/pkcs12/p12_mutl.c",iVar2);
LAB_00241fb8:
  OPENSSL_cleanse(&local_a0,0x40);
  HMAC_CTX_free(ctx);
  return bVar1;
}

