// 功能：功能未能确认；可见对 BIO_puts、BIO_printf 的调用。
// rea decompile_all
// name: FUN_0018b37c
// address: 0x18b37c
// body: available
// range: 0x18b37c-0x18b9bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0018b37c(BIO *param_1,uchar **param_2,int param_3,byte *param_4,long param_5,char *param_6,
                 int param_7,ulong *param_8)

{
  uchar **ppuVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  code *pcVar9;
  ASN1_INTEGER *a;
  ASN1_OBJECT *o;
  long lVar10;
  BIO *local_68;
  int local_60;
  ulong *local_58;
  char acStack_50 [80];
  
  lVar10 = *(long *)(param_4 + 0x20);
  if (lVar10 == 0) {
    pcVar9 = (code *)0x0;
  }
  else {
    pcVar9 = *(code **)(lVar10 + 0x18);
    if (pcVar9 != (code *)0x0) {
      local_68 = param_1;
      local_60 = param_3;
      local_58 = param_8;
    }
  }
  bVar2 = *param_4;
  if ((bVar2 != 0) || (*(long *)(param_4 + 8) != 1)) {
    if (*param_2 != (uchar *)0x0) {
      switch((uint)bVar2) {
      case 0:
        goto switchD_0018b474_caseD_0;
      case 1:
      case 6:
        if ((param_7 == 0) &&
           (iVar3 = FUN_0018b258(param_1,param_3,param_5,param_6,param_8), iVar3 == 0)) {
          return false;
        }
        if (param_5 != 0 || param_6 != (char *)0x0) {
          if (((uint)*param_8 >> 1 & 1) == 0) {
            pcVar7 = "\n";
          }
          else {
            pcVar7 = " {\n";
          }
          iVar3 = BIO_puts(param_1,pcVar7);
          if (iVar3 < 1) {
            return false;
          }
        }
        if (pcVar9 != (code *)0x0) {
          iVar3 = (*pcVar9)(8,param_2,param_4,&local_68);
          if (iVar3 == 0) {
            return false;
          }
          if (iVar3 == 2) {
            return true;
          }
        }
        lVar8 = *(long *)(param_4 + 0x10);
        lVar10 = 0;
        while (lVar10 < *(long *)(param_4 + 0x18)) {
          lVar5 = FUN_0018c368(param_2,lVar8 + lVar10 * 0x28,1);
          if (lVar5 == 0) {
            return false;
          }
          uVar6 = FUN_0018c358(param_2,lVar5);
          lVar10 = lVar10 + 1;
          iVar3 = FUN_0018b9c0(param_1,uVar6,param_3 + 2,lVar5,param_8);
          if (iVar3 == 0) {
            return false;
          }
        }
        if ((((uint)*param_8 >> 1 & 1) != 0) &&
           (iVar3 = BIO_printf(param_1,"%*s}\n",param_3,""), iVar3 < 0)) {
          return false;
        }
        if (pcVar9 == (code *)0x0) {
          return true;
        }
        iVar3 = (*pcVar9)(9,param_2,param_4,&local_68);
        goto LAB_0018b4d8;
      case 2:
        iVar3 = FUN_0018c0bc(param_2,param_4);
        if ((iVar3 < 0) || (*(long *)(param_4 + 0x18) <= (long)iVar3)) {
          iVar3 = BIO_printf(param_1,"ERROR: selector [%d] invalid\n",iVar3);
          goto LAB_0018b720;
        }
        lVar8 = *(long *)(param_4 + 0x10) + (long)iVar3 * 0x28;
        param_2 = (uchar **)FUN_0018c358(param_2,lVar8);
        goto LAB_0018b48c;
      default:
        BIO_printf(param_1,"Unprocessed type %d\n",(uint)bVar2);
        return false;
      case 4:
        if ((param_7 == 0) &&
           (iVar3 = FUN_0018b258(param_1,param_3,param_5,param_6,param_8), iVar3 == 0)) {
          return false;
        }
        if ((*(long *)(param_4 + 0x20) == 0) ||
           (pcVar9 = *(code **)(*(long *)(param_4 + 0x20) + 0x30), pcVar9 == (code *)0x0)) {
          if (param_6 == (char *)0x0) {
            return true;
          }
          iVar3 = BIO_printf(param_1,":EXTERNAL TYPE %s\n",param_6);
          goto LAB_0018b720;
        }
        iVar3 = (*pcVar9)(param_1,param_2,param_3,&DAT_002c7798,param_8);
        if (iVar3 == 0) {
          return false;
        }
        if (iVar3 != 2) {
          return true;
        }
        break;
      case 5:
        goto switchD_0018b474_caseD_5;
      }
      goto LAB_0018b5fc;
    }
    if ((*param_8 & 1) == 0) {
      return true;
    }
    if ((param_7 == 0) &&
       (iVar3 = FUN_0018b258(param_1,param_3,param_5,param_6,param_8), iVar3 == 0)) {
      return false;
    }
    pcVar7 = "<ABSENT>\n";
    goto LAB_0018b428;
  }
switchD_0018b474_caseD_0:
  lVar8 = *(long *)(param_4 + 0x10);
  if (lVar8 != 0) {
LAB_0018b48c:
    iVar3 = FUN_0018b9c0(param_1,param_2,param_3,lVar8,param_8);
    goto LAB_0018b4d8;
  }
switchD_0018b474_caseD_5:
  iVar3 = FUN_0018b258(param_1,param_3,param_5,param_6,param_8);
  if (iVar3 == 0) {
    return false;
  }
  if ((lVar10 != 0) && (*(code **)(lVar10 + 0x38) != (code *)0x0)) {
    iVar3 = (**(code **)(lVar10 + 0x38))(param_1,param_2,param_4,param_3,param_8);
LAB_0018b4d8:
    return iVar3 != 0;
  }
  if (*param_4 == 5) {
    a = (ASN1_INTEGER *)*param_2;
    lVar10 = (long)(int)(a->type & 0xfffffeff);
LAB_0018b504:
    if (lVar10 != -4) goto LAB_0018b550;
    ppuVar1 = &a->data;
    param_2 = &a->data;
    iVar3 = a->length;
    lVar10 = (long)iVar3;
    a = (ASN1_INTEGER *)*ppuVar1;
    if (((uint)*param_8 >> 4 & 1) == 0) goto LAB_0018b520;
LAB_0018b9b4:
    if (lVar10 == 5) {
LAB_0018b52c:
      pcVar7 = "NULL\n";
      goto LAB_0018b428;
    }
  }
  else {
    lVar10 = *(long *)(param_4 + 8);
    if (lVar10 != 1) {
      a = (ASN1_INTEGER *)*param_2;
      goto LAB_0018b504;
    }
    a = (ASN1_INTEGER *)0x0;
LAB_0018b550:
    if (((uint)*param_8 >> 3 & 1) == 0) goto LAB_0018b9b4;
    iVar3 = (int)lVar10;
LAB_0018b520:
    pcVar7 = ASN1_tag2str(iVar3);
    if (lVar10 == 5) goto LAB_0018b52c;
    if (pcVar7 != (char *)0x0) {
      iVar3 = BIO_puts(param_1,pcVar7);
      if (iVar3 < 1) {
        return false;
      }
      iVar3 = BIO_puts(param_1,":");
      if (iVar3 < 1) {
        return false;
      }
    }
  }
  if (0x1b < lVar10 + 3U) {
switchD_0018b5b4_caseD_1:
    uVar4 = ASN1_STRING_print_ex(param_1,a,param_8[4]);
    goto LAB_0018b650;
  }
  switch(lVar10 + 3U & 0xffffffff) {
  case 0:
  case 0x13:
  case 0x14:
    iVar3 = BIO_puts(param_1,"\n");
    if (iVar3 < 1) {
      return false;
    }
    iVar3 = ASN1_parse_dump(param_1,a->data,(long)a->length,param_3,0);
    goto LAB_0018b720;
  default:
    goto switchD_0018b5b4_caseD_1;
  case 4:
    iVar3 = *(int *)param_2;
    if ((iVar3 == -1) && (iVar3 = (int)*(undefined8 *)(param_4 + 0x28), iVar3 == -1)) {
      pcVar7 = "BOOL ABSENT";
    }
    else {
      pcVar7 = "FALSE";
      if (iVar3 != 0) {
        pcVar7 = "TRUE";
      }
    }
    iVar3 = BIO_puts(param_1,pcVar7);
    if (iVar3 < 1) {
      return false;
    }
    goto LAB_0018b5fc;
  case 5:
  case 0xd:
    pcVar7 = i2s_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,a);
    if (pcVar7 == (char *)0x0) {
      return false;
    }
    iVar3 = BIO_puts(param_1,pcVar7);
    uVar4 = (uint)(0 < iVar3);
    CRYPTO_free(pcVar7);
    break;
  case 6:
  case 7:
    if (a->type == 3) {
      iVar3 = BIO_printf(param_1," (%ld unused bits)\n",a->flags & 7);
    }
    else {
      iVar3 = BIO_puts(param_1,"\n");
    }
    if (iVar3 < 1) {
      return false;
    }
    if (a->length < 1) {
      return true;
    }
    iVar3 = BIO_dump_indent(param_1,(char *)a->data,a->length,param_3 + 2);
    goto LAB_0018b720;
  case 9:
    o = (ASN1_OBJECT *)*param_2;
    iVar3 = OBJ_obj2nid(o);
    pcVar7 = OBJ_nid2ln(iVar3);
    if (pcVar7 == (char *)0x0) {
      pcVar7 = "";
    }
    OBJ_obj2txt(acStack_50,0x50,o,1);
    iVar3 = BIO_printf(param_1,"%s (%s)",pcVar7,acStack_50);
    uVar4 = (uint)(0 < iVar3);
    break;
  case 0x1a:
    uVar4 = ASN1_UTCTIME_print(param_1,a);
    break;
  case 0x1b:
    uVar4 = ASN1_GENERALIZEDTIME_print(param_1,a);
  }
LAB_0018b650:
  if (uVar4 == 0) {
    return false;
  }
LAB_0018b5fc:
  pcVar7 = "\n";
LAB_0018b428:
  iVar3 = BIO_puts(param_1,pcVar7);
LAB_0018b720:
  return 0 < iVar3;
}

