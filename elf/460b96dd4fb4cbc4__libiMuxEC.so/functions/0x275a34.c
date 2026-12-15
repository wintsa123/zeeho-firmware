// 功能：功能未能确认；可见对 BUF_MEM_new、strlen 的调用。
// rea decompile_all
// name: FUN_00275a34
// address: 0x275a34
// body: available
// range: 0x275a34-0x275a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00275a34(CONF *param_1,char *param_2,undefined8 *param_3,byte *param_4)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  BUF_MEM *str;
  size_t sVar5;
  char *__s;
  void *pvVar6;
  byte *name;
  long lVar7;
  uint uVar8;
  char cVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  
  str = BUF_MEM_new();
  if (str == (BUF_MEM *)0x0) {
    return 0;
  }
  sVar5 = strlen((char *)param_4);
  iVar3 = BUF_MEM_grow(str,(long)((int)sVar5 + 1));
  if (iVar3 == 0) {
LAB_00275c20:
    BUF_MEM_free(str);
    return 0;
  }
  pvVar6 = param_1->meth_data;
  iVar3 = 0;
  uVar12 = (ulong)*param_4;
  uVar8 = (uint)*(ushort *)((long)pvVar6 + uVar12 * 2);
LAB_00275aa8:
  uVar13 = uVar12;
  pbVar14 = param_4;
  if ((uVar8 >> 6 & 1) != 0) {
LAB_00275b10:
    pbVar14 = param_4 + 1;
    uVar12 = (ulong)*pbVar14;
    param_4 = param_4 + 1;
    lVar7 = uVar12 * 2;
    uVar1 = *(ushort *)((long)pvVar6 + lVar7);
    uVar8 = (uint)uVar13;
    if ((uVar1 & 8) == 0 && *pbVar14 != uVar8) {
      lVar10 = (long)iVar3;
      do {
        bVar2 = (byte)uVar12;
        pbVar14 = param_4 + 2;
        pbVar15 = param_4 + 1;
        pbVar16 = param_4;
        if ((uVar1 >> 5 & 1) != 0) {
          bVar2 = param_4[1];
          uVar12 = (ulong)bVar2;
          lVar7 = uVar12 * 2;
          param_4 = pbVar15;
          if ((*(ushort *)((long)pvVar6 + lVar7) >> 3 & 1) != 0) break;
          pbVar16 = pbVar15;
          pbVar15 = pbVar14;
        }
        param_4 = pbVar15;
        iVar3 = iVar3 + 1;
        str->data[lVar10] = bVar2;
        lVar10 = lVar10 + 1;
        uVar12 = (ulong)pbVar16[1];
        pvVar6 = param_1->meth_data;
        lVar7 = uVar12 * 2;
        uVar1 = *(ushort *)((long)pvVar6 + lVar7);
      } while ((uVar1 & 8) == 0 && pbVar16[1] != uVar8);
    }
    if ((uint)uVar12 == uVar8) {
      uVar12 = (ulong)param_4[1];
      param_4 = param_4 + 1;
      uVar8 = (uint)*(ushort *)((long)pvVar6 + uVar12 * 2);
    }
    else {
      uVar8 = (uint)*(ushort *)((long)pvVar6 + lVar7);
    }
    goto LAB_00275aa8;
  }
  while( true ) {
    uVar11 = (uint)uVar12;
    if ((uVar8 >> 10 & 1) != 0) {
      uVar12 = (ulong)pbVar14[1];
      param_4 = pbVar14 + 1;
      uVar1 = *(ushort *)((long)pvVar6 + uVar12 * 2);
      if ((uVar1 >> 3 & 1) != 0) goto LAB_00275ce8;
      lVar7 = (long)iVar3;
      goto LAB_00275c84;
    }
    if ((uVar8 >> 5 & 1) == 0) break;
    bVar2 = pbVar14[1];
    param_4 = pbVar14 + 2;
    if ((*(ushort *)((long)pvVar6 + (ulong)bVar2 * 2) >> 3 & 1) != 0) {
LAB_00275e7c:
      str->data[iVar3] = '\0';
      if ((void *)*param_3 != (void *)0x0) {
        CRYPTO_free((void *)*param_3);
      }
      *param_3 = str->data;
      CRYPTO_free(str);
      return 1;
    }
    if (bVar2 == 0x72) {
      bVar2 = 0xd;
    }
    else if (bVar2 == 0x6e) {
      bVar2 = 10;
    }
    else if (bVar2 == 0x62) {
      bVar2 = 8;
    }
    else if (bVar2 == 0x74) {
      bVar2 = 9;
    }
    str->data[iVar3] = bVar2;
    iVar3 = iVar3 + 1;
    uVar12 = (ulong)pbVar14[2];
    pvVar6 = param_1->meth_data;
    uVar1 = *(ushort *)((long)pvVar6 + uVar12 * 2);
    uVar8 = (uint)uVar1;
    uVar13 = uVar12;
    pbVar14 = param_4;
    if ((uVar1 >> 6 & 1) != 0) goto LAB_00275b10;
  }
  if ((uVar8 >> 3 & 1) != 0) goto LAB_00275e7c;
  param_4 = pbVar14 + 1;
  if (uVar11 != 0x24) {
    str->data[iVar3] = (char)uVar12;
    iVar3 = iVar3 + 1;
    uVar12 = (ulong)pbVar14[1];
    pvVar6 = param_1->meth_data;
    uVar8 = (uint)*(ushort *)((long)pvVar6 + uVar12 * 2);
    goto LAB_00275aa8;
  }
  bVar2 = pbVar14[1];
  if (bVar2 == 0x7b) {
    iVar4 = 0x7d;
LAB_00275d5c:
    bVar2 = pbVar14[2];
    param_4 = pbVar14 + 2;
  }
  else {
    iVar4 = 0;
    if (bVar2 == 0x28) {
      iVar4 = 0x29;
      goto LAB_00275d5c;
    }
  }
  uVar12 = (ulong)bVar2;
  uVar1 = *(ushort *)((long)pvVar6 + uVar12 * 2);
  pbVar15 = param_4;
  while ((uVar1 & 0x107) != 0) {
    pbVar15 = pbVar15 + 1;
    uVar12 = (ulong)*pbVar15;
    uVar1 = *(ushort *)((long)pvVar6 + uVar12 * 2);
  }
  bVar2 = (byte)uVar12;
  if (((int)uVar12 == 0x3a) && (pbVar15[1] == 0x3a)) {
    name = pbVar15 + 2;
    *pbVar15 = 0;
    uVar12 = (ulong)pbVar15[2];
    uVar1 = *(ushort *)((long)param_1->meth_data + uVar12 * 2);
    pbVar16 = name;
    while ((uVar1 & 0x107) != 0) {
      pbVar16 = pbVar16 + 1;
      uVar12 = (ulong)*pbVar16;
      uVar1 = *(ushort *)((long)param_1->meth_data + uVar12 * 2);
    }
    bVar2 = (byte)uVar12;
    *pbVar16 = 0;
    if (iVar4 == 0) {
      __s = _CONF_get_string(param_1,(char *)param_4,(char *)name);
      param_4 = pbVar16;
    }
    else {
      if (iVar4 != (int)uVar12) goto LAB_00275bf4;
      __s = _CONF_get_string(param_1,(char *)param_4,(char *)name);
      param_4 = pbVar16 + 1;
    }
    *pbVar15 = 0x3a;
LAB_00275df4:
    *pbVar16 = bVar2;
    if (__s == (char *)0x0) {
      iVar4 = 0x250;
      iVar3 = 0x68;
    }
    else {
      sVar5 = strlen(__s);
      sVar5 = (str->length - ((long)param_4 - (long)pbVar14)) + sVar5;
      if (sVar5 < 0x10001) {
        iVar4 = BUF_MEM_grow_clean(str,sVar5);
        if (iVar4 != 0) {
          cVar9 = *__s;
          if (cVar9 != '\0') {
            lVar7 = (long)iVar3 - (long)__s;
            do {
              __s = __s + 1;
              iVar3 = iVar3 + 1;
              (__s + (long)str->data)[lVar7 + -1] = cVar9;
              cVar9 = *__s;
            } while (cVar9 != '\0');
          }
          *pbVar16 = bVar2;
          uVar12 = (ulong)*param_4;
          pvVar6 = param_1->meth_data;
          uVar8 = (uint)*(ushort *)((long)pvVar6 + uVar12 * 2);
          goto LAB_00275aa8;
        }
        iVar4 = 0x259;
        iVar3 = 0x41;
      }
      else {
        iVar4 = 0x255;
        iVar3 = 0x74;
      }
    }
  }
  else {
    *pbVar15 = 0;
    pbVar16 = pbVar15;
    if (iVar4 == 0) {
      __s = _CONF_get_string(param_1,param_2,(char *)param_4);
      param_4 = pbVar15;
      goto LAB_00275df4;
    }
    if (iVar4 == (int)uVar12) {
      __s = _CONF_get_string(param_1,param_2,(char *)param_4);
      param_4 = pbVar15 + 1;
      goto LAB_00275df4;
    }
LAB_00275bf4:
    iVar4 = 0x23c;
    iVar3 = 0x66;
  }
  ERR_put_error(0xe,0x65,iVar3,"conf_def.c",iVar4);
  goto LAB_00275c20;
LAB_00275c84:
  do {
    pbVar14 = param_4 + 1;
    pbVar15 = param_4;
    if ((uint)uVar12 == uVar11) {
      bVar2 = param_4[1];
      pbVar16 = param_4 + 2;
      param_4 = pbVar14;
      if ((uint)bVar2 != (uint)uVar12) goto LAB_00275d14;
      pbVar15 = pbVar14;
      pbVar14 = pbVar16;
    }
    param_4 = pbVar14;
    iVar3 = iVar3 + 1;
    str->data[lVar7] = (char)uVar12;
    lVar7 = lVar7 + 1;
    uVar12 = (ulong)pbVar15[1];
    pvVar6 = param_1->meth_data;
    uVar1 = *(ushort *)((long)pvVar6 + uVar12 * 2);
  } while ((uVar1 >> 3 & 1) == 0);
LAB_00275ce8:
  uVar8 = (uint)uVar1;
  if ((uint)uVar12 == uVar11) {
    bVar2 = param_4[1];
    param_4 = param_4 + 1;
LAB_00275d14:
    uVar12 = (ulong)bVar2;
    uVar8 = (uint)*(ushort *)((long)pvVar6 + uVar12 * 2);
  }
  goto LAB_00275aa8;
}

