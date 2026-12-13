// 功能：功能未能确认；可见对 _gnutls_log、gnutls_pubkey_get_pk_algorithm 的调用。
// rea decompile_all
// name: FUN_001da3ec
// address: 0x1da3ec
// body: available
// range: 0x1da3ec-0x1dab33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001da3ec(long param_1,ushort *param_2,long param_3,long param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  ushort *puVar9;
  long lVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined8 *puVar16;
  void *__s1;
  undefined8 uVar17;
  ulong uVar18;
  int local_48;
  int local_28;
  int iStack_24;
  ushort *local_20;
  uint local_18;
  undefined8 local_10 [2];
  
  lVar7 = FUN_0014d620(param_1,1);
  if (lVar7 == 0) {
    iVar5 = -0x20;
    if (_gnutls_log_level < 3) {
      return -0x20;
    }
    uVar11 = 0x1df;
LAB_001da444:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_select_client_cert",uVar11);
    goto LAB_001da468;
  }
  iVar5 = *(int *)(param_1 + 0xcc);
  if (*(long *)(lVar7 + 0x58) == 0) {
    if (iVar5 != 1) {
      if (iVar5 != 3) {
        iVar5 = -0x3d;
LAB_001da8b0:
        if (_gnutls_log_level < 3) {
          return iVar5;
        }
        uVar11 = 0x220;
        goto LAB_001da444;
      }
      uVar18 = 0;
      while (uVar12 = (uint)uVar18, uVar12 < *(uint *)(lVar7 + 0x20)) {
        lVar15 = uVar18 * 0x238;
        if (*(int *)(*(long *)(lVar7 + 0x18) + lVar15 + 8) == 1) {
          iVar5 = gnutls_pubkey_get_pk_algorithm
                            (**(undefined8 **)(*(long *)(lVar7 + 0x18) + lVar15),0);
          lVar10 = 0;
          do {
            if (param_5 <= (int)lVar10) goto LAB_001daad0;
            lVar10 = lVar10 + 1;
          } while (iVar5 != *(int *)(param_4 + lVar10 * 4 + -4));
          if (*(int *)(*(long *)(*(long *)(lVar7 + 0x18) + lVar15) + 0x18) == 3) goto LAB_001dab14;
        }
LAB_001daad0:
        uVar18 = (ulong)(uVar12 + 1);
      }
    }
    else {
      if ((*(int *)(lVar7 + 0x20) == 1) &&
         (((param_3 == 0 || (((uint)*(undefined8 *)(param_1 + 0x820) >> 9 & 1) != 0)) &&
          (*(int *)(**(long **)(lVar7 + 0x18) + 0x18) == 1)))) {
        uVar12 = 0;
        goto LAB_001daa40;
      }
      uVar13 = 0;
      __s1 = (void *)0x0;
      while (-1 < param_3 + -2) {
        uVar4 = (uint)(*param_2 >> 8) | (*param_2 & 0xff00ff) << 8;
        param_3 = (param_3 + -2) - (ulong)uVar4;
        if (param_3 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001da72c;
          uVar11 = 0xcc;
          goto LAB_001da708;
        }
        param_2 = param_2 + 1;
        local_20 = param_2;
        local_18 = uVar4;
        if ((2 < _gnutls_log_level) &&
           (iVar5 = gnutls_x509_rdn_get2(&local_20,local_10,0), -1 < iVar5)) {
          _gnutls_log(3,"%s: %s\n","Peer requested CA",local_10[0]);
          (*(code *)gnutls_free)(local_10[0]);
        }
        for (uVar12 = 0; uVar12 < *(uint *)(lVar7 + 0x20); uVar12 = uVar12 + 1) {
          uVar18 = 0;
          lVar15 = (ulong)uVar12 * 0x238;
          while( true ) {
            uVar14 = uVar13;
            if (*(uint *)(*(long *)(lVar7 + 0x18) + lVar15 + 8) <= (uint)uVar18) break;
            lVar10 = *(long *)(*(long *)(lVar7 + 0x18) + lVar15);
            local_48 = asn1_create_element(DAT_00282fa8,"PKIX1.Certificate",local_10);
            if (local_48 == 0) {
              lVar10 = lVar10 + uVar18 * 0x20;
              local_48 = asn1_der_decoding(local_10,*(undefined8 *)(lVar10 + 8),
                                           *(undefined4 *)(lVar10 + 0x10),0);
              if (local_48 != 0) {
                if (2 < _gnutls_log_level) {
                  uVar11 = 0x8b;
LAB_001da908:
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","cert_get_issuer_dn",uVar11);
                }
LAB_001da924:
                asn1_delete_structure(local_10);
                goto LAB_001da86c;
              }
              local_48 = asn1_der_decoding_startEnd
                                   (local_10[0],*(undefined8 *)(lVar10 + 8),
                                    *(undefined4 *)(lVar10 + 0x10),"tbsCertificate.issuer",&local_28
                                    ,&iStack_24);
              if (local_48 != 0) {
                if (2 < _gnutls_log_level) {
                  uVar11 = 0x97;
                  goto LAB_001da908;
                }
                goto LAB_001da924;
              }
              asn1_delete_structure(local_10);
              uVar13 = (iStack_24 - local_28) + 1;
              __s1 = (void *)(*(long *)(lVar10 + 8) + (long)local_28);
            }
            else {
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","cert_get_issuer_dn",0x84);
              }
LAB_001da86c:
              iVar5 = FUN_00142d80(local_48);
              if (iVar5 < 0) {
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","find_x509_client_cert",0xd9);
                }
                goto LAB_001da8b0;
              }
            }
            uVar14 = local_18;
            if ((uVar13 != 0) && (local_18 == uVar13)) {
              iVar5 = gnutls_pubkey_get_pk_algorithm
                                (**(undefined8 **)(*(long *)(lVar7 + 0x18) + lVar15),0);
              iVar6 = memcmp(__s1,local_20,(ulong)local_18);
              if (iVar6 == 0) {
                lVar10 = 0;
                while ((int)lVar10 < param_5) {
                  lVar10 = lVar10 + 1;
                  if (iVar5 == *(int *)(param_4 + lVar10 * 4 + -4)) {
                    if (uVar12 == 0xffffffff) goto LAB_001da9b4;
                    goto LAB_001dab14;
                  }
                }
              }
            }
            uVar18 = (ulong)((uint)uVar18 + 1);
          }
LAB_001da9b4:
          uVar13 = uVar14;
        }
        param_2 = (ushort *)((long)param_2 + (ulong)uVar4);
      }
      if (2 < _gnutls_log_level) {
        uVar11 = 0xca;
LAB_001da708:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","find_x509_client_cert",uVar11);
      }
    }
LAB_001da72c:
    FUN_001da158(param_1);
    *(undefined8 *)(param_1 + 0x640) = 0;
    *(undefined2 *)(param_1 + 0x648) = 0;
    *(undefined8 *)(param_1 + 0x650) = 0;
    *(undefined8 *)(param_1 + 0x658) = 0;
    *(undefined2 *)(param_1 + 0x660) = 0;
    goto LAB_001daa80;
  }
  if ((iVar5 != 1) || (param_3 < 1 || param_2 == (ushort *)0x0)) {
    puVar8 = (undefined8 *)0x0;
    uVar18 = 0;
  }
  else {
    uVar18 = 0;
    puVar9 = param_2;
    do {
      if (param_3 == 1) {
        if (2 < _gnutls_log_level) {
          uVar11 = 0x141;
LAB_001da4d8:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","get_issuers_num",uVar11);
        }
LAB_001da4fc:
        iVar5 = -9;
        if (_gnutls_log_level < 3) {
          return -9;
        }
        uVar11 = 0x1ed;
        goto LAB_001da444;
      }
      uVar12 = (uint)(*puVar9 >> 8) | (*puVar9 & 0xff00ff) << 8;
      param_3 = (param_3 + -2) - (ulong)uVar12;
      if (param_3 < 0) {
        if (2 < _gnutls_log_level) {
          uVar11 = 0x145;
          goto LAB_001da4d8;
        }
        goto LAB_001da4fc;
      }
      puVar9 = puVar9 + 1;
      if (uVar12 != 0) {
        uVar18 = (ulong)((int)uVar18 + 1);
        puVar9 = (ushort *)((long)puVar9 + (ulong)uVar12);
      }
    } while (param_3 != 0);
    puVar8 = (undefined8 *)0x0;
    if ((int)uVar18 != 0) {
      puVar8 = (undefined8 *)
               (*(code *)gnutls_malloc)(-(uVar18 >> 0x1f) & 0xfffffff000000000 | uVar18 << 4);
      if (puVar8 == (undefined8 *)0x0) {
        iVar5 = -0x19;
        if (_gnutls_log_level < 3) {
          return -0x19;
        }
        uVar11 = 0x1f6;
        goto LAB_001da444;
      }
      if (*(int *)(param_1 + 0xcc) == 1) {
        puVar16 = puVar8;
        do {
          uVar3 = *param_2;
          *puVar16 = param_2 + 1;
          uVar12 = (uint)(uVar3 >> 8) | (uVar3 & 0xff00ff) << 8;
          *(uint *)(puVar16 + 1) = uVar12;
          if ((2 < _gnutls_log_level) &&
             (iVar5 = gnutls_x509_rdn_get2(puVar16,local_10,0), -1 < iVar5)) {
            _gnutls_log(3,"%s: %s\n","Peer requested CA",local_10[0]);
            (*(code *)gnutls_free)(local_10[0]);
          }
          puVar16 = puVar16 + 2;
          param_2 = (ushort *)((long)(param_2 + 1) + (ulong)(ushort)uVar12);
        } while (puVar16 != puVar8 + (ulong)((int)uVar18 - 1) * 2 + 2);
      }
    }
  }
  iVar5 = FUN_001da208(param_1,puVar8,uVar18,param_4,param_5);
  goto LAB_001da584;
LAB_001dab14:
  if ((int)uVar12 < 0) goto LAB_001da72c;
LAB_001daa40:
  lVar15 = *(long *)(lVar7 + 0x18) + (long)(int)uVar12 * 0x238;
  uVar17 = *(undefined8 *)(*(long *)(lVar7 + 0x18) + (long)(int)uVar12 * 0x238);
  uVar2 = *(undefined4 *)(lVar15 + 8);
  uVar1 = *(undefined4 *)(lVar15 + 0x228);
  uVar11 = *(undefined8 *)(lVar15 + 0x230);
  FUN_001da158(param_1);
  *(undefined8 *)(param_1 + 0x640) = uVar17;
  *(short *)(param_1 + 0x648) = (short)uVar2;
  *(undefined8 *)(param_1 + 0x650) = uVar11;
  *(long *)(param_1 + 0x658) = lVar15 + 0x28;
  *(short *)(param_1 + 0x660) = (short)uVar1;
LAB_001daa80:
  *(undefined1 *)(param_1 + 0x678) = 0;
  puVar8 = (undefined8 *)0x0;
  iVar5 = 0;
  *(undefined8 *)(param_1 + 0x668) = 0;
  *(undefined8 *)(param_1 + 0x670) = 0;
LAB_001da584:
  (*(code *)gnutls_free)(puVar8);
LAB_001da468:
  return iVar5;
}

