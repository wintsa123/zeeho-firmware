// 功能：功能未能确认；可见对 ERR_put_error、BUF_MEM_grow_clean 的调用。
// rea decompile_all
// name: FUN_0018887c
// address: 0x18887c
// body: available
// range: 0x18887c-0x188f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0018887c(_union_257 *param_1,long *param_2,undefined8 param_3,char *param_4,uint param_5,
            undefined4 param_6,char param_7,undefined1 *param_8)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int func;
  code *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  ASN1_STRING *a;
  _union_257 *p_Var8;
  byte *pbVar9;
  ASN1_STRING *str;
  byte *pbVar10;
  _union_257 *p_Var11;
  char local_48;
  char local_47;
  char local_46;
  char local_45;
  uint local_44;
  byte *local_40;
  byte *local_38;
  long local_30;
  byte *local_28;
  BUF_MEM local_20;
  undefined8 uStack_8;
  
  local_46 = '\0';
  local_20.length = 0;
  local_20.data = (char *)0x0;
  local_20.max = 0;
  uStack_8 = 0;
  if (param_1 == (_union_257 *)0x0) {
    iVar3 = 0x28d;
    iVar2 = 0x7d;
    goto LAB_001888bc;
  }
  if (*param_4 == '\x05') {
    uVar6 = 0xffffffff;
    local_44 = param_5;
  }
  else {
    local_44 = (uint)*(undefined8 *)(param_4 + 8);
    uVar6 = param_5;
  }
  if (local_44 == 0xfffffffc) {
    if (-1 < (int)uVar6) {
      iVar3 = 0x29b;
      iVar2 = 0x7f;
      goto LAB_001888bc;
    }
    if (param_7 != '\0') {
      iVar3 = 0x2a0;
      iVar2 = 0x7e;
      goto LAB_001888bc;
    }
    local_38 = (byte *)*param_2;
    iVar2 = FUN_00188448(0,&local_44,&local_28,0,0,&local_38,param_3,0xffffffff,0,0,param_8);
    if (iVar2 == 0) {
      iVar3 = 0x2a7;
      iVar2 = 0x3a;
      goto LAB_001888bc;
    }
    if ((char)local_28 != '\0') {
      local_44 = 0xfffffffd;
    }
  }
  if (uVar6 == 0xffffffff) {
    param_6 = 0;
    uVar6 = local_44;
  }
  local_38 = (byte *)*param_2;
  iVar2 = FUN_00188448(&local_40,0,0,&local_47,&local_48,&local_38,param_3,uVar6,param_6,param_7,
                       param_8);
  if (iVar2 == 0) {
    ERR_put_error(0xd,0x6c,0x3a,"crypto/asn1/tasn_dec.c",0x2b6);
    return 0;
  }
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  if (local_44 - 0x10 < 2 || local_44 == 0xfffffffd) {
    if (local_44 == 0xfffffffd) {
      if (param_8 != (undefined1 *)0x0) {
        *param_8 = 0;
      }
    }
    else if (local_48 == '\0') {
      iVar3 = 0x2c8;
      iVar2 = 0x9c;
      goto LAB_001888bc;
    }
    pbVar10 = (byte *)*param_2;
    if (local_47 == '\0') {
      pbVar9 = local_38 + ((long)local_40 - (long)pbVar10);
      local_28 = pbVar10;
      local_38 = local_38 + (long)local_40;
      goto LAB_00188bcc;
    }
    local_45 = local_47;
    iVar2 = 1;
    local_28 = local_38;
    pbVar9 = local_40;
    while (0 < (long)pbVar9) {
      if ((pbVar9 == (byte *)0x1) || (iVar3 = FUN_0018865c(&local_28), iVar3 == 0)) {
        pbVar1 = local_28;
        iVar3 = FUN_00188448(&local_30,0,0,&local_45,0,&local_28,pbVar9,0xffffffff,0,0,0);
        if (iVar3 == 0) {
          ERR_put_error(0xd,0xbe,0x3a,"crypto/asn1/tasn_dec.c",0x3b2);
          uVar7 = 0;
          goto LAB_00188b50;
        }
        if (local_45 == '\0') {
          local_28 = local_28 + local_30;
        }
        else {
          if (iVar2 == -1) {
            iVar3 = 0x3b7;
            iVar2 = 0x3a;
            goto LAB_00188b90;
          }
          iVar2 = iVar2 + 1;
        }
        pbVar9 = pbVar9 + -((long)local_28 - (long)pbVar1);
      }
      else {
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) {
          local_38 = local_28;
          pbVar9 = local_28 + -(long)pbVar10;
          local_28 = pbVar10;
          goto LAB_00188bcc;
        }
        pbVar9 = pbVar9 + -2;
      }
    }
    iVar3 = 0x3c1;
    iVar2 = 0x89;
LAB_00188b90:
    func = 0xbe;
LAB_00188ca4:
    ERR_put_error(0xd,func,iVar2,"crypto/asn1/tasn_dec.c",iVar3);
    goto LAB_00188c74;
  }
  if (local_48 == '\0') {
    pbVar9 = local_40;
    local_28 = local_38;
    local_38 = local_38 + (long)local_40;
  }
  else {
    if (((local_44 & 0xfffffffb) - 1 < 2) || (local_44 == 10)) {
      iVar3 = 0x2da;
      iVar2 = 0xc3;
LAB_001888bc:
      ERR_put_error(0xd,0x6c,iVar2,"crypto/asn1/tasn_dec.c",iVar3);
      return 0;
    }
    local_46 = '\x01';
    iVar2 = FUN_00188688(&local_20,&local_38,local_40,local_47,0);
    pbVar9 = (byte *)local_20.length;
    if (iVar2 == 0) goto LAB_00188c74;
    iVar2 = BUF_MEM_grow_clean(&local_20,(size_t)(local_20.length + 1));
    if (iVar2 == 0) {
      iVar3 = 0x2ec;
      iVar2 = 0x41;
      func = 0x6c;
      goto LAB_00188ca4;
    }
    local_20.data[(long)pbVar9] = 0;
    local_28 = (byte *)local_20.data;
  }
LAB_00188bcc:
  uVar6 = local_44;
  if ((*(long *)(param_4 + 0x20) != 0) &&
     (pcVar5 = *(code **)(*(long *)(param_4 + 0x20) + 0x28), pcVar5 != (code *)0x0)) {
    iVar2 = (*pcVar5)(param_1,local_28,(ulong)pbVar9 & 0xffffffff,local_44,&local_46,param_4);
    if (iVar2 == 0) goto LAB_00188c74;
    goto LAB_00188c08;
  }
  if (*(long *)(param_4 + 8) == -4) {
    a = param_1->asn1_string;
    if (a != (ASN1_STRING *)0x0) {
LAB_00188cf4:
      if (uVar6 != a->length) {
        ASN1_TYPE_set((ASN1_TYPE *)a,uVar6,(void *)0x0);
      }
      p_Var8 = (_union_257 *)&a->data;
      p_Var11 = (_union_257 *)&param_1->ptr;
      goto LAB_00188d18;
    }
    a = (ASN1_STRING *)ASN1_TYPE_new();
    if (a != (ASN1_STRING *)0x0) {
      param_1->asn1_string = a;
      goto LAB_00188cf4;
    }
    p_Var11 = (_union_257 *)&((_union_257 *)0x0)->ptr;
    goto LAB_00188d5c;
  }
  a = (ASN1_STRING *)0x0;
  p_Var11 = (_union_257 *)&((_union_257 *)0x0)->ptr;
  p_Var8 = (_union_257 *)&param_1->asn1_string;
LAB_00188d18:
  iVar2 = (int)pbVar9;
  switch(uVar6) {
  case 1:
    if (iVar2 == 1) {
      p_Var8->boolean = (uint)*local_28;
LAB_00188d9c:
      if (a != (ASN1_STRING *)0x0 && uVar6 == 5) {
        ((_union_257 *)&a->data)->ptr = (char *)0x0;
      }
      goto LAB_00188c08;
    }
    iVar3 = 0x332;
    iVar2 = 0x6a;
    break;
  case 2:
  case 10:
    lVar4 = FUN_0017c8c0(p_Var8,&local_28,(long)iVar2);
    if (lVar4 != 0) {
      p_Var8->asn1_string->type = p_Var8->asn1_string->type & 0x100U | uVar6;
      goto LAB_00188d9c;
    }
    goto LAB_00188d5c;
  case 3:
    lVar4 = FUN_0017b384(p_Var8,&local_28,(long)iVar2);
    goto LAB_00188d58;
  default:
    if (uVar6 == 0x1e) {
      if (((ulong)pbVar9 & 1) == 0) {
LAB_00188e60:
        str = p_Var8->asn1_string;
        if (str == (ASN1_STRING *)0x0) {
          str = ASN1_STRING_type_new(uVar6);
          if (str == (ASN1_STRING *)0x0) {
            iVar3 = 0x368;
            iVar2 = 0x41;
            break;
          }
          p_Var8->asn1_string = str;
        }
        else {
          str->type = uVar6;
        }
        if (local_46 == '\0') {
          iVar2 = ASN1_STRING_set(str,local_28,iVar2);
          if (iVar2 == 0) {
            ERR_put_error(0xd,0xcc,0x41,"crypto/asn1/tasn_dec.c",0x378);
            ASN1_STRING_free(str);
            p_Var8->ptr = (char *)0x0;
            goto LAB_00188d5c;
          }
        }
        else {
          CRYPTO_free(str->data);
          str->length = iVar2;
          str->data = local_28;
          local_46 = '\0';
        }
        goto LAB_00188d9c;
      }
      iVar3 = 0x35c;
      iVar2 = 0xd6;
    }
    else {
      if ((uVar6 != 0x1c) || (((ulong)pbVar9 & 3) == 0)) goto LAB_00188e60;
      iVar3 = 0x361;
      iVar2 = 0xd7;
    }
    break;
  case 5:
    if (iVar2 == 0) {
      p_Var8->ptr = (char *)0x1;
      goto LAB_00188d9c;
    }
    iVar3 = 0x32a;
    iVar2 = 0x90;
    break;
  case 6:
    lVar4 = FUN_0017dbb8(p_Var8,&local_28,(long)iVar2);
LAB_00188d58:
    if (lVar4 != 0) {
LAB_00188c08:
      uVar7 = 1;
      *param_2 = (long)local_38;
      goto LAB_00188b50;
    }
    goto LAB_00188d5c;
  }
  ERR_put_error(0xd,0xcc,iVar2,"crypto/asn1/tasn_dec.c",iVar3);
LAB_00188d5c:
  ASN1_TYPE_free((ASN1_TYPE *)a);
  if (p_Var11 != (_union_257 *)0x0) {
    p_Var11->ptr = (char *)0x0;
  }
LAB_00188c74:
  uVar7 = 0;
LAB_00188b50:
  if (local_46 != '\0') {
    CRYPTO_free(local_20.data);
  }
  return uVar7;
}

