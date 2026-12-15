// 功能：功能未能确认；可见对 ERR_put_error、ASN1_get_object 的调用。
// rea decompile_all
// name: FUN_00252a18
// address: 0x252a18
// body: available
// range: 0x252a18-0x25304f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00252a18(ASN1_VALUE **param_1,long *param_2,long param_3,ASN1_ITEM *param_4,uint param_5,
            int param_6,char param_7,char *param_8)

{
  int iVar1;
  uint uVar2;
  uchar *puVar3;
  int line;
  undefined4 uVar4;
  uchar *cont;
  uchar *puVar5;
  uchar *puVar6;
  char local_3d;
  uint local_3c;
  uint local_38;
  int local_34;
  uchar *local_30;
  uchar *local_28;
  uchar *local_20;
  BUF_MEM local_18;
  
  local_3d = '\0';
  local_18.length = 0;
  local_18.data = (char *)0x0;
  local_18.max = 0;
  if (param_1 == (ASN1_VALUE **)0x0) {
    ERR_put_error(0xd,0x6c,0x7d,"tasn_dec.c",0x2eb);
    return 0;
  }
  if (param_4->itype == '\x05') {
    local_3c = param_5;
    if (param_5 == 0xfffffffc) {
      param_5 = 0xffffffff;
LAB_00252c7c:
      if (param_7 != '\0') {
        ERR_put_error(0xd,0x6c,0x7e,"tasn_dec.c",0x2fe);
        return 0;
      }
      local_30 = (uchar *)*param_2;
      iVar1 = FUN_00252228(0,&local_3c,&local_20,0,0,&local_30,param_3,0,param_8);
      if (iVar1 == 0) {
        ERR_put_error(0xd,0x6c,0x3a,"tasn_dec.c",0x305);
        return 0;
      }
      if ((char)local_20 != '\0') {
        local_3c = 0xfffffffd;
      }
      goto LAB_00252a80;
    }
LAB_00252b48:
    param_6 = 0;
    local_20 = (uchar *)*param_2;
    param_5 = local_3c;
    if (param_8 == (char *)0x0) goto LAB_00252b58;
LAB_00252a98:
    puVar3 = local_20;
    local_30 = local_20;
    if (*param_8 != '\0') {
      uVar2 = *(uint *)(param_8 + 4);
      local_38 = *(uint *)(param_8 + 0x10);
      local_34 = *(int *)(param_8 + 0x14);
      local_28 = *(uchar **)(param_8 + 8);
      local_20 = local_20 + *(int *)(param_8 + 0x18);
LAB_00252abc:
      if ((uVar2 >> 7 & 1) != 0) {
        ERR_put_error(0xd,0x68,0x66,"tasn_dec.c",0x4b8);
        *param_8 = '\0';
        goto LAB_00252af8;
      }
      goto LAB_00252ac0;
    }
    uVar2 = ASN1_get_object(&local_20,(long *)&local_28,(int *)&local_38,&local_34,param_3);
    iVar1 = (int)local_20 - (int)puVar3;
    *param_8 = '\x01';
    *(uint *)(param_8 + 4) = uVar2;
    *(uchar **)(param_8 + 8) = local_28;
    *(uint *)(param_8 + 0x10) = local_38;
    *(int *)(param_8 + 0x14) = local_34;
    *(int *)(param_8 + 0x18) = iVar1;
    if (((uVar2 & 0x81) != 0) || ((long)(local_28 + iVar1) <= param_3)) goto LAB_00252abc;
    ERR_put_error(0xd,0x68,0x9b,"tasn_dec.c",0x4b0);
    *param_8 = '\0';
  }
  else {
    local_3c = (uint)param_4->utype;
    if (local_3c == 0xfffffffc) {
      if (-1 < (int)param_5) {
        ERR_put_error(0xd,0x6c,0x7f,"tasn_dec.c",0x2f9);
        return 0;
      }
      goto LAB_00252c7c;
    }
LAB_00252a80:
    if (param_5 == 0xffffffff) goto LAB_00252b48;
    local_20 = (uchar *)*param_2;
    if (param_8 != (char *)0x0) goto LAB_00252a98;
LAB_00252b58:
    puVar3 = local_20;
    local_30 = local_20;
    uVar2 = ASN1_get_object(&local_20,(long *)&local_28,(int *)&local_38,&local_34,param_3);
    if ((uVar2 >> 7 & 1) == 0) {
LAB_00252ac0:
      if (-1 < (int)param_5) {
        if ((param_5 != local_38) || (param_6 != local_34)) {
          if (param_7 != '\0') {
            return 0xffffffff;
          }
          if (param_8 != (char *)0x0) {
            *param_8 = '\0';
          }
          ERR_put_error(0xd,0x68,0xa8,"tasn_dec.c",0x4c4);
          goto LAB_00252af8;
        }
        if (param_8 != (char *)0x0) {
          *param_8 = '\0';
        }
      }
      local_30 = local_20;
      puVar3 = (uchar *)(param_3 - ((long)local_20 - (long)puVar3));
      if ((uVar2 & 1) == 0) {
        puVar3 = local_28;
      }
      if (local_3c - 0x10 < 2 || local_3c == 0xfffffffd) {
        if (local_3c == 0xfffffffd) {
          if (param_8 != (char *)0x0) {
            *param_8 = '\0';
          }
        }
        else if ((uVar2 & 0x20) == 0) {
          line = 0x326;
          iVar1 = 0x9c;
          goto LAB_00252b04;
        }
        cont = (uchar *)*param_2;
        if ((uVar2 & 1) != 0) {
          if (0 < (long)puVar3) {
            iVar1 = 1;
            puVar5 = local_20;
            do {
              if (((puVar3 == (uchar *)0x1) || (*puVar5 != '\0')) || (puVar5[1] != '\0')) {
                local_20 = puVar5;
                uVar2 = ASN1_get_object(&local_20,(long *)&local_28,(int *)&local_38,&local_34,
                                        (long)puVar3);
                if ((uVar2 >> 7 & 1) != 0) {
                  ERR_put_error(0xd,0x68,0x66,"tasn_dec.c",0x4b8);
                  uVar4 = 0;
                  ERR_put_error(0xd,0xbe,0x3a,"tasn_dec.c",0x411);
                  goto LAB_00252d38;
                }
                puVar6 = puVar3 + -((long)local_20 - (long)puVar5);
                if ((uVar2 & 1) == 0) {
                  puVar6 = local_28;
                }
                puVar6 = local_20 + (long)puVar6;
                if ((uVar2 & 1) != 0) {
                  iVar1 = iVar1 + 1;
                  puVar6 = local_20;
                }
                puVar3 = puVar3 + -((long)puVar6 - (long)puVar5);
              }
              else {
                puVar6 = puVar5 + 2;
                iVar1 = iVar1 + -1;
                if (iVar1 == 0) {
                  puVar3 = puVar6 + -(long)cont;
                  local_30 = puVar6;
                  goto LAB_00252d14;
                }
                puVar3 = puVar3 + -2;
              }
              puVar5 = puVar6;
            } while (0 < (long)puVar3);
          }
          uVar4 = 0;
          ERR_put_error(0xd,0xbe,0x89,"tasn_dec.c",0x41b);
          goto LAB_00252d38;
        }
        local_30 = local_20 + (long)puVar3;
        puVar3 = local_20 + ((long)puVar3 - (long)cont);
LAB_00252d14:
        iVar1 = asn1_ex_c2i(param_1,cont,(int)puVar3,local_3c,&local_3d,param_4);
        if (iVar1 != 0) {
          uVar4 = 1;
          *param_2 = (long)local_30;
          goto LAB_00252d38;
        }
      }
      else {
        if ((uVar2 & 0x20) == 0) {
          local_30 = local_20 + (long)puVar3;
          cont = local_20;
          goto LAB_00252d14;
        }
        if ((local_3c & 0xfffffffb) - 1 < 2 || local_3c == 10) {
          line = 0x338;
          iVar1 = 0xda;
          goto LAB_00252b04;
        }
        local_3d = '\x01';
        iVar1 = FUN_00252410(&local_18,&local_30,puVar3,uVar2 & 1,0);
        puVar3 = (uchar *)local_18.length;
        if (iVar1 != 0) {
          iVar1 = BUF_MEM_grow_clean(&local_18,(size_t)(local_18.length + 1));
          if (iVar1 == 0) {
            ERR_put_error(0xd,0x6c,0x41,"tasn_dec.c",0x34a);
            uVar4 = 0;
            goto LAB_00252d38;
          }
          local_18.data[(long)puVar3] = '\0';
          cont = (uchar *)local_18.data;
          goto LAB_00252d14;
        }
      }
      uVar4 = 0;
LAB_00252d38:
      if ((local_3d == '\0') || ((uchar *)local_18.data == (uchar *)0x0)) {
        return uVar4;
      }
      CRYPTO_free(local_18.data);
      return uVar4;
    }
    ERR_put_error(0xd,0x68,0x66,"tasn_dec.c",0x4b8);
  }
LAB_00252af8:
  line = 0x314;
  iVar1 = 0x3a;
LAB_00252b04:
  ERR_put_error(0xd,0x6c,iVar1,"tasn_dec.c",line);
  return 0;
}

