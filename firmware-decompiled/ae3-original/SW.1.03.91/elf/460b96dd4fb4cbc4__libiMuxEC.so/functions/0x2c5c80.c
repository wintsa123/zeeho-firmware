// 功能：功能未能确认；可见对 ASN1_STRING_new、ASN1_get_object 的调用。
// rea decompile_all
// name: d2i_ASN1_bytes
// address: 0x2c5c80
// body: available
// range: 0x2c5c80-0x2c6303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_STRING * d2i_ASN1_bytes(ASN1_STRING **a,uchar **pp,long length,int Ptag,int Pclass)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ASN1_STRING *a_00;
  int iVar4;
  ASN1_STRING *a_01;
  int iVar5;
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
  
  if ((a == (ASN1_STRING **)0x0) || (a_01 = *a, a_01 == (ASN1_STRING *)0x0)) {
    a_01 = ASN1_STRING_new();
    if (a_01 == (ASN1_STRING *)0x0) {
      return (ASN1_STRING *)0x0;
    }
    local_e8 = *pp;
    uVar1 = ASN1_get_object(&local_e8,&local_e0,&local_f8,&iStack_f4,length);
    if ((uVar1 >> 7 & 1) == 0) {
      if (Ptag == local_f8) goto LAB_002c5db8;
      if (a != (ASN1_STRING **)0x0) goto LAB_002c5d38;
      goto LAB_002c5d44;
    }
    if ((a != (ASN1_STRING **)0x0) && (a_01 == *a)) goto LAB_002c5dac;
  }
  else {
    local_e8 = *pp;
    uVar1 = ASN1_get_object(&local_e8,&local_e0,&local_f8,&iStack_f4,length);
    if ((uVar1 >> 7 & 1) == 0) {
      if (Ptag == local_f8) {
LAB_002c5db8:
        if ((uVar1 >> 5 & 1) != 0) {
          local_90.max = local_e8 + length;
          if (length == 0) {
            local_90.max = (uchar *)0x0;
          }
          local_c0.length = 0;
          local_c0.data = (char *)0x0;
          local_c0.max = 0;
          local_90.p = local_e8;
          local_90.error = 0;
          iVar5 = 0;
          local_90.slen = local_e0;
          pAVar8 = (ASN1_STRING *)0x0;
          local_90.inf = uVar1;
          local_90.tag = Ptag;
          local_90.xclass = Pclass;
          local_90.pp = pp;
LAB_002c5e20:
          if ((local_90.inf & 1U) == 0) {
            if (local_90.slen < 1) goto LAB_002c5f0c;
LAB_002c5e30:
            iVar4 = local_90.xclass;
            iVar3 = local_90.tag;
            local_90.q = local_90.p;
            lVar6 = (long)local_90.max - (long)local_90.p;
            a_00 = pAVar8;
            if ((pAVar8 == (ASN1_STRING *)0x0) &&
               (a_00 = ASN1_STRING_new(), a_00 == (ASN1_STRING *)0x0)) goto LAB_002c5e90;
            local_d8 = local_90.p;
            uVar2 = ASN1_get_object(&local_d8,&local_d0,&local_f0,&iStack_ec,lVar6);
            uVar1 = uVar2 & 0x80;
            if ((uVar2 >> 7 & 1) != 0) {
              local_90.error = 0x66;
              goto LAB_002c5e7c;
            }
            if (iVar3 == local_f0) {
              if ((uVar2 >> 5 & 1) != 0) {
                local_c8 = (ASN1_STRING *)0x0;
                local_a8.length = 0;
                local_a8.data = (char *)0x0;
                local_a8.max = 0;
                local_48.p = local_d8;
                local_48.error = 0;
                local_48.tag = iVar3;
                local_48.xclass = iVar4;
                local_48.max = local_d8 + lVar6;
                if (lVar6 == 0) {
                  local_48.max = (uchar *)0x0;
                }
                local_48.pp = &local_90.p;
                local_48.slen = local_d0;
                local_48.inf = uVar2;
                do {
                  if ((local_48.inf & 1U) == 0) {
                    if (local_48.slen < 1) goto LAB_002c61a8;
                  }
                  else {
                    local_48.eos = ASN1_const_check_infinite_end
                                             (&local_48.p,(long)local_48.max - (long)local_48.p);
                    if (local_48.eos != 0) goto LAB_002c61a8;
                  }
                  local_48.q = local_48.p;
                  lVar6 = FUN_002c5338(&local_c8,&local_48,(long)local_48.max - (long)local_48.p,
                                       local_48.tag,local_48.xclass,2,&local_48.error);
                  if (lVar6 == 0) goto LAB_002c61ec;
                  iVar3 = BUF_MEM_grow_clean(&local_a8,(long)(int)(uVar1 + local_c8->length));
                  if (iVar3 == 0) {
                    local_48.error = 7;
                    goto LAB_002c61ec;
                  }
                  memcpy(local_a8.data + (int)uVar1,local_c8->data,(long)local_c8->length);
                  if ((local_48.inf & 1U) == 0) {
                    local_48.slen = local_48.slen - ((long)local_48.p - (long)local_48.q);
                  }
                  uVar1 = uVar1 + local_c8->length;
                } while( true );
              }
              if (local_d0 == 0) {
                if (a_00->data == (uchar *)0x0) {
                  puVar7 = (uchar *)0x0;
                  local_90.p = local_d8;
                }
                else {
                  CRYPTO_free(a_00->data);
                  puVar7 = (uchar *)0x0;
                  local_90.p = local_d8;
                }
              }
              else {
                if ((a_00->length < local_d0) || (puVar7 = a_00->data, puVar7 == (uchar *)0x0)) {
                  puVar7 = CRYPTO_malloc((int)local_d0 + 1,"a_bytes.c",0xe9);
                  if (puVar7 == (uchar *)0x0) {
                    local_90.error = 0x41;
                    goto LAB_002c5e7c;
                  }
                  if (a_00->data != (uchar *)0x0) {
                    CRYPTO_free(a_00->data);
                  }
                }
                memcpy(puVar7,local_d8,(long)(int)local_d0);
                puVar7[local_d0] = '\0';
                local_90.p = local_d8 + local_d0;
              }
              iVar4 = (int)local_d0;
              a_00->length = iVar4;
              a_00->type = iVar3;
              a_00->data = puVar7;
              goto LAB_002c600c;
            }
            local_90.error = 0xa8;
            if (a_00 != pAVar8) goto LAB_002c5e84;
            goto LAB_002c5ee0;
          }
          local_90.eos = ASN1_const_check_infinite_end
                                   (&local_90.p,(long)local_90.max - (long)local_90.p);
          if (local_90.eos == 0) goto LAB_002c5e30;
LAB_002c5f0c:
          iVar3 = asn1_const_Finish(&local_90);
          if (iVar3 == 0) goto LAB_002c5e8c;
          a_01->length = iVar5;
          if (a_01->data != (uchar *)0x0) {
            CRYPTO_free(a_01->data);
          }
          a_01->data = (uchar *)local_c0.data;
          if (pAVar8 != (ASN1_STRING *)0x0) {
            ASN1_STRING_free(pAVar8);
          }
          goto LAB_002c5f48;
        }
        if (local_e0 == 0) {
          if (a_01->data == (uchar *)0x0) {
            puVar7 = (uchar *)0x0;
            local_90.p = local_e8;
          }
          else {
            CRYPTO_free(a_01->data);
            puVar7 = (uchar *)0x0;
            local_90.p = local_e8;
          }
        }
        else {
          if ((a_01->length < local_e0) || (puVar7 = a_01->data, puVar7 == (uchar *)0x0)) {
            puVar7 = CRYPTO_malloc((int)local_e0 + 1,"a_bytes.c",0xe9);
            if (puVar7 == (uchar *)0x0) {
              if ((a == (ASN1_STRING **)0x0) || (*a != a_01)) {
                iVar5 = 0x41;
                ASN1_STRING_free(a_01);
              }
              else {
                iVar5 = 0x41;
              }
              goto LAB_002c5cf4;
            }
            if (a_01->data != (uchar *)0x0) {
              CRYPTO_free(a_01->data);
            }
          }
          memcpy(puVar7,local_e8,(long)(int)local_e0);
          puVar7[local_e0] = '\0';
          local_90.p = local_e8 + local_e0;
        }
        a_01->length = (int)local_e0;
        a_01->type = Ptag;
        a_01->data = puVar7;
LAB_002c5f48:
        if (a != (ASN1_STRING **)0x0) {
          *a = a_01;
        }
        *pp = local_90.p;
        return a_01;
      }
LAB_002c5d38:
      if (a_01 == *a) {
        iVar5 = 0xa8;
        goto LAB_002c5cf4;
      }
LAB_002c5d44:
      iVar5 = 0xa8;
      ASN1_STRING_free(a_01);
      goto LAB_002c5cf4;
    }
    if (a_01 == *a) {
LAB_002c5dac:
      iVar5 = 0x66;
      goto LAB_002c5cf4;
    }
  }
  iVar5 = 0x66;
  ASN1_STRING_free(a_01);
LAB_002c5cf4:
  ERR_put_error(0xd,0x8f,iVar5,"a_bytes.c",0xaf);
  return (ASN1_STRING *)0x0;
LAB_002c61a8:
  iVar3 = asn1_const_Finish(&local_48);
  if (iVar3 == 0) {
LAB_002c61ec:
    if (local_c8 != (ASN1_STRING *)0x0) {
      ASN1_STRING_free(local_c8);
    }
    if ((uchar *)local_a8.data != (uchar *)0x0) {
      CRYPTO_free(local_a8.data);
    }
    local_90.error = local_48.error;
LAB_002c5e7c:
    if (a_00 == pAVar8) goto LAB_002c5ee0;
LAB_002c5e84:
    ASN1_STRING_free(a_00);
LAB_002c5e8c:
    if (pAVar8 != (ASN1_STRING *)0x0) goto LAB_002c5ee0;
    goto LAB_002c5e90;
  }
  a_00->length = uVar1;
  if (a_00->data != (uchar *)0x0) {
    CRYPTO_free(a_00->data);
  }
  a_00->data = (uchar *)local_a8.data;
  if (local_c8 != (ASN1_STRING *)0x0) {
    ASN1_STRING_free(local_c8);
  }
  iVar4 = a_00->length;
  local_90.p = local_48.p;
LAB_002c600c:
  iVar3 = BUF_MEM_grow_clean(&local_c0,(long)(iVar5 + iVar4));
  pAVar8 = a_00;
  if (iVar3 == 0) goto LAB_002c6264;
  memcpy(local_c0.data + iVar5,a_00->data,(long)a_00->length);
  if ((local_90.inf & 1U) == 0) {
    local_90.slen = local_90.slen - ((long)local_90.p - (long)local_90.q);
  }
  iVar5 = iVar5 + a_00->length;
  goto LAB_002c5e20;
LAB_002c6264:
  local_90.error = 7;
LAB_002c5ee0:
  ASN1_STRING_free(pAVar8);
LAB_002c5e90:
  if ((uchar *)local_c0.data != (uchar *)0x0) {
    CRYPTO_free(local_c0.data);
  }
  iVar5 = local_90.error;
  if ((a == (ASN1_STRING **)0x0) || (*a != a_01)) {
    ASN1_STRING_free(a_01);
  }
  if (iVar5 == 0) {
    return (ASN1_STRING *)0x0;
  }
  goto LAB_002c5cf4;
}

