// 功能：功能未能确认；可见对 ERR_put_error、sk_new_null 的调用。
// rea decompile_all
// name: ssl3_get_server_certificate
// address: 0x208990
// body: available
// range: 0x208990-0x208f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ssl3_get_server_certificate(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  X509 *a;
  long lVar6;
  ulong len;
  EVP_PKEY *pkey;
  byte *pbVar7;
  byte *pbVar8;
  _STACK *st;
  ulong uVar9;
  X509 *pXVar10;
  int local_c;
  byte *local_8;
  
  uVar4 = (**(code **)(*(long *)(param_1 + 8) + 0x60))
                    (param_1,0x1130,0x1131,0xffffffff,*(undefined8 *)(param_1 + 0x1b8),&local_c);
  if (local_c == 0) goto LAB_00208a6c;
  lVar6 = *(long *)(param_1 + 0x80);
  iVar1 = *(int *)(lVar6 + 0x3a0);
  if ((iVar1 == 0xc) || ((*(ulong *)(*(long *)(lVar6 + 0x3a8) + 0x20) & 0x20) != 0 && iVar1 == 0xe))
  {
    *(undefined4 *)(lVar6 + 0x3c4) = 1;
    return 1;
  }
  if (iVar1 != 0xb) {
    pkey = (EVP_PKEY *)0x0;
    st = (_STACK *)0x0;
    pXVar10 = (X509 *)0x0;
    uVar2 = 10;
    ERR_put_error(0x14,0x90,0x72,"s3_clnt.c",0x4b7);
    goto LAB_00208a28;
  }
  pbVar7 = *(byte **)(param_1 + 0x58);
  st = sk_new_null();
  if (st == (_STACK *)0x0) {
    pkey = (EVP_PKEY *)0x0;
    ERR_put_error(0x14,0x90,0x41,"s3_clnt.c",0x4bd);
    pXVar10 = (X509 *)0x0;
LAB_00208a38:
    uVar4 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x48) = 0x3005;
  }
  else {
    uVar9 = (ulong)pbVar7[1] << 8 | (ulong)*pbVar7 << 0x10 | (ulong)pbVar7[2];
    if (uVar9 + 3 != uVar4) {
      iVar3 = 0x4c4;
      iVar1 = 0x9f;
LAB_00208bd0:
      pkey = (EVP_PKEY *)0x0;
      ERR_put_error(0x14,0x90,iVar1,"s3_clnt.c",iVar3);
      pXVar10 = (X509 *)0x0;
      uVar2 = 0x32;
LAB_00208a28:
      ssl3_send_alert(param_1,2,uVar2);
      goto LAB_00208a38;
    }
    if (uVar9 != 0) {
      if (uVar9 < 3) {
LAB_00208ce4:
        iVar3 = 0x4cb;
        iVar1 = 0x87;
        goto LAB_00208bd0;
      }
      pbVar8 = pbVar7 + 6;
      len = (ulong)pbVar7[3] << 0x10 | (ulong)pbVar7[4] << 8 | (ulong)pbVar7[5];
      uVar4 = len + 3;
      if (uVar4 <= uVar9) {
        do {
          local_8 = pbVar8;
          pXVar10 = d2i_X509((X509 **)0x0,&local_8,len);
          if (pXVar10 == (X509 *)0x0) {
            pkey = (EVP_PKEY *)0x0;
            ERR_put_error(0x14,0x90,0xd,"s3_clnt.c",0x4da);
            uVar2 = 0x2a;
            goto LAB_00208a28;
          }
          if (local_8 != pbVar8 + len) {
            pkey = (EVP_PKEY *)0x0;
            ERR_put_error(0x14,0x90,0x87,"s3_clnt.c",0x4e0);
            uVar2 = 0x32;
            goto LAB_00208a28;
          }
          iVar1 = sk_push(st,pXVar10);
          if (iVar1 == 0) {
            pkey = (EVP_PKEY *)0x0;
            ERR_put_error(0x14,0x90,0x41,"s3_clnt.c",0x4e4);
            goto LAB_00208a38;
          }
          if (uVar9 <= uVar4) goto LAB_00208c1c;
          if (uVar9 < uVar4 + 3) goto LAB_00208ce4;
          pbVar8 = local_8 + 3;
          len = (ulong)local_8[1] << 8 | (ulong)*local_8 << 0x10 | (ulong)local_8[2];
          uVar4 = uVar4 + len + 3;
        } while (uVar4 <= uVar9);
      }
      pkey = (EVP_PKEY *)0x0;
      ERR_put_error(0x14,0x90,0x87,"s3_clnt.c",0x4d2);
      pXVar10 = (X509 *)0x0;
      uVar2 = 0x32;
      goto LAB_00208a28;
    }
LAB_00208c1c:
    iVar1 = ssl_verify_cert_chain(param_1,st);
    if (*(int *)(param_1 + 0x140) != 0 && iVar1 < 1) {
      pkey = (EVP_PKEY *)0x0;
      pXVar10 = (X509 *)0x0;
      uVar2 = ssl_verify_alarm_type(*(undefined8 *)(param_1 + 0x180));
      ERR_put_error(0x14,0x90,0x86,"s3_clnt.c",0x4f5);
      goto LAB_00208a28;
    }
    ERR_clear_error();
    puVar5 = (undefined8 *)ssl_sess_cert_new();
    if (puVar5 == (undefined8 *)0x0) {
      pkey = (EVP_PKEY *)0x0;
      pXVar10 = (X509 *)0x0;
      goto LAB_00208a38;
    }
    lVar6 = *(long *)(param_1 + 0x130);
    if (*(long *)(lVar6 + 0xa8) != 0) {
      ssl_sess_cert_free();
      lVar6 = *(long *)(param_1 + 0x130);
    }
    *(undefined8 **)(lVar6 + 0xa8) = puVar5;
    *puVar5 = st;
    pXVar10 = sk_value(st,0);
    pkey = X509_get_pubkey(pXVar10);
    lVar6 = *(long *)(*(long *)(param_1 + 0x80) + 0x3a8);
    if ((((uint)*(undefined8 *)(lVar6 + 0x18) >> 4 & 1) == 0) ||
       (((uint)*(undefined8 *)(lVar6 + 0x20) >> 5 & 1) == 0)) {
      if ((pkey == (EVP_PKEY *)0x0) || (iVar1 = EVP_PKEY_missing_parameters(pkey), iVar1 != 0)) {
        iVar3 = 0x521;
        iVar1 = 0xef;
      }
      else {
        iVar1 = ssl_cert_type(pXVar10,pkey);
        if (-1 < iVar1) {
          iVar3 = ssl_cipher_get_cert_index(*(undefined8 *)(*(long *)(param_1 + 0x80) + 0x3a8));
          if (-1 < iVar3 && iVar3 != iVar1) {
            st = (_STACK *)0x0;
            ERR_put_error(0x14,0x90,0x17f,"s3_clnt.c",0x534);
            pXVar10 = (X509 *)0x0;
            uVar2 = 0x2f;
            goto LAB_00208a28;
          }
          *(int *)(puVar5 + 1) = iVar1;
          CRYPTO_add_lock(&pXVar10->references,1,3,"s3_clnt.c",0x538);
          if ((X509 *)puVar5[(long)iVar1 * 7 + 3] != (X509 *)0x0) {
            X509_free((X509 *)puVar5[(long)iVar1 * 7 + 3]);
          }
          a = *(X509 **)(*(long *)(param_1 + 0x130) + 0xb0);
          puVar5[(long)iVar1 * 7 + 3] = pXVar10;
          puVar5[2] = puVar5 + (long)iVar1 * 7 + 3;
          if (a != (X509 *)0x0) {
            X509_free(a);
          }
          CRYPTO_add_lock(&pXVar10->references,1,3,"s3_clnt.c",0x544);
          lVar6 = *(long *)(param_1 + 0x130);
          *(X509 **)(lVar6 + 0xb0) = pXVar10;
          goto LAB_00208cc4;
        }
        iVar3 = 0x52a;
        iVar1 = 0xf7;
      }
      st = (_STACK *)0x0;
      ERR_put_error(0x14,0x90,iVar1,"s3_clnt.c",iVar3);
      pXVar10 = (X509 *)0x0;
      uVar2 = 2;
      goto LAB_00208a28;
    }
    uVar2 = ssl_cert_type(pXVar10,pkey);
    lVar6 = *(long *)(param_1 + 0x130);
    *(undefined4 *)(puVar5 + 1) = uVar2;
    puVar5[2] = 0;
    if (*(X509 **)(lVar6 + 0xb0) != (X509 *)0x0) {
      X509_free(*(X509 **)(lVar6 + 0xb0));
      lVar6 = *(long *)(param_1 + 0x130);
    }
    *(undefined8 *)(lVar6 + 0xb0) = 0;
LAB_00208cc4:
    st = (_STACK *)0x0;
    pXVar10 = (X509 *)0x0;
    uVar4 = 1;
    *(undefined8 *)(lVar6 + 0xb8) = *(undefined8 *)(param_1 + 0x180);
  }
  EVP_PKEY_free(pkey);
  X509_free(pXVar10);
  sk_pop_free(st,X509_free);
LAB_00208a6c:
  return uVar4 & 0xffffffff;
}

