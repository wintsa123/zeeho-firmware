// 功能：功能未能确认；可见对 ASN1_item_d2i、SSL_SESSION_new 的调用。
// rea decompile_all
// name: d2i_SSL_SESSION
// address: 0x12ad4c
// body: available
// range: 0x12ad4c-0x12b093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SSL_SESSION * d2i_SSL_SESSION(SSL_SESSION **a,uchar **pp,long length)

{
  int iVar1;
  ASN1_VALUE *val;
  stack_st_void *psVar2;
  ulong uVar3;
  SSL_CIPHER *pSVar4;
  int *piVar5;
  byte *pbVar6;
  undefined8 uVar7;
  int line;
  SSL_SESSION *ses;
  undefined8 local_10;
  uchar *local_8;
  
  local_8 = *pp;
  val = ASN1_item_d2i((ASN1_VALUE **)0x0,&local_8,length,(ASN1_ITEM *)&DAT_00171438);
  if ((val == (ASN1_VALUE *)0x0) ||
     (((a == (SSL_SESSION **)0x0 || (ses = *a, ses == (SSL_SESSION *)0x0)) &&
      (ses = SSL_SESSION_new(), ses == (SSL_SESSION *)0x0)))) {
    ses = (SSL_SESSION *)0x0;
    goto LAB_0012adcc;
  }
  if (*(int *)val == 1) {
    iVar1 = *(int *)(val + 4);
    if ((iVar1 >> 8 == 0xfe || iVar1 >> 8 == 3) || (iVar1 == 0x100)) {
      ses->ssl_version = iVar1;
      if (**(int **)(val + 8) == 2) {
        pbVar6 = *(byte **)(*(int **)(val + 8) + 2);
        *(ulong *)&(ses->ex_data).dummy = (ulong)pbVar6[1] | 0x3000000 | (ulong)*pbVar6 << 8;
        psVar2 = (stack_st_void *)FUN_0012892c();
        (ses->ex_data).sk = psVar2;
        if (((psVar2 == (stack_st_void *)0x0) ||
            (iVar1 = FUN_0012aa0c(ses->krb5_client_princ + 200,ses->krb5_client_princ + 0xc0,
                                  *(undefined8 *)(val + 0x20),0x20), iVar1 == 0)) ||
           (iVar1 = FUN_0012aa0c(ses->session_id + 8,&local_10,*(undefined8 *)(val + 0x18),0x100),
           iVar1 == 0)) goto LAB_0012adcc;
        *(undefined8 *)ses->key_arg = local_10;
        uVar3 = *(ulong *)(val + 0x30);
        if (uVar3 == 0) {
          uVar3 = time((time_t *)0x0);
        }
        ses->cipher_id = uVar3;
        pSVar4 = *(SSL_CIPHER **)(val + 0x38);
        if (pSVar4 == (SSL_CIPHER *)0x0) {
          pSVar4 = (SSL_CIPHER *)0x3;
        }
        ses->cipher = pSVar4;
        X509_free((X509 *)ses->verify_result);
        uVar7 = *(undefined8 *)(val + 0x48);
        ses->verify_result = *(long *)(val + 0x40);
        *(undefined8 *)(val + 0x40) = 0;
        iVar1 = FUN_0012aa0c(ses->krb5_client_princ + 0xf0,ses->krb5_client_princ + 0xe8,uVar7,0x20)
        ;
        if (iVar1 == 0) goto LAB_0012adcc;
        uVar7 = *(undefined8 *)(val + 0x58);
        ses->time = (long)*(int *)(val + 0x50);
        iVar1 = FUN_0012aab8(&ses->tlsext_ecpointformatlist,uVar7);
        if (((iVar1 == 0) ||
            (iVar1 = FUN_0012aab8(&ses->not_resumable,*(undefined8 *)(val + 0x78)), iVar1 == 0)) ||
           (iVar1 = FUN_0012aab8(&ses->sess_cert,*(undefined8 *)(val + 0x80)), iVar1 == 0))
        goto LAB_0012adcc;
        *(undefined8 *)ses[1].key_arg = *(undefined8 *)(val + 0x60);
        ses[1].master_key_length = *(int *)(val + 0x68);
        CRYPTO_free((void *)ses->tlsext_tick_lifetime_hint);
        piVar5 = *(int **)(val + 0x70);
        if (piVar5 == (int *)0x0) {
          ses->tlsext_tick_lifetime_hint = 0;
        }
        else {
          ses->tlsext_tick_lifetime_hint = *(long *)(piVar5 + 2);
          iVar1 = *piVar5;
          ses[1].ssl_version = (int)(long)iVar1;
          ses[1].key_arg_length = (int)((ulong)(long)iVar1 >> 0x20);
          piVar5[2] = 0;
          piVar5[3] = 0;
        }
        piVar5 = *(int **)(val + 0x10);
        if (piVar5 == (int *)0x0) {
          *(undefined4 *)&ses->ciphers = 0;
        }
        else {
          if (*piVar5 != 1) {
            line = 0x156;
            iVar1 = 0x10f;
            goto LAB_0012adc0;
          }
          *(uint *)&ses->ciphers = (uint)**(byte **)(piVar5 + 2);
        }
        iVar1 = FUN_0012aab8(ses[1].master_key + 0x24,*(undefined8 *)(val + 0x88));
        if (iVar1 != 0) {
          *(int *)(ses[1].session_id + 8) = (int)*(undefined8 *)(val + 0x90);
          *(undefined4 *)(ses[1].master_key + 4) = *(undefined4 *)(val + 0x98);
          CRYPTO_free(*(void **)(ses[1].master_key + 0xc));
          piVar5 = *(int **)(val + 0xa0);
          if (piVar5 == (int *)0x0) {
            ses[1].master_key[0xc] = '\0';
            ses[1].master_key[0xd] = '\0';
            ses[1].master_key[0xe] = '\0';
            ses[1].master_key[0xf] = '\0';
            ses[1].master_key[0x10] = '\0';
            ses[1].master_key[0x11] = '\0';
            ses[1].master_key[0x12] = '\0';
            ses[1].master_key[0x13] = '\0';
            ses[1].master_key[0x14] = '\0';
            ses[1].master_key[0x15] = '\0';
            ses[1].master_key[0x16] = '\0';
            ses[1].master_key[0x17] = '\0';
            ses[1].master_key[0x18] = '\0';
            ses[1].master_key[0x19] = '\0';
            ses[1].master_key[0x1a] = '\0';
            ses[1].master_key[0x1b] = '\0';
          }
          else {
            *(undefined8 *)(ses[1].master_key + 0xc) = *(undefined8 *)(piVar5 + 2);
            *(long *)(ses[1].master_key + 0x14) = (long)*piVar5;
            piVar5[2] = 0;
            piVar5[3] = 0;
          }
          ses[1].master_key[0x1c] = (uchar)*(undefined4 *)(val + 0xa8);
          CRYPTO_free(*(void **)(ses[1].master_key + 0x2c));
          piVar5 = *(int **)(val + 0xb0);
          if (piVar5 == (int *)0x0) {
            *(undefined8 *)(ses[1].master_key + 0x2c) = 0;
            ses[1].session_id[0] = '\0';
            ses[1].session_id[1] = '\0';
            ses[1].session_id[2] = '\0';
            ses[1].session_id[3] = '\0';
            ses[1].session_id[4] = '\0';
            ses[1].session_id[5] = '\0';
            ses[1].session_id[6] = '\0';
            ses[1].session_id[7] = '\0';
          }
          else {
            *(undefined8 *)(ses[1].master_key + 0x2c) = *(undefined8 *)(piVar5 + 2);
            *(long *)ses[1].session_id = (long)*piVar5;
            piVar5[2] = 0;
            piVar5[3] = 0;
          }
          ASN1_item_free(val,(ASN1_ITEM *)&DAT_00171438);
          if ((a != (SSL_SESSION **)0x0) && (*a == (SSL_SESSION *)0x0)) {
            *a = ses;
          }
          *pp = local_8;
          return ses;
        }
        goto LAB_0012adcc;
      }
      line = 0x114;
      iVar1 = 0x89;
    }
    else {
      line = 0x10d;
      iVar1 = 0x103;
    }
  }
  else {
    line = 0x106;
    iVar1 = 0xfe;
  }
LAB_0012adc0:
  ERR_put_error(0x14,0x67,iVar1,"ssl/ssl_asn1.c",line);
LAB_0012adcc:
  ASN1_item_free(val,(ASN1_ITEM *)&DAT_00171438);
  if ((a == (SSL_SESSION **)0x0) || (*a != ses)) {
    SSL_SESSION_free(ses);
  }
  return (SSL_SESSION *)0x0;
}

