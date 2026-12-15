// 功能：功能未能确认；可见对 EVP_MD_CTX_new、X509_get0_pubkey 的调用。
// rea decompile_all
// name: FUN_0014a994
// address: 0x14a994
// body: available
// range: 0x14a994-0x14adf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0014a994(int *param_1,long *param_2)

{
  int iVar1;
  EVP_MD_CTX *ctx;
  EVP_PKEY *pkey;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char cVar8;
  uchar *out;
  uchar *in;
  uint local_cc;
  EVP_MD *local_c8;
  size_t local_c0;
  void *pvStack_b8;
  EVP_PKEY_CTX *local_b0;
  undefined2 local_a8 [84];
  
  local_c8 = (EVP_MD *)0x0;
  local_c0 = 0;
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  local_b0 = (EVP_PKEY_CTX *)0x0;
  if (ctx == (EVP_MD_CTX *)0x0) {
    uVar7 = 0x163;
    uVar6 = 0x41;
LAB_0014a9d4:
    uVar4 = 0x50;
LAB_0014aa78:
    FUN_0014345c(param_1,uVar4,0x17b,uVar6,"ssl/statem/statem_lib.c",uVar7);
  }
  else {
    pkey = (EVP_PKEY *)X509_get0_pubkey(*(undefined8 *)(*(long *)(param_1 + 0x144) + 0x1b8));
    if (pkey != (EVP_PKEY *)0x0) {
      lVar2 = FUN_0012c874(pkey,0);
      if (lVar2 == 0) {
        uVar7 = 0x171;
        uVar6 = 0xdc;
        uVar4 = 0x2f;
        goto LAB_0014aa78;
      }
      if ((*(uint *)(*(long *)(*(long *)(param_1 + 2) + 0xc0) + 0x60) >> 1 & 1) == 0) {
        iVar1 = FUN_00153f34(param_1,pkey);
        if (iVar1 != 0) goto LAB_0014aad8;
        uVar7 = 0x183;
LAB_0014ab08:
        uVar6 = 0x44;
        goto LAB_0014a9d4;
      }
      iVar1 = FUN_0014a4d0(param_2,local_a8);
      if (iVar1 == 0) {
        uVar7 = 0x17a;
        uVar6 = 0xf0;
LAB_0014aab4:
        uVar4 = 0x32;
        goto LAB_0014aa78;
      }
      iVar1 = FUN_001540c0(param_1,local_a8[0],pkey);
      if (iVar1 < 1) goto LAB_0014aa10;
LAB_0014aad8:
      iVar1 = FUN_00153d60(*(undefined8 *)(*(long *)(param_1 + 0x2a) + 0x308),&local_c8);
      if (iVar1 == 0) {
        uVar7 = 0x189;
        goto LAB_0014ab08;
      }
      if (((*(uint *)(*(long *)(*(long *)(param_1 + 2) + 0xc0) + 0x60) >> 1 & 1) != 0) ||
         (((param_2[1] != 0x40 ||
           ((iVar1 = EVP_PKEY_id(pkey), iVar1 != 0x32b &&
            (iVar1 = EVP_PKEY_id(pkey), iVar1 != 0x3d3)))) &&
          ((param_2[1] != 0x80 || (iVar1 = EVP_PKEY_id(pkey), iVar1 != 0x3d4)))))) {
        iVar1 = FUN_0014a4d0(param_2,&local_cc);
        if (iVar1 != 0) goto LAB_0014ab84;
        uVar7 = 0x1a3;
LAB_0014ab60:
        uVar6 = 0x9f;
        goto LAB_0014aab4;
      }
      local_cc = (uint)param_2[1];
LAB_0014ab84:
      iVar1 = EVP_PKEY_size(pkey);
      if (((iVar1 < (int)local_cc) || (uVar5 = param_2[1], iVar1 < (int)uVar5)) || (uVar5 == 0)) {
        uVar7 = 0x1ab;
        uVar6 = 0x109;
        goto LAB_0014aab4;
      }
      uVar3 = (ulong)local_cc;
      if (uVar5 < uVar3) {
        uVar7 = 0x1b0;
        goto LAB_0014ab60;
      }
      in = (uchar *)*param_2;
      *param_2 = (long)(in + uVar3);
      param_2[1] = uVar5 - uVar3;
      iVar1 = FUN_0014a2d8(param_1,local_a8,&pvStack_b8,&local_c0);
      if (iVar1 == 0) goto LAB_0014aa10;
      iVar1 = EVP_DigestVerifyInit(ctx,&local_b0,local_c8,(ENGINE *)0x0,pkey);
      if (iVar1 < 1) {
        uVar7 = 0x1be;
        uVar6 = 6;
        goto LAB_0014a9d4;
      }
      iVar1 = EVP_PKEY_id(pkey);
      if ((iVar1 == 0x32b || iVar1 == 0x3d3) || iVar1 == 0x3d4) {
        out = CRYPTO_malloc(local_cc,"ssl/statem/statem_lib.c",0x1c7);
        if (out != (uchar *)0x0) {
          BUF_reverse(out,in,(ulong)local_cc);
          in = out;
          goto LAB_0014aca0;
        }
        uVar4 = 0x1c9;
        uVar6 = 0x41;
LAB_0014ac78:
        uVar7 = 0x50;
      }
      else {
        out = (uchar *)0x0;
LAB_0014aca0:
        if (((*(long *)(*(long *)(param_1 + 0x2a) + 0x308) != 0) &&
            (*(int *)(*(long *)(*(long *)(param_1 + 0x2a) + 0x308) + 0x14) == 0x390)) &&
           ((iVar1 = RSA_pkey_ctx_ctrl(local_b0,0xffffffff,0x1001,6,0), iVar1 < 1 ||
            (iVar1 = RSA_pkey_ctx_ctrl(local_b0,0x18,0x1002,0xffffffff,0), iVar1 < 1)))) {
          uVar4 = 0x1d7;
LAB_0014acdc:
          uVar6 = 6;
          goto LAB_0014ac78;
        }
        if (*param_1 == 0x300) {
          iVar1 = EVP_DigestUpdate(ctx,pvStack_b8,local_c0);
          if ((iVar1 < 1) ||
             (iVar1 = EVP_MD_CTX_ctrl(ctx,0x1d,*(undefined4 *)(*(long *)(param_1 + 0x144) + 8),
                                      *(long *)(param_1 + 0x144) + 0x50), iVar1 == 0)) {
            uVar4 = 0x1e1;
            goto LAB_0014acdc;
          }
          iVar1 = EVP_DigestVerifyFinal(ctx,in,(ulong)local_cc);
          if (0 < iVar1) goto LAB_0014adac;
          uVar4 = 0x1e6;
        }
        else {
          iVar1 = EVP_DigestVerify(ctx,in,local_cc,pvStack_b8,local_c0);
          if (0 < iVar1) {
LAB_0014adac:
            if ((((param_1[0xe] == 0) &&
                 ((*(uint *)(*(long *)(*(int **)(param_1 + 2) + 0x30) + 0x60) >> 3 & 1) == 0)) &&
                (iVar1 = **(int **)(param_1 + 2), 0x303 < iVar1)) && (iVar1 != 0x10000)) {
              cVar8 = (*(int *)(*(long *)(param_1 + 0x2a) + 0x248) != 1) + '\x02';
            }
            else {
              cVar8 = '\x03';
            }
            goto LAB_0014aa14;
          }
          uVar4 = 0x1ed;
        }
        uVar6 = 0x7b;
        uVar7 = 0x33;
      }
      cVar8 = '\0';
      FUN_0014345c(param_1,uVar7,0x17b,uVar6,"ssl/statem/statem_lib.c",uVar4);
      goto LAB_0014aa14;
    }
    FUN_0014345c(param_1,0x50,0x17b,0x44,"ssl/statem/statem_lib.c",0x16b);
  }
LAB_0014aa10:
  cVar8 = '\0';
  out = (uchar *)0x0;
LAB_0014aa14:
  BIO_free(*(BIO **)(*(long *)(param_1 + 0x2a) + 0xe0));
  *(undefined8 *)(*(long *)(param_1 + 0x2a) + 0xe0) = 0;
  EVP_MD_CTX_free(ctx);
  CRYPTO_free(out);
  return cVar8;
}

