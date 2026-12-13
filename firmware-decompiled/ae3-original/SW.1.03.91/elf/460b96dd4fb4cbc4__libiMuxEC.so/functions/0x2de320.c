// 功能：功能未能确认；可见对 ERR_put_error、sk_find 的调用。
// rea decompile_all
// name: SMIME_read_ASN1
// address: 0x2de320
// body: available
// range: 0x2de320-0x2de887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_VALUE * SMIME_read_ASN1(BIO *bio,BIO **bcont,ASN1_ITEM *it)

{
  int iVar1;
  _STACK *p_Var2;
  void *pvVar3;
  BIO_METHOD *pBVar4;
  BIO *pBVar5;
  BIO *pBVar6;
  ASN1_VALUE *pAVar7;
  BIO *in;
  int iVar8;
  char *pcVar9;
  _STACK *local_20;
  char *local_18 [3];
  
  local_20 = (_STACK *)0x0;
  if (bcont != (BIO **)0x0) {
    *bcont = (BIO *)0x0;
  }
  p_Var2 = (_STACK *)FUN_002dd9e8(bio);
  if (p_Var2 == (_STACK *)0x0) {
    ERR_put_error(0xd,0xd4,0xcf,"asn_mime.c",0x1b2);
    return (ASN1_VALUE *)0x0;
  }
  local_18[0] = "content-type";
  iVar1 = sk_find(p_Var2,local_18);
  if (((iVar1 < 0) || (pvVar3 = sk_value(p_Var2,iVar1), pvVar3 == (void *)0x0)) ||
     (pcVar9 = *(char **)((long)pvVar3 + 8), pcVar9 == (char *)0x0)) {
    sk_pop_free(p_Var2,FUN_002dd4f8);
    ERR_put_error(0xd,0xd4,0xd1,"asn_mime.c",0x1b8);
    return (ASN1_VALUE *)0x0;
  }
  iVar1 = strcmp(pcVar9,"multipart/signed");
  if (iVar1 == 0) {
    local_18[0] = "boundary";
    iVar1 = sk_find(*(_STACK **)((long)pvVar3 + 0x10),local_18);
    if (((-1 < iVar1) &&
        (pvVar3 = sk_value(*(_STACK **)((long)pvVar3 + 0x10),iVar1), pvVar3 != (void *)0x0)) &&
       (*(long *)((long)pvVar3 + 8) != 0)) {
      iVar1 = FUN_002dd5a8(bio,*(long *)((long)pvVar3 + 8),&local_20);
      sk_pop_free(p_Var2,FUN_002dd4f8);
      if ((iVar1 == 0) || (iVar1 = sk_num(local_20), iVar1 != 2)) {
        iVar8 = 0x1c9;
        iVar1 = 0xd2;
      }
      else {
        pBVar5 = sk_value(local_20,1);
        p_Var2 = (_STACK *)FUN_002dd9e8();
        if (p_Var2 == (_STACK *)0x0) {
          iVar8 = 0x1d2;
          iVar1 = 0xd0;
        }
        else {
          local_18[0] = "content-type";
          iVar1 = sk_find(p_Var2,local_18);
          if (((iVar1 < 0) || (pvVar3 = sk_value(p_Var2,iVar1), pvVar3 == (void *)0x0)) ||
             (pcVar9 = *(char **)((long)pvVar3 + 8), pcVar9 == (char *)0x0)) {
            sk_pop_free(p_Var2,FUN_002dd4f8);
            iVar8 = 0x1db;
            iVar1 = 0xd4;
          }
          else {
            iVar1 = strcmp(pcVar9,"application/x-pkcs7-signature");
            if ((iVar1 != 0) && (iVar1 = strcmp(pcVar9,"application/pkcs7-signature"), iVar1 != 0))
            {
              ERR_put_error(0xd,0xd4,0xd5,"asn_mime.c",0x1e2);
              pAVar7 = (ASN1_VALUE *)0x0;
              ERR_add_error_data(2,"type: ",*(undefined8 *)((long)pvVar3 + 8));
              sk_pop_free(p_Var2,FUN_002dd4f8);
LAB_002de708:
              sk_pop_free(local_20,BIO_vfree);
              return pAVar7;
            }
            sk_pop_free(p_Var2,FUN_002dd4f8);
            pBVar4 = BIO_f_base64();
            pBVar6 = BIO_new(pBVar4);
            if (pBVar6 == (BIO *)0x0) {
              ERR_put_error(0xd,0xd1,0x41,"asn_mime.c",0xba);
            }
            else {
              in = BIO_push(pBVar6,pBVar5);
              pAVar7 = ASN1_item_d2i_bio(it,in,(void *)0x0);
              if (pAVar7 != (ASN1_VALUE *)0x0) {
                BIO_ctrl(in,0xb,0,(void *)0x0);
                BIO_pop(in);
                BIO_free(pBVar6);
                if (bcont != (BIO **)0x0) {
                  pBVar6 = sk_value(local_20,0);
                  *bcont = pBVar6;
                  BIO_free(pBVar5);
                  sk_free(local_20);
                  return pAVar7;
                }
                goto LAB_002de708;
              }
              ERR_put_error(0xd,0xd1,0x6e,"asn_mime.c",0xc0);
              BIO_ctrl(in,0xb,0,(void *)0x0);
              BIO_pop(in);
              BIO_free(pBVar6);
            }
            iVar8 = 0x1eb;
            iVar1 = 0xcc;
          }
        }
      }
      ERR_put_error(0xd,0xd4,iVar1,"asn_mime.c",iVar8);
      sk_pop_free(local_20,BIO_vfree);
      return (ASN1_VALUE *)0x0;
    }
    sk_pop_free(p_Var2,FUN_002dd4f8);
    iVar8 = 0x1c3;
    iVar1 = 0xd3;
  }
  else {
    iVar1 = strcmp(pcVar9,"application/x-pkcs7-mime");
    if ((iVar1 != 0) && (iVar1 = strcmp(pcVar9,"application/pkcs7-mime"), iVar1 != 0)) {
      ERR_put_error(0xd,0xd4,0xcd,"asn_mime.c",0x1fd);
      ERR_add_error_data(2,"type: ",*(undefined8 *)((long)pvVar3 + 8));
      sk_pop_free(p_Var2,FUN_002dd4f8);
      return (ASN1_VALUE *)0x0;
    }
    sk_pop_free(p_Var2,FUN_002dd4f8);
    pBVar4 = BIO_f_base64();
    pBVar5 = BIO_new(pBVar4);
    if (pBVar5 == (BIO *)0x0) {
      ERR_put_error(0xd,0xd1,0x41,"asn_mime.c",0xba);
    }
    else {
      pBVar6 = BIO_push(pBVar5,bio);
      pAVar7 = ASN1_item_d2i_bio(it,pBVar6,(void *)0x0);
      if (pAVar7 != (ASN1_VALUE *)0x0) {
        BIO_ctrl(pBVar6,0xb,0,(void *)0x0);
        BIO_pop(pBVar6);
        BIO_free(pBVar5);
        return pAVar7;
      }
      ERR_put_error(0xd,0xd1,0x6e,"asn_mime.c",0xc0);
      BIO_ctrl(pBVar6,0xb,0,(void *)0x0);
      BIO_pop(pBVar6);
      BIO_free(pBVar5);
    }
    iVar8 = 0x206;
    iVar1 = 0xcb;
  }
  ERR_put_error(0xd,0xd4,iVar1,"asn_mime.c",iVar8);
  return (ASN1_VALUE *)0x0;
}

