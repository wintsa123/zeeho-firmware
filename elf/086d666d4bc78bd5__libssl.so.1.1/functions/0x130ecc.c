// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_zalloc 的调用。
// rea decompile_all
// name: SSL_dane_tlsa_add
// address: 0x130ecc
// body: available
// range: 0x130ecc-0x13125b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
SSL_dane_tlsa_add(long param_1,uint param_2,byte param_3,byte param_4,uchar *param_5,size_t param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  EVP_MD *md;
  undefined1 *puVar6;
  void *__dest;
  X509 *pXVar7;
  long lVar8;
  byte *pbVar9;
  EVP_PKEY *pEVar10;
  size_t length;
  uchar *local_18;
  X509 *local_10;
  EVP_PKEY *local_8;
  
  iVar4 = (int)param_6;
  uVar1 = param_2 & 0xff;
  if (*(long *)(param_1 + 0xe0) == 0) {
    iVar4 = 0x12e;
    iVar3 = 0xaf;
LAB_00130f08:
    ERR_put_error(0x14,0x18a,iVar3,"ssl/ssl_lib.c",iVar4);
LAB_00130f14:
    uVar5 = 0xffffffff;
  }
  else {
    if ((iVar4 < 0) || (length = (size_t)iVar4, param_6 != length)) {
      iVar3 = 0x133;
      iVar4 = 0xbd;
    }
    else if (uVar1 < 4) {
      if (param_3 < 2) {
        uVar2 = (uint)param_4;
        if (uVar2 == 0) {
LAB_00130ff4:
          if (param_5 != (uchar *)0x0) {
            puVar6 = (undefined1 *)CRYPTO_zalloc(0x20,"ssl/ssl_lib.c",0x152);
            if (puVar6 == (undefined1 *)0x0) {
              iVar4 = 0x153;
LAB_0013102c:
              iVar3 = 0x41;
              goto LAB_00130f08;
            }
            *puVar6 = (char)param_2;
            puVar6[1] = param_3;
            puVar6[2] = param_4;
            __dest = CRYPTO_malloc(iVar4,"ssl/ssl_lib.c",0x15a);
            *(void **)(puVar6 + 8) = __dest;
            if (__dest == (void *)0x0) {
              FUN_00130424(puVar6);
              iVar4 = 0x15d;
              goto LAB_0013102c;
            }
            memcpy(__dest,param_5,param_6);
            *(size_t *)(puVar6 + 0x10) = param_6;
            if (uVar2 != 0) {
LAB_00131104:
              iVar3 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0xe0));
              for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
                pbVar9 = (byte *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0xe0),iVar4);
                if ((*pbVar9 <= uVar1) &&
                   ((*pbVar9 < uVar1 ||
                    ((pbVar9[1] <= param_3 &&
                     ((pbVar9[1] < param_3 ||
                      (lVar8 = *(long *)(*(long *)(param_1 + 0xd8) + 8),
                      *(byte *)(lVar8 + (ulong)pbVar9[2]) <= *(byte *)(lVar8 + (ulong)uVar2)))))))))
                break;
              }
              iVar4 = OPENSSL_sk_insert(*(undefined8 *)(param_1 + 0xe0),puVar6,iVar4);
              if (iVar4 != 0) {
                *(uint *)(param_1 + 0x100) =
                     *(uint *)(param_1 + 0x100) | 1 << (ulong)(param_2 & 0x1f);
                return 1;
              }
              FUN_00130424(puVar6);
              iVar4 = 0x1c3;
              goto LAB_0013102c;
            }
            local_10 = (X509 *)0x0;
            local_8 = (EVP_PKEY *)0x0;
            local_18 = param_5;
            if (param_3 == 1) {
              pEVar10 = d2i_PUBKEY(&local_8,&local_18,length);
              if (((pEVar10 == (EVP_PKEY *)0x0) || (local_18 < param_5)) ||
                 (param_6 != (long)local_18 - (long)param_5)) {
                FUN_00130424(puVar6);
                iVar3 = 0x191;
                iVar4 = 0xc9;
                goto LAB_00130f54;
              }
              if (uVar1 == 2) {
                *(EVP_PKEY **)(puVar6 + 0x18) = local_8;
              }
              else {
                EVP_PKEY_free(local_8);
              }
              goto LAB_00131104;
            }
            pXVar7 = d2i_X509(&local_10,&local_18,length);
            if (((pXVar7 == (X509 *)0x0) || (local_18 < param_5)) ||
               (param_6 != (long)local_18 - (long)param_5)) {
              FUN_00130424(puVar6);
              iVar3 = 0x16e;
LAB_001310c8:
              iVar4 = 0xb4;
              goto LAB_00130f54;
            }
            lVar8 = X509_get0_pubkey(local_10);
            if (lVar8 == 0) {
              FUN_00130424(puVar6);
              iVar3 = 0x173;
              goto LAB_001310c8;
            }
            if ((5U >> (ulong)(param_2 & 0x1f) & 1) == 0) {
              X509_free(local_10);
              goto LAB_00131104;
            }
            if (*(long *)(param_1 + 0xe8) == 0) {
              lVar8 = OPENSSL_sk_new_null();
              *(long *)(param_1 + 0xe8) = lVar8;
              if (lVar8 != 0) goto LAB_0013116c;
            }
            else {
LAB_0013116c:
              iVar4 = OPENSSL_sk_push(*(undefined8 *)(param_1 + 0xe8),local_10);
              if (iVar4 != 0) goto LAB_00131104;
            }
            ERR_put_error(0x14,0x18a,0x41,"ssl/ssl_lib.c",0x186);
            X509_free(local_10);
            FUN_00130424(puVar6);
            goto LAB_00130f14;
          }
          iVar3 = 0x14e;
          iVar4 = 0xcb;
        }
        else if ((*(byte *)(*(long **)(param_1 + 0xd8) + 2) < uVar2) ||
                (md = *(EVP_MD **)(**(long **)(param_1 + 0xd8) + (ulong)uVar2 * 8),
                md == (EVP_MD *)0x0)) {
          iVar3 = 0x144;
          iVar4 = 200;
        }
        else {
          iVar3 = EVP_MD_size(md);
          if (param_6 == (long)iVar3) goto LAB_00130ff4;
          iVar3 = 0x14a;
          iVar4 = 0xc0;
        }
      }
      else {
        iVar3 = 0x13d;
        iVar4 = 0xca;
      }
    }
    else {
      iVar3 = 0x138;
      iVar4 = 0xb8;
    }
LAB_00130f54:
    ERR_put_error(0x14,0x18a,iVar4,"ssl/ssl_lib.c",iVar3);
    uVar5 = 0;
  }
  return uVar5;
}

