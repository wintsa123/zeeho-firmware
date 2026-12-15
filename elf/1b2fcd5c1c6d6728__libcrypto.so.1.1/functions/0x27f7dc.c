// 功能：功能未能确认；可见对 CRYPTO_free、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: FUN_0027f7dc
// address: 0x27f7dc
// body: available
// range: 0x27f7dc-0x27fb3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0027f7dc(undefined8 *param_1)

{
  uchar uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  ASN1_OBJECT *pAVar7;
  ulong uVar8;
  X509_NAME_ENTRY *a;
  undefined4 uVar9;
  ASN1_STRING *dst;
  long lVar10;
  ASN1_STRING *in;
  uchar *puVar11;
  uchar *puVar12;
  uchar *puVar13;
  int local_1c;
  int local_18;
  int local_14;
  void *local_8;
  
  CRYPTO_free((void *)param_1[3]);
  param_1[3] = 0;
  iVar2 = OPENSSL_sk_num(*param_1);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    return 1;
  }
  lVar5 = OPENSSL_sk_new_null();
  if (lVar5 == 0) {
    iVar2 = 0x13d;
LAB_0027f860:
    ERR_put_error(0xb,0x9c,0x41,"crypto/x509/x_name.c",iVar2);
  }
  else {
    lVar10 = 0;
    local_18 = -1;
    for (local_14 = 0; iVar2 = OPENSSL_sk_num(*param_1), local_14 < iVar2; local_14 = local_14 + 1)
    {
      puVar6 = (undefined8 *)OPENSSL_sk_value(*param_1,local_14);
      if (*(int *)(puVar6 + 2) != local_18) {
        lVar10 = OPENSSL_sk_new_null();
        if (lVar10 == 0) goto LAB_0027f8a0;
        iVar2 = OPENSSL_sk_push(lVar5,lVar10);
        if (iVar2 == 0) {
          OPENSSL_sk_free(lVar10);
          ERR_put_error(0xb,0x9c,0x41,"crypto/x509/x_name.c",0x148);
          uVar9 = 0;
          goto LAB_0027f8dc;
        }
        local_18 = *(int *)(puVar6 + 2);
      }
      a = X509_NAME_ENTRY_new();
      if (a == (X509_NAME_ENTRY *)0x0) {
        iVar2 = 0x14f;
LAB_0027f8fc:
        ERR_put_error(0xb,0x9c,0x41,"crypto/x509/x_name.c",iVar2);
LAB_0027f910:
        uVar9 = 0;
        goto LAB_0027f98c;
      }
      pAVar7 = OBJ_dup((ASN1_OBJECT *)*puVar6);
      a->object = pAVar7;
      if (pAVar7 == (ASN1_OBJECT *)0x0) {
        iVar2 = 0x154;
        goto LAB_0027f8fc;
      }
      in = (ASN1_STRING *)puVar6[1];
      dst = a->value;
      uVar8 = ASN1_tag2bit(in->type);
      if ((uVar8 & 0x2956) != 0) {
        dst->type = 0xc;
        iVar2 = ASN1_STRING_to_UTF8(&dst->data,in);
        dst->length = iVar2;
        if (iVar2 != -1) {
          puVar13 = dst->data;
          while ((0 < iVar2 && (iVar3 = FUN_001bf340(*puVar13,8), iVar3 != 0))) {
            puVar13 = puVar13 + 1;
            iVar2 = iVar2 + -1;
          }
          puVar11 = puVar13 + (long)iVar2 + -1;
          for (; 0 < iVar2; iVar2 = iVar2 + -1) {
            iVar3 = FUN_001bf340(*puVar11,8);
            if (iVar3 == 0) break;
            puVar11 = puVar11 + -1;
          }
          puVar11 = dst->data;
          iVar3 = 0;
          while (iVar3 < iVar2) {
            local_1c = iVar3 + 1;
            puVar12 = puVar13 + 1;
            uVar1 = *puVar13;
            if ((char)uVar1 < '\0') {
LAB_0027fa58:
              *puVar11 = uVar1;
            }
            else {
              iVar4 = FUN_001bf340(uVar1,8);
              if (iVar4 == 0) {
                uVar1 = FUN_001bf368(*puVar13);
                goto LAB_0027fa58;
              }
              *puVar11 = ' ';
              puVar12 = puVar13;
              do {
                puVar12 = puVar12 + 1;
                local_1c = (iVar3 + (int)puVar12) - (int)puVar13;
                iVar4 = FUN_001bf340(*puVar12,8);
              } while (iVar4 != 0);
            }
            puVar13 = puVar12;
            puVar11 = puVar11 + 1;
            iVar3 = local_1c;
          }
          dst->length = (int)puVar11 - (int)dst->data;
          goto LAB_0027f960;
        }
        goto LAB_0027f910;
      }
      iVar2 = ASN1_STRING_copy(dst,in);
      uVar9 = 0;
      if (iVar2 == 0) goto LAB_0027f98c;
LAB_0027f960:
      iVar2 = OPENSSL_sk_push(lVar10,a);
      if (iVar2 == 0) {
        ERR_put_error(0xb,0x9c,0x41,"crypto/x509/x_name.c",0x15a);
        uVar9 = 0;
        goto LAB_0027f98c;
      }
    }
    iVar2 = FUN_0027f600(lVar5,0);
    if (-1 < iVar2) {
      *(int *)(param_1 + 4) = iVar2;
      local_8 = CRYPTO_malloc(iVar2,"crypto/x509/x_name.c",0x166);
      if (local_8 != (void *)0x0) {
        param_1[3] = local_8;
        uVar9 = 1;
        FUN_0027f600(lVar5,&local_8);
        goto LAB_0027f8dc;
      }
      iVar2 = 0x168;
      goto LAB_0027f860;
    }
  }
LAB_0027f8a0:
  uVar9 = 0;
LAB_0027f8dc:
  a = (X509_NAME_ENTRY *)0x0;
LAB_0027f98c:
  X509_NAME_ENTRY_free(a);
  OPENSSL_sk_pop_free(lVar5,&LAB_0027f690);
  return uVar9;
}

