// 功能：功能未能确认；可见对 ASN1_STRING_new、ASN1_get_object 的调用。
// rea decompile_all
// name: FUN_002c5338
// address: 0x2c5338
// body: available
// range: 0x2c5338-0x2c5973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_STRING *
FUN_002c5338(long *param_1,uchar **param_2,long param_3,int param_4,int param_5,int param_6,
            int *param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ASN1_STRING *a;
  int iVar4;
  ASN1_STRING *a_00;
  uint uVar5;
  long lVar6;
  uchar *puVar7;
  ASN1_STRING *pAVar8;
  int local_f8;
  int iStack_f4;
  int local_f0;
  int iStack_ec;
  uchar *local_e8;
  long local_e0;
  uchar *local_d8;
  long local_d0;
  ASN1_STRING *local_c8;
  BUF_MEM local_c0;
  BUF_MEM local_a8;
  ASN1_const_CTX local_90;
  ASN1_const_CTX local_48;
  
  if (0x14 < param_6) {
    *param_7 = 0xc5;
    return (ASN1_STRING *)0x0;
  }
  if (((param_1 == (long *)0x0) || (a_00 = (ASN1_STRING *)*param_1, a_00 == (ASN1_STRING *)0x0)) &&
     (a_00 = ASN1_STRING_new(), a_00 == (ASN1_STRING *)0x0)) {
    return (ASN1_STRING *)0x0;
  }
  local_e8 = *param_2;
  uVar1 = ASN1_get_object(&local_e8,&local_e0,&local_f8,&iStack_f4,param_3);
  uVar5 = uVar1 & 0x80;
  if ((uVar1 >> 7 & 1) == 0) {
    if (local_f8 == param_4) {
      if ((uVar1 >> 5 & 1) != 0) {
        local_90.p = local_e8;
        local_90.max = local_e8 + param_3;
        if (param_3 == 0) {
          local_90.max = (uchar *)0x0;
        }
        local_c0.length = 0;
        local_c0.data = (char *)0x0;
        local_c0.max = 0;
        local_90.error = 0;
        local_90.slen = local_e0;
        pAVar8 = (ASN1_STRING *)0x0;
        local_90.inf = uVar1;
        local_90.tag = param_4;
        local_90.xclass = param_5;
        local_90.pp = param_2;
LAB_002c54a8:
        if ((local_90.inf & 1U) == 0) {
          if (local_90.slen < 1) goto LAB_002c5590;
LAB_002c54b8:
          iVar4 = local_90.xclass;
          iVar3 = local_90.tag;
          local_90.q = local_90.p;
          lVar6 = (long)local_90.max - (long)local_90.p;
          if (param_6 == 0x14) {
            local_90.error = 0xc5;
            goto LAB_002c5524;
          }
          a = pAVar8;
          if ((pAVar8 == (ASN1_STRING *)0x0) && (a = ASN1_STRING_new(), a == (ASN1_STRING *)0x0))
          goto LAB_002c5528;
          local_d8 = local_90.p;
          uVar2 = ASN1_get_object(&local_d8,&local_d0,&local_f0,&iStack_ec,lVar6);
          uVar1 = uVar2 & 0x80;
          if ((uVar2 >> 7 & 1) != 0) {
            local_90.error = 0x66;
            goto LAB_002c5514;
          }
          if (iVar3 == local_f0) {
            if ((uVar2 >> 5 & 1) != 0) {
              local_48.max = local_d8 + lVar6;
              local_48.pp = &local_90.p;
              local_48.tag = iVar3;
              local_c8 = (ASN1_STRING *)0x0;
              local_a8.length = 0;
              local_a8.data = (char *)0x0;
              local_a8.max = 0;
              local_48.p = local_d8;
              if (lVar6 == 0) {
                local_48.max = (uchar *)0x0;
              }
              local_48.error = 0;
              local_48.xclass = iVar4;
              local_48.slen = local_d0;
              local_48.inf = uVar2;
              do {
                if ((local_48.inf & 1U) == 0) {
                  if (local_48.slen < 1) goto LAB_002c5840;
                }
                else {
                  local_48.eos = ASN1_const_check_infinite_end
                                           (&local_48.p,(long)local_48.max - (long)local_48.p);
                  if (local_48.eos != 0) goto LAB_002c5840;
                }
                local_48.q = local_48.p;
                lVar6 = FUN_002c5338(&local_c8,&local_48,(long)local_48.max - (long)local_48.p,
                                     local_48.tag,local_48.xclass,param_6 + 2,&local_48.error);
                if (lVar6 == 0) goto LAB_002c5890;
                iVar3 = BUF_MEM_grow_clean(&local_a8,(long)(int)(uVar1 + local_c8->length));
                if (iVar3 == 0) {
                  local_48.error = 7;
                  goto LAB_002c5890;
                }
                memcpy(local_a8.data + (int)uVar1,local_c8->data,(long)local_c8->length);
                if ((local_48.inf & 1U) == 0) {
                  local_48.slen = local_48.slen - ((long)local_48.p - (long)local_48.q);
                }
                uVar1 = uVar1 + local_c8->length;
              } while( true );
            }
            if (local_d0 == 0) {
              if (a->data == (uchar *)0x0) {
                puVar7 = (uchar *)0x0;
                local_90.p = local_d8;
              }
              else {
                CRYPTO_free(a->data);
                puVar7 = (uchar *)0x0;
                local_90.p = local_d8;
              }
            }
            else {
              if ((a->length < local_d0) || (puVar7 = a->data, puVar7 == (uchar *)0x0)) {
                puVar7 = CRYPTO_malloc((int)local_d0 + 1,"a_bytes.c",0xe9);
                if (puVar7 == (uchar *)0x0) {
                  local_90.error = 0x41;
                  goto LAB_002c5514;
                }
                if (a->data != (uchar *)0x0) {
                  CRYPTO_free(a->data);
                }
              }
              memcpy(puVar7,local_d8,(long)(int)local_d0);
              puVar7[local_d0] = '\0';
              local_90.p = local_d8 + local_d0;
            }
            iVar4 = (int)local_d0;
            a->length = iVar4;
            a->type = iVar3;
            a->data = puVar7;
            goto LAB_002c56a0;
          }
          local_90.error = 0xa8;
          if (a != pAVar8) goto LAB_002c551c;
          goto LAB_002c5564;
        }
        local_90.eos = ASN1_const_check_infinite_end
                                 (&local_90.p,(long)local_90.max - (long)local_90.p);
        if (local_90.eos == 0) goto LAB_002c54b8;
LAB_002c5590:
        iVar3 = asn1_const_Finish(&local_90);
        if (iVar3 == 0) goto LAB_002c5524;
        a_00->length = uVar5;
        if (a_00->data != (uchar *)0x0) {
          CRYPTO_free(a_00->data);
        }
        a_00->data = (uchar *)local_c0.data;
        if (pAVar8 != (ASN1_STRING *)0x0) {
          ASN1_STRING_free(pAVar8);
        }
        goto LAB_002c55c4;
      }
      if (local_e0 == 0) {
        if (a_00->data == (uchar *)0x0) {
          puVar7 = (uchar *)0x0;
          local_90.p = local_e8;
        }
        else {
          CRYPTO_free(a_00->data);
          puVar7 = (uchar *)0x0;
          local_90.p = local_e8;
        }
      }
      else {
        if ((a_00->length < local_e0) || (puVar7 = a_00->data, puVar7 == (uchar *)0x0)) {
          puVar7 = CRYPTO_malloc((int)local_e0 + 1,"a_bytes.c",0xe9);
          if (puVar7 == (uchar *)0x0) {
            *param_7 = 0x41;
            goto LAB_002c53c4;
          }
          if (a_00->data != (uchar *)0x0) {
            CRYPTO_free(a_00->data);
          }
        }
        memcpy(puVar7,local_e8,(long)(int)local_e0);
        puVar7[local_e0] = '\0';
        local_90.p = local_e8 + local_e0;
      }
      a_00->length = (int)local_e0;
      a_00->type = local_f8;
      a_00->data = puVar7;
LAB_002c55c4:
      if (param_1 != (long *)0x0) {
        *param_1 = (long)a_00;
      }
      *param_2 = local_90.p;
      return a_00;
    }
    *param_7 = 0xa8;
  }
  else {
    *param_7 = 0x66;
  }
  goto LAB_002c53c4;
LAB_002c5840:
  iVar3 = asn1_const_Finish(&local_48);
  if (iVar3 == 0) {
LAB_002c5890:
    if (local_c8 != (ASN1_STRING *)0x0) {
      ASN1_STRING_free(local_c8);
    }
    if ((uchar *)local_a8.data != (uchar *)0x0) {
      CRYPTO_free(local_a8.data);
    }
    local_90.error = local_48.error;
LAB_002c5514:
    if (a == pAVar8) goto LAB_002c5564;
LAB_002c551c:
    ASN1_STRING_free(a);
LAB_002c5524:
    if (pAVar8 != (ASN1_STRING *)0x0) goto LAB_002c5564;
    goto LAB_002c5528;
  }
  a->length = uVar1;
  if (a->data != (uchar *)0x0) {
    CRYPTO_free(a->data);
  }
  a->data = (uchar *)local_a8.data;
  if (local_c8 != (ASN1_STRING *)0x0) {
    ASN1_STRING_free(local_c8);
  }
  iVar4 = a->length;
  local_90.p = local_48.p;
LAB_002c56a0:
  iVar3 = BUF_MEM_grow_clean(&local_c0,(long)(int)(uVar5 + iVar4));
  pAVar8 = a;
  if (iVar3 == 0) goto LAB_002c5908;
  memcpy(local_c0.data + (int)uVar5,a->data,(long)a->length);
  if ((local_90.inf & 1U) == 0) {
    local_90.slen = local_90.slen - ((long)local_90.p - (long)local_90.q);
  }
  uVar5 = uVar5 + a->length;
  goto LAB_002c54a8;
LAB_002c5908:
  local_90.error = 7;
LAB_002c5564:
  ASN1_STRING_free(pAVar8);
LAB_002c5528:
  if ((uchar *)local_c0.data != (uchar *)0x0) {
    CRYPTO_free(local_c0.data);
  }
  *param_7 = local_90.error;
LAB_002c53c4:
  if ((param_1 == (long *)0x0) || ((ASN1_STRING *)*param_1 != a_00)) {
    ASN1_STRING_free(a_00);
    return (ASN1_STRING *)0x0;
  }
  return (ASN1_STRING *)0x0;
}

