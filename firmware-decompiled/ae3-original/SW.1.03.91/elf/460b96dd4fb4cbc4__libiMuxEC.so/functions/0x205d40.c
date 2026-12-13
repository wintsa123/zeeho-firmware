// 功能：功能未能确认；可见对 EVP_MD_CTX_init、X509_get_pubkey 的调用。
// rea decompile_all
// name: ssl3_get_cert_verify
// address: 0x205d40
// body: available
// range: 0x205d40-0x20627f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ssl3_get_cert_verify(long param_1)

{
  undefined1 (*sig) [16];
  uint uVar1;
  int iVar2;
  ulong uVar3;
  EVP_PKEY *pubkey;
  BIO *a;
  ulong *puVar4;
  size_t cnt;
  EVP_PKEY_CTX *ctx;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  X509 *x;
  undefined1 (*sigbuf) [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 uStack0000000000000000;
  int local_7c;
  EVP_MD *local_78;
  EVP_MD_CTX EStack_70;
  void *local_40 [2];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_78 = (EVP_MD *)0x0;
  EVP_MD_CTX_init(&EStack_70);
  if (*(long *)(*(long *)(param_1 + 0x130) + 0xb0) == 0) {
    uVar3 = 1;
    pubkey = (EVP_PKEY *)0x0;
    goto LAB_00205ea0;
  }
  uVar3 = (**(code **)(*(long *)(param_1 + 8) + 0x60))(param_1,0x21a0,0x21a1,0xf,0x4000,&local_7c);
  if (local_7c == 0) {
    return uVar3 & 0xffffffff;
  }
  x = *(X509 **)(*(long *)(param_1 + 0x130) + 0xb0);
  pubkey = X509_get_pubkey(x);
  if (pubkey == (EVP_PKEY *)0x0) {
LAB_00205ef0:
    uVar7 = 0x50;
  }
  else {
    uVar1 = X509_certificate_type(x,pubkey);
    if ((uVar1 & 0x10) == 0) {
      ERR_put_error(0x14,0x88,0xdc,"s3_srvr.c",0xc01);
      uVar7 = 0x2f;
    }
    else {
      sigbuf = *(undefined1 (**) [16])(param_1 + 0x58);
      if ((uVar3 == 0x40) && (pubkey->type - 0x32bU < 2)) {
        uVar1 = 0x40;
        lVar9 = 0x40;
LAB_00205e1c:
        iVar2 = EVP_PKEY_size(pubkey);
        if (((int)uVar1 <= iVar2) && (lVar9 != 0 && lVar9 <= iVar2)) {
          if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) >> 1 & 1) == 0) {
            iVar2 = pubkey->type;
            if (iVar2 == 6) {
              iVar2 = RSA_verify(0x72,(uchar *)(*(long *)(param_1 + 0x80) + 0x210),0x24,
                                 (uchar *)sigbuf,uVar1,(pubkey->pkey).rsa);
              if (iVar2 < 0) {
                iVar8 = 0xc50;
                iVar2 = 0x76;
              }
              else {
                if (iVar2 != 0) goto LAB_00206070;
                iVar8 = 0xc55;
                iVar2 = 0x7a;
              }
            }
            else if (iVar2 == 0x74) {
              iVar2 = DSA_verify(pubkey->save_type,(uchar *)(*(long *)(param_1 + 0x80) + 0x220),0x14
                                 ,(uchar *)sigbuf,uVar1,(DSA *)(pubkey->pkey).rsa);
              if (0 < iVar2) {
LAB_00206070:
                uVar3 = 1;
                goto LAB_00205ea0;
              }
              iVar8 = 0xc62;
              iVar2 = 0x70;
            }
            else {
              if (iVar2 != 0x198) {
                if (1 < iVar2 - 0x32bU) {
                  ERR_put_error(0x14,0x88,0x44,"s3_srvr.c",0xc95);
                  uVar7 = 0x2b;
                  goto LAB_00205e84;
                }
                ctx = EVP_PKEY_CTX_new(pubkey,(ENGINE *)0x0);
                if (ctx == (EVP_PKEY_CTX *)0x0) {
                  iVar8 = 0xc7b;
                  iVar2 = 0x41;
                }
                else {
                  iVar2 = EVP_PKEY_verify_init(ctx);
                  if (0 < iVar2) {
                    sig = (undefined1 (*) [16])local_40;
                    if ((sigbuf + 4 > sig && sigbuf <= (undefined1 (*) [16])&uStack0000000000000000)
                        && (sigbuf + 4 <= sig ||
                           (undefined1 (*) [16])&uStack0000000000000000 != sigbuf)) {
                      puVar5 = (undefined1 *)((long)&uStack_8 + 7);
                      do {
                        puVar6 = puVar5 + -1;
                        *puVar5 = (*sigbuf)[0];
                        puVar5 = puVar6;
                        sigbuf = (undefined1 (*) [16])(*sigbuf + 1);
                      } while ((undefined1 *)((long)&EStack_70.update + 7) != puVar6);
                    }
                    else {
                      auVar10._8_8_ = 0x1020304050607;
                      auVar10._0_8_ = 0x8090a0b0c0d0e0f;
                      auVar11 = a64_TBL(ZEXT816(0),*sigbuf,auVar10);
                      uStack_8 = auVar11._8_8_;
                      local_10 = auVar11._0_8_;
                      auVar11 = a64_TBL(ZEXT816(0),sigbuf[1],auVar10);
                      uStack_18 = auVar11._8_8_;
                      local_20 = auVar11._0_8_;
                      auVar11 = a64_TBL(ZEXT816(0),sigbuf[2],auVar10);
                      uStack_28 = auVar11._8_8_;
                      local_30 = auVar11._0_8_;
                      auVar10 = a64_TBL(ZEXT816(0),sigbuf[3],auVar10);
                      local_40[1] = auVar10._8_8_;
                      local_40[0] = auVar10._0_8_;
                    }
                    iVar2 = EVP_PKEY_verify(ctx,(uchar *)sig,0x40,
                                            (uchar *)(*(long *)(param_1 + 0x80) + 0x210),0x20);
                    EVP_PKEY_CTX_free(ctx);
                    if (0 < iVar2) goto LAB_00206070;
                    iVar8 = 0xc91;
                    goto LAB_00206148;
                  }
                  EVP_PKEY_CTX_free(ctx);
                  iVar8 = 0xc81;
                  iVar2 = 0x44;
                }
                goto LAB_00206028;
              }
              uVar3 = 1;
              iVar2 = ECDSA_verify(pubkey->save_type,(uchar *)(*(long *)(param_1 + 0x80) + 0x220),
                                   0x14,(uchar *)sigbuf,uVar1,(EC_KEY *)(pubkey->pkey).rsa);
              iVar8 = 0xc6f;
              if (0 < iVar2) goto LAB_00205ea0;
LAB_00206148:
              iVar2 = 0x131;
            }
LAB_00206088:
            ERR_put_error(0x14,0x88,iVar2,"s3_srvr.c",iVar8);
            uVar7 = 0x33;
          }
          else {
            cnt = BIO_ctrl(*(BIO **)(*(long *)(param_1 + 0x80) + 0x1b8),3,0,local_40);
            if ((long)cnt < 1) {
              iVar8 = 0xc34;
              iVar2 = 0x44;
            }
            else {
              iVar2 = EVP_DigestInit_ex(&EStack_70,local_78,(ENGINE *)0x0);
              if ((iVar2 != 0) && (iVar2 = EVP_DigestUpdate(&EStack_70,local_40[0],cnt), iVar2 != 0)
                 ) {
                iVar2 = EVP_VerifyFinal(&EStack_70,(uchar *)sigbuf,uVar1,pubkey);
                if (0 < iVar2) {
                  uVar3 = 1;
                  goto LAB_00205ea0;
                }
                iVar8 = 0xc45;
                iVar2 = 0x7b;
                goto LAB_00206088;
              }
              iVar8 = 0xc3e;
              iVar2 = 6;
            }
LAB_00206028:
            ERR_put_error(0x14,0x88,iVar2,"s3_srvr.c",iVar8);
            uVar7 = 0x50;
          }
          goto LAB_00205e84;
        }
        iVar8 = 0xc2a;
        iVar2 = 0x109;
      }
      else {
        if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) >> 1 & 1) != 0) {
          iVar2 = tls12_check_peer_sigalg(&local_78,param_1,sigbuf,pubkey);
          if (iVar2 == -1) goto LAB_00205ef0;
          if (iVar2 == 0) {
            uVar7 = 0x32;
            goto LAB_00205e84;
          }
          sigbuf = (undefined1 (*) [16])(*sigbuf + 2);
          uVar3 = uVar3 - 2;
        }
        puVar5 = *sigbuf;
        lVar9 = uVar3 - 2;
        sigbuf = (undefined1 (*) [16])(*sigbuf + 2);
        uVar1 = (uint)(*(ushort *)puVar5 >> 8) | (*(ushort *)puVar5 & 0xff00ff) << 8;
        if ((long)(ulong)(ushort)uVar1 <= lVar9) goto LAB_00205e1c;
        iVar8 = 0xc23;
        iVar2 = 0x9f;
      }
      ERR_put_error(0x14,0x88,iVar2,"s3_srvr.c",iVar8);
      uVar7 = 0x32;
    }
  }
LAB_00205e84:
  ssl3_send_alert(param_1,2,uVar7);
  uVar3 = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x3005;
LAB_00205ea0:
  a = *(BIO **)(*(long *)(param_1 + 0x80) + 0x1b8);
  if (a != (BIO *)0x0) {
    BIO_free(a);
    puVar4 = *(ulong **)(param_1 + 0x80);
    puVar4[0x37] = 0;
    *puVar4 = *puVar4 & 0xffffffffffffffdf;
  }
  EVP_MD_CTX_cleanup(&EStack_70);
  EVP_PKEY_free(pubkey);
  return uVar3;
}

