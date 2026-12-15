// 功能：功能未能确认；可见对 memcmp、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001bef54
// address: 0x1bef54
// body: available
// range: 0x1bef54-0x1bf1ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001bef54(long *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  EVP_MD_CTX *ctx;
  EVP_MD *type;
  undefined8 uVar3;
  size_t cnt;
  void *d;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  iVar1 = FUN_001be7a0(param_2);
  if ((((iVar1 == 0) || (*param_1 == 0)) || (param_2[0x16] == -1)) ||
     ((param_2[0x16] == 1 && (param_1[3] == 0)))) {
    iVar2 = 0x68;
    iVar1 = 0x6a;
  }
  else if (*param_2 == 0) {
    if ((*(size_t *)(param_2 + 8) == param_1[2]) &&
       (iVar1 = memcmp(*(void **)(param_2 + 6),(void *)param_1[1],*(size_t *)(param_2 + 8)),
       iVar1 == 0)) {
      iVar1 = 0;
      if ((ulong)param_1[9] < *(ulong *)(param_2 + 10)) {
        ERR_put_error(0x32,0x80,0x74,"crypto/ct/ct_vfy.c",0x75);
        return 0;
      }
      ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
      if (ctx != (EVP_MD_CTX *)0x0) {
        type = EVP_sha256();
        iVar2 = EVP_DigestVerifyInit
                          (ctx,(EVP_PKEY_CTX **)0x0,type,(ENGINE *)0x0,(EVP_PKEY *)*param_1);
        if (((iVar2 != 0) && (iVar2 = param_2[0x16], iVar2 != -1)) &&
           ((iVar2 != 1 || (param_1[3] != 0)))) {
          local_10 = (undefined1)*param_2;
          uVar3 = *(undefined8 *)(param_2 + 10);
          local_7 = (undefined1)uVar3;
          local_f = 0;
          local_e = (undefined1)((ulong)uVar3 >> 0x38);
          local_d = (undefined1)((ulong)uVar3 >> 0x30);
          local_c = (undefined1)((ulong)uVar3 >> 0x28);
          local_b = (undefined1)((ulong)uVar3 >> 0x20);
          local_a = (undefined1)((ulong)uVar3 >> 0x18);
          local_9 = (undefined1)((ulong)uVar3 >> 0x10);
          local_8 = (undefined1)((ulong)uVar3 >> 8);
          local_6 = (undefined1)((uint)iVar2 >> 8);
          local_5 = (undefined1)iVar2;
          iVar2 = EVP_DigestUpdate(ctx,&local_10,0xc);
          if (iVar2 != 0) {
            if (param_2[0x16] == 0) {
              d = (void *)param_1[5];
              cnt = param_1[6];
            }
            else {
              iVar2 = EVP_DigestUpdate(ctx,(void *)param_1[3],param_1[4]);
              if (iVar2 == 0) goto LAB_001bf1cc;
              d = (void *)param_1[7];
              cnt = param_1[8];
            }
            if (d != (void *)0x0) {
              local_10 = (undefined1)(cnt >> 0x10);
              local_e = (undefined1)cnt;
              local_f = (undefined1)(cnt >> 8);
              iVar2 = EVP_DigestUpdate(ctx,&local_10,3);
              if ((iVar2 != 0) && (iVar2 = EVP_DigestUpdate(ctx,d,cnt), iVar2 != 0)) {
                local_f = (undefined1)*(undefined8 *)(param_2 + 0xe);
                local_10 = (undefined1)((ulong)*(undefined8 *)(param_2 + 0xe) >> 8);
                iVar2 = EVP_DigestUpdate(ctx,&local_10,2);
                if ((iVar2 != 0) &&
                   (((*(size_t *)(param_2 + 0xe) == 0 ||
                     (iVar2 = EVP_DigestUpdate(ctx,*(void **)(param_2 + 0xc),
                                               *(size_t *)(param_2 + 0xe)), iVar2 != 0)) &&
                    (iVar1 = EVP_DigestVerifyFinal
                                       (ctx,*(uchar **)(param_2 + 0x12),*(size_t *)(param_2 + 0x14))
                    , iVar1 == 0)))) {
                  ERR_put_error(0x32,0x80,0x6b,"crypto/ct/ct_vfy.c",0x87);
                }
              }
            }
          }
        }
      }
LAB_001bf1cc:
      EVP_MD_CTX_free(ctx);
      return iVar1;
    }
    iVar2 = 0x71;
    iVar1 = 0x72;
  }
  else {
    iVar2 = 0x6c;
    iVar1 = 0x73;
  }
  ERR_put_error(0x32,0x80,iVar1,"crypto/ct/ct_vfy.c",iVar2);
  return 0;
}

