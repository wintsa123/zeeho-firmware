// 功能：功能未能确认；可见对 BIO_puts、ASN1_get_object 的调用。
// rea decompile_all
// name: FUN_00182d0c
// address: 0x182d0c
// body: available
// range: 0x182d0c-0x18369b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00182d0c(BIO *param_1,long *param_2,long param_3,int param_4,int param_5,int param_6,
                uint param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  int indent;
  byte bVar3;
  long lVar4;
  uint tag;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char *buf;
  ASN1_OBJECT *pAVar11;
  ASN1_INTEGER *a;
  ASN1_ENUMERATED *a_00;
  char *pcVar12;
  ulong uVar13;
  long param3;
  long lVar14;
  ASN1_OCTET_STRING *a_01;
  uint local_a8;
  uint local_a4;
  byte *local_a0;
  byte *local_98;
  ulong local_90;
  ASN1_OBJECT *local_88;
  char acStack_80 [128];
  
  local_88 = (ASN1_OBJECT *)0x0;
  if (param_5 == 0x81) {
    iVar8 = 0;
    BIO_puts(param_1,"BAD RECURSION DEPTH\n");
  }
  else {
    local_a0 = (byte *)*param_2;
    pbVar1 = local_a0 + param_3;
    indent = param_5;
    if (param_6 == 0) {
      indent = 0;
    }
    iVar10 = 0;
    for (; pbVar2 = local_a0, 0 < param_3; param_3 = param_3 - local_90) {
      uVar7 = ASN1_get_object(&local_a0,(long *)&local_90,(int *)&local_a8,(int *)&local_a4,param_3)
      ;
      if ((uVar7 >> 7 & 1) != 0) {
        a_01 = (ASN1_OCTET_STRING *)0x0;
        BIO_write(param_1,"Error in encoding\n",0x12);
LAB_00182e10:
        iVar8 = 0;
        goto LAB_00182e5c;
      }
      param3 = (long)((int)local_a0 - (int)pbVar2);
      param_3 = param_3 - param3;
      iVar8 = BIO_printf(param_1,"%5ld:",(long)(pbVar2 + ((long)param_4 - *param_2)));
      if (iVar8 < 1) {
LAB_00182e54:
        iVar8 = 0;
        a_01 = (ASN1_STRING *)0x0;
        goto LAB_00182e5c;
      }
      if (uVar7 == 0x21) {
        iVar8 = BIO_printf(param_1,"d=%-2d hl=%ld l=inf  ",param_5,param3);
      }
      else {
        iVar8 = BIO_printf(param_1,"d=%-2d hl=%ld l=%4ld ",param_5,param3,local_90);
      }
      uVar5 = local_a4;
      tag = local_a8;
      if (iVar8 < 1) goto LAB_00182e54;
      pcVar12 = "prim: ";
      if ((uVar7 & 0x20) != 0) {
        pcVar12 = "cons: ";
      }
      iVar8 = BIO_write(param_1,pcVar12,6);
      if (iVar8 < 6) goto LAB_00182e54;
      BIO_indent(param_1,indent,0x80);
      if ((uVar5 & 0xc0) == 0xc0) {
        pcVar12 = "priv [ %d ] ";
LAB_00182f1c:
        buf = acStack_80;
        BIO_snprintf(buf,0x80,pcVar12);
      }
      else {
        if ((uVar5 >> 7 & 1) != 0) {
          pcVar12 = "cont [ %d ]";
          goto LAB_00182f1c;
        }
        if ((uVar5 >> 6 & 1) != 0) {
          pcVar12 = "appl [ %d ]";
          goto LAB_00182f1c;
        }
        if (0x1e < (int)tag) {
          pcVar12 = "<ASN1 %d>";
          goto LAB_00182f1c;
        }
        buf = ASN1_tag2str(tag);
      }
      iVar8 = BIO_printf(param_1,"%-18s",buf);
      pbVar6 = local_a0;
      if (iVar8 < 1) goto LAB_00182e54;
      if ((uVar7 & 0x20) != 0) {
        pbVar2 = local_a0 + local_90;
        iVar8 = BIO_write(param_1,&DAT_002c779c,1);
        if (0 < iVar8) {
          if ((long)local_90 <= param_3) {
            if ((uVar7 == 0x21) && (local_90 == 0)) {
              do {
                iVar8 = FUN_00182d0c(param_1,&local_a0,(long)pbVar1 - (long)local_a0,
                                     param_4 + ((int)local_a0 - (int)*param_2),param_5 + 1,param_6,
                                     param_7);
                if (iVar8 == 0) goto LAB_00182e54;
              } while ((iVar8 != 2) && (local_a0 < pbVar1));
              local_90 = (long)local_a0 - (long)pbVar6;
            }
            else {
              uVar13 = local_90;
              while (pbVar6 = local_a0, local_a0 < pbVar2) {
                iVar8 = FUN_00182d0c(param_1,&local_a0,uVar13,
                                     param_4 + ((int)local_a0 - (int)*param_2),param_5 + 1,param_6,
                                     param_7);
                if (iVar8 == 0) goto LAB_00182e54;
                uVar13 = uVar13 - ((long)local_a0 - (long)pbVar6);
              }
            }
            goto LAB_00183070;
          }
          BIO_printf(param_1,"length is greater than %ld\n",param_3);
        }
        goto LAB_00182e54;
      }
      if (local_a4 == 0) {
        iVar8 = 0;
        if (local_a8 < 0x1b) {
          if ((0x5dc1000UL >> ((ulong)local_a8 & 0x3f) & 1) == 0) {
            if (local_a8 != 6) goto LAB_00183228;
            local_98 = pbVar2;
            pAVar11 = d2i_ASN1_OBJECT(&local_88,&local_98,param3 + local_90);
            if (pAVar11 == (ASN1_OBJECT *)0x0) {
              iVar10 = BIO_puts(param_1,":BAD OBJECT");
              if (0 < iVar10) goto LAB_001831dc;
            }
            else {
              iVar9 = BIO_write(param_1,":",1);
              if (0 < iVar9) {
                i2a_ASN1_OBJECT(param_1,local_88);
                goto LAB_0018316c;
              }
            }
            goto LAB_00182e54;
          }
          iVar9 = BIO_write(param_1,":",1);
          if ((iVar9 < 1) ||
             ((0 < (long)local_90 &&
              (iVar9 = BIO_write(param_1,local_a0,(int)local_90), iVar9 != (int)local_90))))
          goto LAB_00182e54;
LAB_0018316c:
          if (iVar10 == 0) {
LAB_00183398:
            iVar8 = BIO_write(param_1,&DAT_002c779c,1);
            if (0 < iVar8) goto LAB_001833b4;
          }
          else {
LAB_001831dc:
            iVar10 = BIO_puts(param_1,":[");
            if (0 < iVar10) {
              lVar14 = 0;
              while (lVar14 < (long)local_90) {
                lVar4 = lVar14 + param3;
                lVar14 = lVar14 + 1;
                iVar10 = BIO_printf(param_1,"%02X",(uint)pbVar2[lVar4]);
                if (iVar10 < 1) goto LAB_00182e54;
              }
              iVar10 = BIO_puts(param_1,"]");
              if (0 < iVar10) {
                iVar10 = 1;
LAB_00183394:
                if (iVar8 != 0) goto LAB_001833b4;
                goto LAB_00183398;
              }
            }
          }
          goto LAB_00182e54;
        }
LAB_00183228:
        if (local_a8 == 1) {
          if (local_90 != 1) {
            iVar10 = BIO_puts(param_1,":BAD BOOLEAN");
            if (iVar10 < 1) goto LAB_00182e54;
            iVar10 = 1;
          }
          if (0 < (long)local_90) {
            BIO_printf(param_1,":%u",(uint)*local_a0);
          }
          goto LAB_0018316c;
        }
        if (local_a8 == 0x1e) goto LAB_0018316c;
        if (local_a8 == 4) {
          local_98 = pbVar2;
          a_01 = d2i_ASN1_OCTET_STRING((ASN1_OCTET_STRING **)0x0,&local_98,param3 + local_90);
          if ((a_01 != (ASN1_OCTET_STRING *)0x0) && (0 < a_01->length)) {
            local_98 = a_01->data;
            lVar14 = 0;
            do {
              bVar3 = local_98[lVar14];
              if (bVar3 < 0x20 && bVar3 != 10) {
                if ((bVar3 & 0xfb) != 9) goto LAB_001832e4;
              }
              else if (0x7e < bVar3) {
LAB_001832e4:
                if (param_7 == 0) {
                  iVar9 = BIO_write(param_1,"[HEX DUMP]:",0xb);
                  if (iVar9 < 1) goto LAB_00182e10;
                  lVar14 = 0;
                  goto LAB_00183308;
                }
                iVar9 = BIO_write(param_1,&DAT_002c779c,1);
                if (iVar9 < 1) goto LAB_00182e5c;
                uVar7 = a_01->length;
                if ((param_7 != 0xffffffff) && ((int)param_7 < (int)uVar7)) {
                  uVar7 = param_7;
                }
                iVar9 = BIO_dump_indent(param_1,(char *)local_98,uVar7,6);
                if (iVar9 < 1) goto LAB_00182e5c;
                iVar8 = 1;
                goto LAB_00183388;
              }
              lVar14 = lVar14 + 1;
            } while ((int)lVar14 < a_01->length);
            iVar9 = BIO_write(param_1,":",1);
            if ((iVar9 < 1) || (iVar9 = BIO_write(param_1,local_98,a_01->length), iVar9 < 1))
            goto LAB_00182e5c;
          }
LAB_00183388:
          ASN1_OCTET_STRING_free(a_01);
          if (iVar10 != 0) goto LAB_001831dc;
          goto LAB_00183394;
        }
        if (local_a8 == 2) {
          local_98 = pbVar2;
          a = d2i_ASN1_INTEGER((ASN1_INTEGER **)0x0,&local_98,param3 + local_90);
          if (a == (ASN1_INTEGER *)0x0) {
            iVar10 = BIO_puts(param_1,":BAD INTEGER");
            if (0 < iVar10) {
              iVar10 = 1;
LAB_001834ac:
              ASN1_INTEGER_free(a);
              goto LAB_0018316c;
            }
          }
          else {
            iVar9 = BIO_write(param_1,":",1);
            if ((0 < iVar9) &&
               ((a->type != 0x102 || (iVar9 = BIO_write(param_1,&DAT_002d39c4,1), 0 < iVar9)))) {
              lVar14 = 0;
              while ((int)lVar14 < a->length) {
                iVar9 = BIO_printf(param_1,"%02X",(uint)a->data[lVar14]);
                lVar14 = lVar14 + 1;
                if (iVar9 < 1) goto LAB_00182e54;
              }
              if ((a->length != 0) || (iVar9 = BIO_write(param_1,"00",2), 0 < iVar9))
              goto LAB_001834ac;
            }
          }
          goto LAB_00182e54;
        }
        if (local_a8 == 10) {
          local_98 = pbVar2;
          a_00 = d2i_ASN1_ENUMERATED((ASN1_ENUMERATED **)0x0,&local_98,param3 + local_90);
          if (a_00 == (ASN1_ENUMERATED *)0x0) {
            iVar10 = BIO_puts(param_1,":BAD ENUMERATED");
            if (0 < iVar10) {
              iVar10 = 1;
LAB_001835a0:
              ASN1_ENUMERATED_free(a_00);
              goto LAB_0018316c;
            }
          }
          else {
            iVar9 = BIO_write(param_1,":",1);
            if ((0 < iVar9) &&
               ((a_00->type != 0x10a || (iVar9 = BIO_write(param_1,&DAT_002d39c4,1), 0 < iVar9)))) {
              lVar14 = 0;
              while ((int)lVar14 < a_00->length) {
                iVar9 = BIO_printf(param_1,"%02X",(uint)a_00->data[lVar14]);
                lVar14 = lVar14 + 1;
                if (iVar9 < 1) goto LAB_00182e54;
              }
              if ((a_00->length != 0) || (iVar9 = BIO_write(param_1,"00",2), 0 < iVar9))
              goto LAB_001835a0;
            }
          }
          goto LAB_00182e54;
        }
        if (((long)local_90 < 1) || (param_7 == 0)) goto LAB_0018316c;
        iVar8 = BIO_write(param_1,&DAT_002c779c,1);
        if (iVar8 < 1) goto LAB_00182e54;
        uVar13 = local_90;
        if ((param_7 != 0xffffffff) && ((long)(int)param_7 <= (long)local_90)) {
          uVar13 = (ulong)param_7;
        }
        iVar8 = BIO_dump_indent(param_1,(char *)local_a0,(int)uVar13,6);
        if (iVar8 < 1) goto LAB_00182e54;
        if (iVar10 != 0) {
          iVar8 = iVar10;
          goto LAB_001831dc;
        }
LAB_001833b4:
        local_a0 = local_a0 + local_90;
        if ((local_a8 == 0) && (local_a4 == 0)) {
          a_01 = (ASN1_STRING *)0x0;
          iVar8 = 2;
          goto LAB_00182e5c;
        }
      }
      else {
        local_a0 = local_a0 + local_90;
        iVar8 = BIO_write(param_1,&DAT_002c779c,1);
        if (iVar8 < 1) goto LAB_00182e54;
      }
LAB_00183070:
    }
    a_01 = (ASN1_STRING *)0x0;
    iVar8 = 1;
LAB_00182e5c:
    ASN1_OBJECT_free(local_88);
    ASN1_OCTET_STRING_free(a_01);
    *param_2 = (long)local_a0;
  }
  return iVar8;
LAB_00183308:
  if (a_01->length <= (int)lVar14) goto LAB_00183388;
  iVar9 = BIO_printf(param_1,"%02X",(uint)local_98[lVar14]);
  lVar14 = lVar14 + 1;
  if (iVar9 < 1) goto LAB_00182e10;
  goto LAB_00183308;
}

