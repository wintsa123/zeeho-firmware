// 功能：功能未能确认；可见对 sk_new_null、sk_num 的调用。
// rea decompile_all
// name: FUN_0024e4a4
// address: 0x24e4a4
// body: available
// range: 0x24e4a4-0x24e4a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0024e4a4(undefined8 *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  _STACK *st;
  undefined8 *puVar5;
  X509_NAME_ENTRY *a;
  ASN1_OBJECT *pAVar6;
  ulong uVar7;
  ushort **ppuVar8;
  __int32_t **pp_Var9;
  byte *pbVar10;
  undefined4 uVar11;
  int iVar12;
  ASN1_STRING *dst;
  _STACK *st_00;
  byte *pbVar13;
  ASN1_STRING *in;
  byte *pbVar14;
  byte *pbVar15;
  int iStack_2c;
  uchar *puStack_10;
  ASN1_VALUE *pAStack_8;
  
  uVar11 = 0;
  st = sk_new_null();
  if (st != (_STACK *)0x0) {
    iStack_2c = -1;
    iVar12 = 0;
    st_00 = (_STACK *)0x0;
    iVar2 = sk_num((_STACK *)*param_1);
    if (0 < iVar2) {
      do {
        puVar5 = sk_value((_STACK *)*param_1,iVar12);
        if (*(int *)(puVar5 + 2) != iStack_2c) {
          st_00 = sk_new_null();
          if (st_00 == (_STACK *)0x0) goto LAB_0024e844;
          iVar2 = sk_push(st,st_00);
          if (iVar2 == 0) {
            sk_free(st_00);
            uVar11 = 0;
            goto LAB_0024e590;
          }
          iStack_2c = *(int *)(puVar5 + 2);
        }
        a = X509_NAME_ENTRY_new();
        if (a == (X509_NAME_ENTRY *)0x0) goto LAB_0024e844;
        pAVar6 = OBJ_dup((ASN1_OBJECT *)*puVar5);
        in = (ASN1_STRING *)puVar5[1];
        a->object = pAVar6;
        dst = a->value;
        uVar7 = ASN1_tag2bit(in->type);
        if ((uVar7 & 0x2956) != 0) {
          dst->type = 0xc;
          iVar2 = ASN1_STRING_to_UTF8(&dst->data,in);
          dst->length = iVar2;
          if (iVar2 != -1) {
            pbVar14 = dst->data;
            if (iVar2 < 1) {
LAB_0024e5c8:
              dst->length = 0;
            }
            else {
              bVar1 = *pbVar14;
              pbVar10 = pbVar14;
              if (-1 < (char)bVar1) {
                ppuVar8 = __ctype_b_loc();
                do {
                  if (((*ppuVar8)[bVar1] >> 0xd & 1) == 0) break;
                  pbVar10 = pbVar10 + 1;
                  iVar2 = iVar2 + -1;
                  if (iVar2 == 0) goto LAB_0024e5c8;
                  bVar1 = *pbVar10;
                } while (-1 < (char)bVar1);
              }
              pbVar15 = pbVar10 + (long)iVar2 + -1;
              bVar1 = *pbVar15;
              if (-1 < (char)bVar1) {
                ppuVar8 = __ctype_b_loc();
                do {
                  pbVar15 = pbVar15 + -1;
                  if (((*ppuVar8)[bVar1] >> 0xd & 1) == 0) break;
                  iVar2 = iVar2 + -1;
                  if (iVar2 == 0) goto LAB_0024e5c8;
                  bVar1 = *pbVar15;
                } while (-1 < (char)bVar1);
              }
              iVar3 = 0;
              do {
                while( true ) {
                  pbVar15 = pbVar14 + 1;
                  iVar3 = iVar3 + 1;
                  pbVar13 = pbVar10 + 1;
                  bVar1 = *pbVar10;
                  if (-1 < (char)bVar1) break;
                  *pbVar14 = bVar1;
                  pbVar10 = pbVar13;
                  pbVar14 = pbVar15;
                  if (iVar2 <= iVar3) goto LAB_0024e7fc;
                }
                ppuVar8 = __ctype_b_loc();
                if (((*ppuVar8)[bVar1] >> 0xd & 1) == 0) {
                  pp_Var9 = __ctype_tolower_loc();
                  *pbVar14 = (byte)(*pp_Var9)[bVar1];
                }
                else {
                  *pbVar14 = 0x20;
                  while( true ) {
                    if (((char)*pbVar13 < '\0') || (((*ppuVar8)[*pbVar13] >> 0xd & 1) == 0)) break;
                    iVar3 = iVar3 + 1;
                    pbVar13 = pbVar13 + 1;
                  }
                }
                pbVar10 = pbVar13;
                pbVar14 = pbVar15;
              } while (iVar3 < iVar2);
LAB_0024e7fc:
              dst->length = (int)pbVar15 - (int)dst->data;
            }
            goto LAB_0024e5cc;
          }
LAB_0024e584:
          uVar11 = 0;
          X509_NAME_ENTRY_free(a);
          goto LAB_0024e590;
        }
        iVar2 = ASN1_STRING_copy(dst,in);
        if (iVar2 == 0) goto LAB_0024e584;
LAB_0024e5cc:
        iVar2 = sk_push(st_00,a);
        if (iVar2 == 0) goto LAB_0024e584;
        iVar12 = iVar12 + 1;
        iVar2 = sk_num((_STACK *)*param_1);
      } while (iVar12 < iVar2);
    }
    iVar12 = 0;
    iVar2 = 0;
    while( true ) {
      iVar4 = sk_num(st);
      iVar3 = iVar12;
      if (iVar4 <= iVar2) break;
      pAStack_8 = sk_value(st,iVar2);
      iVar3 = ASN1_item_ex_i2d(&pAStack_8,(uchar **)0x0,(ASN1_ITEM *)X509_NAME_ENTRIES_it,-1,-1);
      if (iVar3 < 0) break;
      iVar12 = iVar12 + iVar3;
      iVar2 = iVar2 + 1;
    }
    *(int *)(param_1 + 4) = iVar3;
    puStack_10 = CRYPTO_malloc(iVar3,"x_name.c",399);
    if (puStack_10 == (uchar *)0x0) {
LAB_0024e844:
      uVar11 = 0;
    }
    else {
      param_1[3] = puStack_10;
      iVar12 = 0;
      do {
        iVar2 = sk_num(st);
        if (iVar2 <= iVar12) break;
        pAStack_8 = sk_value(st,iVar12);
        iVar2 = ASN1_item_ex_i2d(&pAStack_8,&puStack_10,(ASN1_ITEM *)X509_NAME_ENTRIES_it,-1,-1);
        iVar12 = iVar12 + 1;
      } while (-1 < iVar2);
      uVar11 = 1;
    }
LAB_0024e590:
    sk_pop_free(st,(func *)&LAB_0024e338);
  }
  return uVar11;
}

