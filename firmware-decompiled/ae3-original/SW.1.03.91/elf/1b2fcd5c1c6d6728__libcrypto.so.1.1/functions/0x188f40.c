// 功能：功能未能确认；可见对 ASN1_item_ex_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00188f40
// address: 0x188f40
// body: available
// range: 0x188f40-0x1896a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00188f40(ASN1_VALUE **param_1,long *param_2,long param_3,ASN1_ITEM *param_4,ulong param_5,
            undefined8 param_6,char param_7,undefined8 param_8,int param_9)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  ASN1_TEMPLATE *pAVar4;
  undefined8 uVar5;
  int line;
  uint uVar6;
  code *pcVar7;
  long lVar8;
  ASN1_TEMPLATE *pAVar9;
  void *pvVar10;
  ulong uVar11;
  long lVar12;
  long local_18;
  char local_f;
  char local_e;
  char local_d;
  uint local_c;
  long local_8;
  
  local_8 = 0;
  pvVar10 = param_4->funcs;
  if (param_1 == (ASN1_VALUE **)0x0) {
    return 0;
  }
  if (pvVar10 == (void *)0x0) {
    pcVar7 = (code *)0x0;
  }
  else {
    pcVar7 = *(code **)((long)pvVar10 + 0x18);
  }
  param_9 = param_9 + 1;
  local_18 = param_3;
  if (0x1e < param_9) {
    line = 0xa0;
    iVar2 = 0xc9;
    goto LAB_00188fac;
  }
  switch(param_4->itype) {
  case '\0':
    if (param_4->templates == (ASN1_TEMPLATE *)0x0) {
LAB_00189054:
      uVar5 = FUN_0018887c(param_1,param_2,local_18,param_4,param_5,param_6,param_7,param_8);
      return uVar5;
    }
    if (param_7 == '\0' && (int)param_5 == -1) {
      uVar5 = FUN_001899a8(param_1,param_2,param_3,param_4->templates,0,param_8,param_9);
      return uVar5;
    }
    line = 0xaf;
    iVar2 = 0xaa;
    break;
  case '\x01':
  case '\x06':
    local_8 = *param_2;
    if ((int)param_5 == -1) {
      param_6 = 0;
      param_5 = 0x10;
    }
    iVar2 = FUN_00188448(&local_18,0,0,&local_e,&local_d,&local_8,param_3,param_5 & 0xffffffff,
                         (int)param_6,param_7,param_8);
    if (iVar2 == 0) {
      line = 0x122;
LAB_001890b0:
      iVar2 = 0x3a;
    }
    else {
      if (iVar2 == -1) {
        return 0xffffffff;
      }
      if ((pvVar10 == (void *)0x0) || ((*(uint *)((long)pvVar10 + 8) >> 2 & 1) == 0)) {
        cVar1 = local_e;
      }
      else {
        local_18 = param_3 - (local_8 - *param_2);
        cVar1 = '\x01';
      }
      if (local_d == '\0') {
        line = 0x12e;
        iVar2 = 0x95;
      }
      else {
        if ((*param_1 == (ASN1_VALUE *)0x0) &&
           (iVar2 = ASN1_item_ex_new(param_1,param_4), iVar2 == 0)) {
          line = 0x133;
          goto LAB_001890b0;
        }
        if ((pcVar7 == (code *)0x0) || (iVar2 = (*pcVar7)(4,param_1,param_4,0), iVar2 != 0)) {
          pAVar9 = param_4->templates;
          for (lVar12 = 0; lVar12 < param_4->tcount; lVar12 = lVar12 + 1) {
            if (((pAVar9->flags & 0x300) != 0) &&
               (lVar8 = FUN_0018c368(param_1,pAVar9,0), lVar8 != 0)) {
              uVar5 = FUN_0018c358(param_1,lVar8);
              FUN_0018ac40(uVar5,lVar8);
            }
            pAVar9 = pAVar9 + 1;
          }
          pAVar9 = param_4->templates;
          for (lVar12 = 0; lVar12 < param_4->tcount; lVar12 = lVar12 + 1) {
            pAVar4 = (ASN1_TEMPLATE *)FUN_0018c368(param_1,pAVar9,1);
            if (pAVar4 == (ASN1_TEMPLATE *)0x0) goto LAB_001892d4;
            uVar5 = FUN_0018c358(param_1,pAVar4);
            lVar8 = local_8;
            if (local_18 == 0) break;
            if ((1 < local_18) && (iVar2 = FUN_0018865c(&local_8), iVar2 != 0)) {
              if (local_e == '\0') {
                line = 0x155;
                iVar2 = 0x9f;
                goto LAB_00188fac;
              }
              local_e = '\0';
              local_18 = local_18 - (local_8 - lVar8);
              break;
            }
            if (param_4->tcount + -1 == lVar12) {
              uVar6 = 0;
            }
            else {
              uVar6 = (uint)pAVar4->flags & 1;
            }
            iVar2 = FUN_001899a8(uVar5,&local_8,local_18,pAVar4,uVar6,param_8,param_9);
            if (iVar2 == 0) goto LAB_00189650;
            if (iVar2 == -1) {
              FUN_0018ac40(uVar5,pAVar4);
            }
            else {
              local_18 = local_18 - (local_8 - lVar8);
            }
            pAVar9 = pAVar9 + 1;
          }
          if ((local_e == '\0') || ((1 < local_18 && (iVar2 = FUN_0018865c(&local_8), iVar2 != 0))))
          {
            if ((cVar1 != '\0') || (local_18 == 0)) {
              lVar8 = 0;
              while ((int)lVar12 + lVar8 < param_4->tcount) {
                pAVar4 = (ASN1_TEMPLATE *)FUN_0018c368(param_1,pAVar9 + lVar8,1);
                if (pAVar4 == (ASN1_TEMPLATE *)0x0) goto LAB_001892d4;
                lVar8 = lVar8 + 1;
                if ((pAVar4->flags & 1) == 0) {
                  ERR_put_error(0xd,0x78,0x79,"crypto/asn1/tasn_dec.c",0x196);
                  goto LAB_00189650;
                }
                uVar5 = FUN_0018c358(param_1,pAVar4);
                FUN_0018ac40(uVar5,pAVar4);
              }
              iVar2 = FUN_0018c23c(param_1,*param_2,(int)local_8 - (int)*param_2,param_4);
              if (iVar2 != 0) goto LAB_00189294;
              goto LAB_00189188;
            }
            line = 0x182;
            iVar2 = 0x94;
          }
          else {
            line = 0x17d;
            iVar2 = 0x89;
          }
        }
        else {
LAB_00189188:
          line = 0x1a6;
          iVar2 = 100;
        }
      }
    }
    break;
  case '\x02':
    if ((pcVar7 != (code *)0x0) && (iVar2 = (*pcVar7)(4,param_1,param_4,0), iVar2 == 0))
    goto LAB_00189188;
    if (*param_1 == (ASN1_VALUE *)0x0) {
      iVar2 = ASN1_item_ex_new(param_1,param_4);
      if (iVar2 == 0) {
        line = 0xe6;
        goto LAB_001890b0;
      }
    }
    else {
      iVar2 = FUN_0018c0bc(param_1,param_4);
      if ((-1 < iVar2) && ((long)iVar2 < param_4->tcount)) {
        pAVar9 = param_4->templates;
        uVar5 = FUN_0018c358(param_1,pAVar9 + iVar2);
        FUN_0018ac40(uVar5,pAVar9 + iVar2);
        FUN_0018c0cc(param_1,0xffffffff,param_4);
      }
    }
    pAVar9 = param_4->templates;
    local_8 = *param_2;
    uVar3 = 0;
    do {
      uVar11 = uVar3;
      pAVar4 = pAVar9 + uVar11;
      uVar3 = uVar11;
      if (param_4->tcount <= (long)uVar11) goto LAB_00189278;
      uVar5 = FUN_0018c358(param_1,pAVar4);
      iVar2 = FUN_001899a8(uVar5,&local_8,local_18,pAVar4,1,param_8,param_9);
      uVar3 = uVar11 + 1;
    } while (iVar2 == -1);
    uVar3 = uVar11 & 0xffffffff;
    if (0 < iVar2) {
LAB_00189278:
      if (uVar11 != param_4->tcount) {
        FUN_0018c0cc(param_1,uVar3 & 0xffffffff,param_4);
LAB_00189294:
        if ((pcVar7 == (code *)0x0) || (iVar2 = (*pcVar7)(5,param_1,param_4,0), iVar2 != 0)) {
          *param_2 = local_8;
          return 1;
        }
        goto LAB_00189188;
      }
      if (param_7 != '\0') {
        ASN1_item_ex_free(param_1,param_4);
        return 0xffffffff;
      }
      line = 0x109;
      iVar2 = 0x8f;
      break;
    }
    FUN_0018ac40(uVar5,pAVar4);
    ERR_put_error(0xd,0x78,0x3a,"crypto/asn1/tasn_dec.c",0xfd);
    if (pAVar4 != (ASN1_TEMPLATE *)0x0) {
LAB_00189650:
      ERR_add_error_data(4,"Field=",pAVar4->field_name,", Type=",param_4->sname);
      return 0;
    }
    goto LAB_001892d4;
  default:
    goto LAB_0018902c;
  case '\x04':
    uVar5 = (**(code **)((long)pvVar10 + 0x20))
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return uVar5;
  case '\x05':
    local_8 = *param_2;
    iVar2 = FUN_00188448(0,&local_c,&local_f,0,0,&local_8,param_3,0xffffffff,0,1,param_8);
    if (iVar2 == 0) {
      line = 0xbe;
      goto LAB_001890b0;
    }
    if (local_f == '\0') {
      uVar3 = ASN1_tag2bit(local_c);
      if ((uVar3 & param_4->utype) != 0) {
        param_7 = '\0';
        param_6 = 0;
        param_5 = (ulong)local_c;
        goto LAB_00189054;
      }
      if (param_7 != '\0') {
        return 0xffffffff;
      }
      line = 0xcf;
      iVar2 = 0x8c;
    }
    else {
      if (param_7 != '\0') {
        return 0xffffffff;
      }
      line = 199;
      iVar2 = 0x8b;
    }
  }
LAB_00188fac:
  ERR_put_error(0xd,0x78,iVar2,"crypto/asn1/tasn_dec.c",line);
LAB_001892d4:
  ERR_add_error_data(2,"Type=",param_4->sname);
LAB_0018902c:
  return 0;
}

