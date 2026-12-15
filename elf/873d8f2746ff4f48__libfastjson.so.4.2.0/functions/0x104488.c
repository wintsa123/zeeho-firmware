// 功能：功能未能确认；可见对 setlocale、strdup 的调用。
// rea decompile_all
// name: fjson_tokener_parse_ex
// address: 0x104488
// body: available
// range: 0x104488-0x105cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7cef9f962bfecfeb197b00a7b57d040a9e3cf545db159fa070bb5d065eef0d81
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 fjson_tokener_parse_ex(long param_1,byte *param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined *__s;
  bool bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *__locale;
  size_t sVar11;
  ushort **ppuVar12;
  undefined8 uVar13;
  long *plVar14;
  long lVar15;
  char cVar16;
  undefined4 uVar17;
  long lVar18;
  byte *pbVar19;
  byte *pbVar20;
  long lVar21;
  uint uVar22;
  ushort *puVar23;
  ulong uVar24;
  ulong uVar25;
  int iVar26;
  uint uVar27;
  undefined8 local_28;
  byte local_11;
  long local_10;
  byte local_8;
  byte bStack_7;
  byte bStack_6;
  byte bStack_5;
  undefined4 uStack_4;
  
  local_11 = 1;
  pcVar10 = setlocale(1,(char *)0x0);
  __locale = (char *)0x0;
  if (pcVar10 != (char *)0x0) {
    __locale = strdup(pcVar10);
  }
  setlocale(1,"C");
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  if ((param_3 < -1) || ((param_3 == -1 && (sVar11 = strlen((char *)param_2), 0x7fffffff < sVar11)))
     ) {
    *(undefined4 *)(param_1 + 0x24) = 0xe;
    free(__locale);
    return 0;
  }
  local_28 = 0;
LAB_00105c88:
  if (*(int *)(param_1 + 0x20) == param_3) {
    if (*(int *)(param_1 + 0x14) != 0) {
LAB_00105ca8:
      uVar17 = 1;
      goto LAB_00104998;
    }
    lVar21 = **(long **)(param_1 + 0x30);
LAB_001048f4:
    if (lVar21 != 0x200000000) goto LAB_00105ca8;
    *(undefined4 *)(param_1 + 0x24) = 0;
    goto LAB_0010499c;
  }
  local_11 = *param_2;
LAB_0010492c:
  __s = fjson_number_chars;
  uVar27 = *(uint *)(param_1 + 0x14);
  lVar21 = *(long *)(param_1 + 0x30);
  uVar25 = -(ulong)(uVar27 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar27 << 5;
  plVar14 = (long *)(lVar21 + uVar25);
  iVar9 = *(int *)(lVar21 + uVar25);
  pbVar19 = param_2;
  bVar6 = local_11;
  switch(iVar9) {
  case 0:
    ppuVar12 = __ctype_b_loc();
    puVar23 = *ppuVar12;
    bVar5 = false;
    bVar6 = local_11;
    while ((puVar23[bVar6] >> 0xd & 1) != 0) {
      param_2 = param_2 + 1;
      iVar9 = *(int *)(param_1 + 0x20) + 1;
      *(int *)(param_1 + 0x20) = iVar9;
      if (bVar6 == 0) {
        if (bVar5) {
          local_11 = 0;
        }
        goto LAB_0010499c;
      }
      if (iVar9 == param_3) {
        if (bVar5) {
          local_11 = bVar6;
        }
        if (uVar27 != 0) goto LAB_00105ca8;
        lVar21 = *plVar14;
        goto LAB_001048f4;
      }
      bVar6 = *param_2;
      bVar5 = true;
    }
    if (bVar5) {
      local_11 = bVar6;
    }
    if ((bVar6 == 0x2f) && ((*(uint *)(param_1 + 0x38) & 1) == 0)) {
      FUN_00106a4c(*(undefined8 *)(param_1 + 8));
      plVar14 = *(long **)(param_1 + 8);
      if (*(int *)((long)plVar14 + 0xc) - (int)plVar14[1] < 2) {
        FUN_001066e0(plVar14,&local_11,1);
      }
      else {
        *(byte *)(*plVar14 + (long)(int)plVar14[1]) = local_11;
        plVar14 = *(long **)(param_1 + 8);
        iVar9 = (int)plVar14[1] + 1;
        *(int *)(plVar14 + 1) = iVar9;
        *(undefined1 *)(*plVar14 + (long)iVar9) = 0;
      }
      uVar17 = 4;
      lVar15 = *(long *)(param_1 + 0x30);
      lVar21 = (long)*(int *)(param_1 + 0x14) << 5;
      goto LAB_00104688;
    }
    *(undefined4 *)(lVar21 + uVar25) = *(undefined4 *)((long)plVar14 + 4);
    goto LAB_0010492c;
  case 1:
    if (local_11 == 0x4e) {
LAB_00104a9c:
      uVar17 = 3;
LAB_00104a44:
      *(undefined4 *)(lVar21 + uVar25) = uVar17;
      FUN_00106a4c(*(undefined8 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 0x1c) = 0;
      goto LAB_0010492c;
    }
    if (0x4e < local_11) {
      if (local_11 == 0x69) goto LAB_00104a40;
      if (local_11 < 0x6a) {
        if (local_11 == 0x5b) {
          *(undefined4 *)plVar14 = 0;
          *(undefined4 *)((long)plVar14 + 4) = 0xd;
          lVar21 = fjson_object_new_array();
          goto LAB_00104ab0;
        }
        if ((local_11 != 0x66) && (local_11 != 0x54)) goto LAB_00104994;
      }
      else if (local_11 != 0x74) {
        if (local_11 != 0x7b) {
          if (local_11 == 0x6e) goto LAB_00104a9c;
          goto LAB_00104994;
        }
        *(undefined4 *)plVar14 = 0;
        *(undefined4 *)((long)plVar14 + 4) = 0x10;
        lVar21 = fjson_object_new_object();
LAB_00104ab0:
        plVar14[2] = lVar21;
        goto switchD_00104958_default;
      }
LAB_00104a7c:
      uVar17 = 0xb;
      goto LAB_00104a44;
    }
    if (0x39 < local_11) {
      if (local_11 == 0x46) goto LAB_00104a7c;
      if (local_11 != 0x49) goto LAB_00104994;
LAB_00104a40:
      uVar17 = 0x18;
      goto LAB_00104a44;
    }
    if (0x2f < local_11) {
LAB_00104b30:
      *(undefined4 *)(lVar21 + uVar25) = 0xc;
      FUN_00106a4c(*(undefined8 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 0x18) = 0;
      goto LAB_0010492c;
    }
    if (local_11 == 0x27) {
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) goto LAB_00104994;
LAB_00104b14:
      *(undefined4 *)plVar14 = 8;
      FUN_00106a4c(*(undefined8 *)(param_1 + 8));
      *(byte *)(param_1 + 0x2c) = local_11;
      goto switchD_00104958_default;
    }
    if (local_11 == 0x2d) goto LAB_00104b30;
    if (local_11 == 0x22) goto LAB_00104b14;
    goto LAB_00104994;
  case 2:
    if (uVar27 == 0) goto LAB_0010499c;
    local_28 = fjson_object_get(plVar14[2]);
    FUN_00104308(param_1,*(undefined4 *)(param_1 + 0x14));
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    goto LAB_0010492c;
  case 3:
    plVar14 = *(long **)(param_1 + 8);
    if (*(int *)((long)plVar14 + 0xc) - (int)plVar14[1] < 2) {
      FUN_001066e0(plVar14,&local_11,1);
    }
    else {
      *(byte *)(*plVar14 + (long)(int)plVar14[1]) = local_11;
      plVar14 = *(long **)(param_1 + 8);
      iVar9 = (int)plVar14[1] + 1;
      *(int *)(plVar14 + 1) = iVar9;
      *(undefined1 *)(*plVar14 + (long)iVar9) = 0;
    }
    iVar9 = *(int *)(param_1 + 0x1c);
    if (iVar9 < 3) {
      iVar7 = iVar9 + 1;
      iVar26 = iVar7;
      if (iVar9 == 2) {
        iVar26 = 3;
      }
    }
    else {
      iVar7 = 4;
      iVar26 = 3;
    }
    uVar27 = *(uint *)(param_1 + 0x38);
    lVar21 = *(long *)(param_1 + 0x30);
    pcVar10 = (char *)**(undefined8 **)(param_1 + 8);
    if ((((uVar27 & 1) == 0) && (iVar8 = strncasecmp("null",pcVar10,(long)iVar7), iVar8 == 0)) ||
       (iVar7 = strncmp("null",pcVar10,(long)iVar7), iVar7 == 0)) {
      lVar18 = (long)*(int *)(param_1 + 0x14) * 0x20;
      lVar15 = lVar21 + lVar18;
      if (iVar9 == 4) {
        *(undefined4 *)(lVar15 + 4) = 2;
        *(undefined8 *)(lVar15 + 0x10) = 0;
        *(undefined4 *)(lVar21 + lVar18) = 0;
        goto LAB_0010492c;
      }
    }
    else {
      if ((((uVar27 & 1) != 0) || (iVar7 = strncasecmp("NaN",pcVar10,(long)iVar26), iVar7 != 0)) &&
         (iVar7 = strncmp("NaN",pcVar10,(long)iVar26), iVar7 != 0)) {
        uVar17 = 5;
        goto LAB_00104998;
      }
      iVar7 = *(int *)(param_1 + 0x14);
      if (iVar9 == 3) {
        uVar13 = fjson_object_new_double(0x7ff8000000000000);
        *(undefined8 *)(lVar21 + (long)iVar7 * 0x20 + 0x10) = uVar13;
        goto LAB_00104c44;
      }
    }
    *(int *)(param_1 + 0x1c) = iVar9 + 1;
    goto switchD_00104958_default;
  case 4:
    goto switchD_00104958_caseD_4;
  case 5:
    bVar5 = false;
    goto LAB_00104854;
  case 6:
    bVar5 = false;
    goto LAB_001047d8;
  case 7:
    plVar14 = *(long **)(param_1 + 8);
    if (*(int *)((long)plVar14 + 0xc) - (int)plVar14[1] < 2) {
      FUN_001066e0(plVar14,&local_11,1);
    }
    else {
      *(byte *)(*plVar14 + (long)(int)plVar14[1]) = local_11;
      plVar14 = *(long **)(param_1 + 8);
      iVar9 = (int)plVar14[1] + 1;
      *(int *)(plVar14 + 1) = iVar9;
      *(undefined1 *)(*plVar14 + (long)iVar9) = 0;
    }
    uVar17 = 0;
    if (local_11 != 0x2f) {
      uVar17 = 5;
    }
    *(undefined4 *)(*(long *)(param_1 + 0x30) + (long)*(int *)(param_1 + 0x14) * 0x20) = uVar17;
    goto switchD_00104958_default;
  case 8:
    bVar5 = false;
    goto LAB_00104738;
  case 9:
    if (local_11 == 0x66) {
      plVar14 = *(long **)(param_1 + 8);
      iVar9 = (int)plVar14[1];
      if (*(int *)((long)plVar14 + 0xc) - iVar9 < 2) {
        uVar13 = 1;
        pbVar19 = &DAT_00106c14;
        goto LAB_00105250;
      }
      cVar16 = '\f';
      lVar21 = *plVar14;
    }
    else {
      if (local_11 < 0x67) {
        if (local_11 != 0x2f) {
          if (local_11 < 0x30) {
            if (local_11 != 0x22) goto LAB_00105118;
          }
          else if (local_11 != 0x5c) {
            if (local_11 != 0x62) goto LAB_00105118;
            plVar14 = *(long **)(param_1 + 8);
            iVar9 = (int)plVar14[1];
            if (1 < *(int *)((long)plVar14 + 0xc) - iVar9) {
              cVar16 = '\b';
              lVar21 = *plVar14;
              goto LAB_00105150;
            }
            uVar13 = 1;
            pbVar19 = &DAT_00106c10;
            goto LAB_00105250;
          }
        }
        plVar14 = *(long **)(param_1 + 8);
        if (*(int *)((long)plVar14 + 0xc) - (int)plVar14[1] < 2) {
          uVar13 = 1;
          pbVar19 = &local_11;
          goto LAB_00105250;
        }
        *(byte *)(*plVar14 + (long)(int)plVar14[1]) = local_11;
        goto LAB_00105218;
      }
      if (local_11 == 0x72) {
        plVar14 = *(long **)(param_1 + 8);
        iVar9 = (int)plVar14[1];
        if (*(int *)((long)plVar14 + 0xc) - iVar9 < 2) {
          uVar13 = 1;
          pbVar19 = &DAT_00106c12;
          goto LAB_00105250;
        }
        cVar16 = '\r';
        lVar21 = *plVar14;
      }
      else if (local_11 < 0x73) {
        if (local_11 != 0x6e) goto LAB_00105118;
        plVar14 = *(long **)(param_1 + 8);
        iVar9 = (int)plVar14[1];
        if (*(int *)((long)plVar14 + 0xc) - iVar9 < 2) {
          uVar13 = 1;
          pbVar19 = (byte *)0x106ef0;
          goto LAB_00105250;
        }
        cVar16 = '\n';
        lVar21 = *plVar14;
      }
      else {
        if (local_11 != 0x74) {
          if (local_11 != 0x75) goto LAB_00105118;
          *(undefined4 *)(param_1 + 0x1c) = 0;
          *(undefined4 *)(param_1 + 0x28) = 0;
          *(undefined4 *)plVar14 = 10;
          goto switchD_00104958_default;
        }
        plVar14 = *(long **)(param_1 + 8);
        iVar9 = (int)plVar14[1];
        if (*(int *)((long)plVar14 + 0xc) - iVar9 < 2) {
          uVar13 = 1;
          pbVar19 = &DAT_00106b52;
          goto LAB_00105250;
        }
        cVar16 = '\t';
        lVar21 = *plVar14;
      }
    }
LAB_00105150:
    *(char *)(lVar21 + iVar9) = cVar16;
    goto LAB_00105218;
  case 10:
    uVar27 = 0;
    goto LAB_001054d4;
  case 0xb:
    plVar14 = *(long **)(param_1 + 8);
    if (*(int *)((long)plVar14 + 0xc) - (int)plVar14[1] < 2) {
      FUN_001066e0(plVar14,&local_11,1);
    }
    else {
      *(byte *)(*plVar14 + (long)(int)plVar14[1]) = local_11;
      plVar14 = *(long **)(param_1 + 8);
      iVar9 = (int)plVar14[1] + 1;
      *(int *)(plVar14 + 1) = iVar9;
      *(undefined1 *)(*plVar14 + (long)iVar9) = 0;
    }
    iVar9 = *(int *)(param_1 + 0x1c);
    if (iVar9 < 3) {
      iVar7 = iVar9 + 1;
LAB_00105778:
      iVar26 = iVar9 + 1;
    }
    else {
      iVar7 = 4;
      if (iVar9 == 3) goto LAB_00105778;
      iVar26 = 5;
    }
    uVar27 = *(uint *)(param_1 + 0x38);
    lVar21 = *(long *)(param_1 + 0x30);
    pcVar10 = (char *)**(undefined8 **)(param_1 + 8);
    if ((((uVar27 & 1) == 0) && (iVar8 = strncasecmp("true",pcVar10,(long)iVar7), iVar8 == 0)) ||
       (iVar7 = strncmp("true",pcVar10,(long)iVar7), iVar7 == 0)) {
      iVar7 = *(int *)(param_1 + 0x14);
      if (iVar9 != 4) goto LAB_00105864;
      uVar13 = 1;
    }
    else {
      if ((((uVar27 & 1) != 0) || (iVar7 = strncasecmp("false",pcVar10,(long)iVar26), iVar7 != 0))
         && (iVar7 = strncmp("false",pcVar10,(long)iVar26), iVar7 != 0)) {
        uVar17 = 6;
        goto LAB_00104998;
      }
      iVar7 = *(int *)(param_1 + 0x14);
      if (iVar9 != 5) {
LAB_00105864:
        *(int *)(param_1 + 0x1c) = iVar9 + 1;
        goto switchD_00104958_default;
      }
      uVar13 = 0;
    }
    uVar13 = fjson_object_new_boolean(uVar13);
    *(undefined8 *)(lVar21 + (long)iVar7 * 0x20 + 0x10) = uVar13;
    goto LAB_00104c44;
  case 0xc:
    uVar25 = 0;
    uVar22 = 1;
    bVar5 = false;
    while( true ) {
      bVar6 = local_11;
      iVar9 = (int)uVar25;
      if ((local_11 == 0) || (pcVar10 = strchr(__s,(uint)local_11), pcVar10 == (char *)0x0)) break;
      uVar1 = iVar9 + 1;
      uVar24 = (ulong)uVar1;
      if (bVar6 == 0x2e) {
        if (*(int *)(param_1 + 0x18) != 0) goto LAB_00105888;
        *(undefined4 *)(param_1 + 0x18) = 1;
      }
      if ((bVar6 & 0xdf) == 0x45) {
        if (bVar5) goto LAB_00105888;
        uVar22 = iVar9 + 2;
        bVar5 = true;
        *(undefined4 *)(param_1 + 0x18) = 1;
      }
      else if ((bVar6 == 0x2d) && (uVar22 != uVar1)) goto LAB_00105888;
      uVar25 = uVar25 + 1;
      iVar9 = *(int *)(param_1 + 0x20) + 1;
      *(int *)(param_1 + 0x20) = iVar9;
      if (iVar9 == param_3) {
        if ((uVar27 == 0) && (*plVar14 == 0x200000000)) {
          *(undefined4 *)(param_1 + 0x24) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x24) = 1;
        }
        plVar14 = *(long **)(param_1 + 8);
        if (*(int *)((long)plVar14 + 0xc) - (int)plVar14[1] <= (int)uVar1) goto LAB_00105954;
        memcpy((void *)(*plVar14 + (long)(int)plVar14[1]),param_2,(long)(int)uVar1);
        plVar14 = *(long **)(param_1 + 8);
        iVar9 = uVar1 + (int)plVar14[1];
        *(int *)(plVar14 + 1) = iVar9;
        *(undefined1 *)(*plVar14 + (long)iVar9) = 0;
        goto LAB_0010499c;
      }
      local_11 = param_2[uVar25];
    }
    if (iVar9 != 0) {
      plVar14 = *(long **)(param_1 + 8);
      if (iVar9 < *(int *)((long)plVar14 + 0xc) - (int)plVar14[1]) {
        memcpy((void *)(*plVar14 + (long)(int)plVar14[1]),param_2,(long)iVar9);
        plVar14 = *(long **)(param_1 + 8);
        iVar7 = iVar9 + (int)plVar14[1];
        *(int *)(plVar14 + 1) = iVar7;
        *(undefined1 *)(*plVar14 + (long)iVar7) = 0;
      }
      else {
        FUN_001066e0(plVar14,param_2,uVar25 & 0xffffffff);
      }
    }
    if (((*(char *)**(undefined8 **)(param_1 + 8) != '-') || (iVar9 != 1)) ||
       ((local_11 & 0xdf) != 0x49)) {
      if ((*(int *)(param_1 + 0x18) == 0) &&
         (iVar9 = fjson_parse_int64((char *)**(undefined8 **)(param_1 + 8),&local_10), iVar9 == 0))
      {
        if ((local_10 == 0) ||
           ((*(char *)**(undefined8 **)(param_1 + 8) != '0' ||
            ((*(uint *)(param_1 + 0x38) & 1) == 0)))) {
          lVar21 = *(long *)(param_1 + 0x30) + (long)*(int *)(param_1 + 0x14) * 0x20;
          uVar13 = fjson_object_new_int64();
          goto LAB_001059b4;
        }
      }
      else if ((*(int *)(param_1 + 0x18) != 0) &&
              (iVar9 = fjson_parse_double(**(undefined8 **)(param_1 + 8),&local_8), iVar9 == 0)) {
        lVar21 = *(long *)(param_1 + 0x30) + (long)*(int *)(param_1 + 0x14) * 0x20;
        uVar13 = fjson_object_new_double_s
                           (CONCAT44(uStack_4,CONCAT13(bStack_5,CONCAT12(bStack_6,CONCAT11(bStack_7,
                                                  local_8)))),**(undefined8 **)(param_1 + 8));
LAB_001059b4:
        lVar15 = *(long *)(param_1 + 0x30);
        *(undefined8 *)(lVar21 + 0x10) = uVar13;
        lVar21 = (long)*(int *)(param_1 + 0x14) * 0x20;
        *(undefined4 *)(lVar15 + lVar21 + 4) = 2;
        *(undefined4 *)(lVar15 + lVar21) = 0;
        goto LAB_001045fc;
      }
LAB_00105888:
      uVar17 = 7;
      goto LAB_00104998;
    }
    *(undefined4 *)(*(long *)(param_1 + 0x30) + (long)*(int *)(param_1 + 0x14) * 0x20) = 0x18;
LAB_001045fc:
    param_2 = param_2 + uVar25;
    goto LAB_0010492c;
  case 0xd:
  case 0x16:
    if (local_11 == 0x5d) {
      bVar5 = iVar9 == 0x16;
      goto LAB_00105a24;
    }
    if ((int)uVar27 < *(int *)(param_1 + 0x10) + -1) {
      uVar17 = 0xe;
      goto LAB_00105a50;
    }
LAB_00105a44:
    uVar17 = 2;
    goto LAB_00104998;
  case 0xe:
    fjson_object_array_add(plVar14[2],local_28);
    uVar17 = 0xf;
    lVar18 = *(long *)(param_1 + 0x30);
    lVar15 = (long)*(int *)(param_1 + 0x14) * 0x20;
    lVar21 = lVar18 + lVar15;
    break;
  case 0xf:
    if (local_11 == 0x5d) goto LAB_00105a98;
    if (local_11 == 0x2c) {
      uVar17 = 0x16;
      goto LAB_00105aac;
    }
    uVar17 = 8;
    goto LAB_00104998;
  case 0x10:
  case 0x17:
    if (local_11 != 0x7d) {
      if (!(local_11 == 0x22 || local_11 == 0x27)) {
        uVar17 = 9;
        goto LAB_00104998;
      }
      *(byte *)(param_1 + 0x2c) = local_11;
      FUN_00106a4c(*(undefined8 *)(param_1 + 8));
      uVar17 = 0x11;
      lVar15 = *(long *)(param_1 + 0x30);
      lVar21 = (long)*(int *)(param_1 + 0x14) << 5;
      goto LAB_00104688;
    }
    bVar5 = iVar9 == 0x17;
LAB_00105a24:
    if ((!bVar5) || ((*(uint *)(param_1 + 0x38) & 1) == 0)) {
LAB_00105a98:
      uVar17 = 2;
      goto LAB_00105aac;
    }
LAB_00104994:
    uVar17 = 4;
    goto LAB_00104998;
  case 0x11:
    bVar5 = false;
    goto LAB_001046a0;
  case 0x12:
    if (local_11 == 0x3a) {
      uVar17 = 0x13;
      goto LAB_00105aac;
    }
    uVar17 = 10;
    goto LAB_00104998;
  case 0x13:
    if (*(int *)(param_1 + 0x10) + -1 <= (int)uVar27) goto LAB_00105a44;
    uVar17 = 0x14;
LAB_00105a50:
    *(undefined4 *)(lVar21 + uVar25) = uVar17;
    *(uint *)(param_1 + 0x14) = uVar27 + 1;
    FUN_00104308(param_1);
    goto LAB_0010492c;
  case 0x14:
    fjson_object_object_add(plVar14[2],plVar14[3],local_28);
    free(*(void **)(*(long *)(param_1 + 0x30) + (long)*(int *)(param_1 + 0x14) * 0x20 + 0x18));
    uVar17 = 0x15;
    lVar18 = *(long *)(param_1 + 0x30);
    lVar15 = (long)*(int *)(param_1 + 0x14) * 0x20;
    lVar21 = lVar18 + lVar15;
    *(undefined8 *)(lVar21 + 0x18) = 0;
    break;
  case 0x15:
    if (local_11 == 0x7d) goto LAB_00105a98;
    if (local_11 != 0x2c) {
      uVar17 = 0xb;
      goto LAB_00104998;
    }
    uVar17 = 0x17;
LAB_00105aac:
    *(undefined4 *)plVar14 = 0;
    *(undefined4 *)((long)plVar14 + 4) = uVar17;
    goto switchD_00104958_default;
  case 0x18:
    plVar14 = *(long **)(param_1 + 8);
    if (*(int *)((long)plVar14 + 0xc) - (int)plVar14[1] < 2) {
      FUN_001066e0(plVar14,&local_11,1);
    }
    else {
      *(byte *)(*plVar14 + (long)(int)plVar14[1]) = local_11;
      plVar14 = *(long **)(param_1 + 8);
      iVar9 = (int)plVar14[1] + 1;
      *(int *)(plVar14 + 1) = iVar9;
      *(undefined1 *)(*plVar14 + (long)iVar9) = 0;
    }
    iVar9 = *(int *)(param_1 + 0x1c);
    sVar11 = (size_t)(iVar9 + 1);
    if (6 < iVar9) {
      sVar11 = 8;
    }
    pcVar10 = (char *)**(undefined8 **)(param_1 + 8);
    cVar16 = *pcVar10;
    if (cVar16 == '-') {
      pcVar10 = pcVar10 + 1;
    }
    if ((((*(uint *)(param_1 + 0x38) & 1) != 0) ||
        (iVar7 = strncasecmp("Infinity",pcVar10,sVar11), iVar7 != 0)) &&
       (iVar7 = strncmp("Infinity",pcVar10,sVar11), iVar7 != 0)) goto LAB_00104994;
    if (iVar9 != 8) {
      *(int *)(param_1 + 0x1c) = iVar9 + 1;
      goto switchD_00104958_default;
    }
    iVar9 = *(int *)(param_1 + 0x14);
    lVar21 = *(long *)(param_1 + 0x30);
    uVar13 = 0x7ff0000000000000;
    if (cVar16 == '-') {
      uVar13 = 0xfff0000000000000;
    }
    uVar13 = fjson_object_new_double(uVar13);
    *(undefined8 *)(lVar21 + (long)iVar9 * 0x20 + 0x10) = uVar13;
LAB_00104c44:
    uVar17 = 2;
    lVar18 = *(long *)(param_1 + 0x30);
    lVar15 = (long)*(int *)(param_1 + 0x14) * 0x20;
    lVar21 = lVar18 + lVar15;
    break;
  default:
    goto switchD_00104958_default;
  }
  *(undefined4 *)(lVar21 + 4) = uVar17;
  *(undefined4 *)(lVar18 + lVar15) = 0;
  goto LAB_0010492c;
LAB_001046a0:
  pbVar20 = pbVar19 + 1;
  if (*(byte *)(param_1 + 0x2c) == bVar6) goto code_r0x001046ac;
  if (bVar6 == 0x5c) {
    if (bVar5) {
      local_11 = bVar6;
    }
    plVar14 = *(long **)(param_1 + 8);
    sVar11 = (long)pbVar19 - (long)param_2;
    if ((long)sVar11 < (long)(*(int *)((long)plVar14 + 0xc) - (int)plVar14[1])) {
      memcpy((void *)(*plVar14 + (long)(int)plVar14[1]),param_2,sVar11);
      plVar14 = *(long **)(param_1 + 8);
      iVar9 = (int)plVar14[1] + (int)sVar11;
      *(int *)(plVar14 + 1) = iVar9;
      *(undefined1 *)(*plVar14 + (long)iVar9) = 0;
    }
    else {
      FUN_001066e0(plVar14,param_2,sVar11 & 0xffffffff);
    }
    uVar17 = 0x11;
    lVar18 = *(long *)(param_1 + 0x30);
    lVar15 = (long)*(int *)(param_1 + 0x14) * 0x20;
    lVar21 = lVar18 + lVar15;
    goto LAB_00105088;
  }
  iVar9 = *(int *)(param_1 + 0x20) + 1;
  *(int *)(param_1 + 0x20) = iVar9;
  if (bVar6 == 0) goto LAB_00105bc8;
  if (iVar9 == param_3) goto LAB_00104f1c;
  bVar6 = *pbVar20;
  bVar5 = true;
  pbVar19 = pbVar20;
  goto LAB_001046a0;
code_r0x001046ac:
  if (bVar5) {
    local_11 = *(byte *)(param_1 + 0x2c);
  }
  plVar14 = *(long **)(param_1 + 8);
  sVar11 = (long)pbVar19 - (long)param_2;
  if ((long)sVar11 < (long)(*(int *)((long)plVar14 + 0xc) - (int)plVar14[1])) {
    memcpy((void *)(*plVar14 + (long)(int)plVar14[1]),param_2,sVar11);
    plVar14 = *(long **)(param_1 + 8);
    iVar9 = (int)plVar14[1] + (int)sVar11;
    *(int *)(plVar14 + 1) = iVar9;
    *(undefined1 *)(*plVar14 + (long)iVar9) = 0;
  }
  else {
    FUN_001066e0(plVar14,param_2,sVar11 & 0xffffffff);
  }
  lVar18 = *(long *)(param_1 + 0x30);
  lVar15 = (long)*(int *)(param_1 + 0x14) * 0x20;
  lVar21 = lVar18 + lVar15;
  pcVar10 = strdup((char *)**(undefined8 **)(param_1 + 8));
  *(char **)(lVar21 + 0x18) = pcVar10;
  *(undefined4 *)(lVar21 + 4) = 0x12;
  *(undefined4 *)(lVar18 + lVar15) = 0;
  goto LAB_00104840;
LAB_001054d4:
  uVar22 = (uint)local_11;
  pcVar10 = strchr(fjson_hex_chars,uVar22);
  if (pcVar10 == (char *)0x0) goto LAB_00105118;
  pbVar19 = param_2 + 1;
  iVar9 = (uVar22 & 7) + 9;
  if (uVar22 < 0x3a) {
    iVar9 = uVar22 - 0x30;
  }
  iVar26 = *(int *)(param_1 + 0x1c);
  iVar7 = iVar26 + 1;
  *(int *)(param_1 + 0x1c) = iVar7;
  uVar1 = (iVar9 << (ulong)((3 - iVar26) * 4 & 0x1f)) + *(int *)(param_1 + 0x28);
  *(uint *)(param_1 + 0x28) = uVar1;
  if (iVar7 != 4) {
    iVar9 = *(int *)(param_1 + 0x20) + 1;
    *(int *)(param_1 + 0x20) = iVar9;
    if (uVar22 != 0) {
      if (iVar9 != param_3) goto LAB_00105714;
      if ((*(int *)(param_1 + 0x14) == 0) && (**(long **)(param_1 + 0x30) == 0x200000000)) {
        *(undefined4 *)(param_1 + 0x24) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x24) = 1;
      }
      if (uVar27 != 0) goto LAB_00105400;
      goto LAB_001049a4;
    }
    if (uVar27 == 0) goto LAB_00104acc;
LAB_00105400:
    plVar14 = *(long **)(param_1 + 8);
    iVar9 = (int)plVar14[1];
    if (*(int *)((long)plVar14 + 0xc) - iVar9 < 4) {
      param_2 = (byte *)&DAT_00118240;
      uVar24 = 3;
      goto LAB_00105728;
    }
    lVar21 = *plVar14;
    *(undefined2 *)(lVar21 + iVar9) = DAT_00118240;
    *(undefined1 *)(lVar21 + iVar9 + 2) = DAT_00118242;
    plVar14 = *(long **)(param_1 + 8);
    iVar9 = (int)plVar14[1] + 3;
    *(int *)(plVar14 + 1) = iVar9;
    *(undefined1 *)(*plVar14 + (long)iVar9) = 0;
    goto LAB_0010499c;
  }
  if (uVar27 != 0) {
    if ((uVar1 & 0xfc00) == 0xdc00) {
      *(uint *)(param_1 + 0x28) = ((uVar27 & 0x3ff) << 10 | uVar1 & 0x3ff) + 0x10000;
    }
    else {
      plVar14 = *(long **)(param_1 + 8);
      iVar9 = (int)plVar14[1];
      if (*(int *)((long)plVar14 + 0xc) - iVar9 < 4) {
        FUN_001066e0(plVar14,&DAT_00118240,3);
      }
      else {
        lVar21 = *plVar14;
        *(undefined2 *)(lVar21 + iVar9) = DAT_00118240;
        *(undefined1 *)(lVar21 + iVar9 + 2) = DAT_00118242;
        plVar14 = *(long **)(param_1 + 8);
        iVar9 = (int)plVar14[1] + 3;
        *(int *)(plVar14 + 1) = iVar9;
        *(undefined1 *)(*plVar14 + (long)iVar9) = 0;
      }
    }
  }
  uVar27 = *(uint *)(param_1 + 0x28);
  bVar6 = (byte)uVar27;
  if (uVar27 < 0x80) {
    plVar14 = *(long **)(param_1 + 8);
    local_8 = bVar6;
    if (*(int *)((long)plVar14 + 0xc) - (int)plVar14[1] < 2) {
      uVar13 = 1;
      goto LAB_0010530c;
    }
    *(byte *)(*plVar14 + (long)(int)plVar14[1]) = bVar6;
LAB_00105218:
    plVar14 = *(long **)(param_1 + 8);
    iVar9 = (int)plVar14[1] + 1;
    goto LAB_00105224;
  }
  if (uVar27 < 0x800) {
    bVar2 = (byte)(uVar27 >> 6);
    local_8 = bVar2 | 0xc0;
    plVar14 = *(long **)(param_1 + 8);
    bStack_7 = bVar6 & 0x3f | 0x80;
    if (2 < *(int *)((long)plVar14 + 0xc) - (int)plVar14[1]) {
      *(ushort *)(*plVar14 + (long)(int)plVar14[1]) = CONCAT11(bVar6,bVar2) & 0x3fff | 0x80c0;
      plVar14 = *(long **)(param_1 + 8);
      iVar9 = (int)plVar14[1] + 2;
      goto LAB_00105224;
    }
    uVar13 = 2;
  }
  else {
    if ((uVar27 & 0xfc00) == 0xd800) {
      iVar9 = *(int *)(param_1 + 0x20) + 1;
      if ((((iVar9 == param_3) || (iVar7 = *(int *)(param_1 + 0x20) + 2, iVar7 == param_3)) ||
          (param_2[1] != 0x5c)) || (param_2[2] != 0x75)) goto LAB_00105594;
      *(int *)(param_1 + 0x20) = iVar9;
      if (local_11 == 0) {
        plVar14 = *(long **)(param_1 + 8);
        iVar9 = (int)plVar14[1];
        if (*(int *)((long)plVar14 + 0xc) - iVar9 < 4) {
          FUN_001066e0(plVar14,&DAT_00118240,3);
        }
        else {
          lVar21 = *plVar14;
          *(undefined2 *)(lVar21 + iVar9) = DAT_00118240;
          *(undefined1 *)(lVar21 + iVar9 + 2) = DAT_00118242;
          plVar14 = *(long **)(param_1 + 8);
          iVar9 = (int)plVar14[1] + 3;
          *(int *)(plVar14 + 1) = iVar9;
          *(undefined1 *)(*plVar14 + (long)iVar9) = 0;
        }
      }
      else {
        pbVar19 = param_2 + 2;
        *(int *)(param_1 + 0x20) = iVar7;
      }
      iVar9 = *(int *)(param_1 + 0x20) + 1;
      *(int *)(param_1 + 0x20) = iVar9;
      if (local_11 == 0) goto LAB_00105400;
      if (iVar9 != param_3) {
        local_11 = pbVar19[1];
        *(undefined4 *)(param_1 + 0x1c) = 0;
        *(undefined4 *)(param_1 + 0x28) = 0;
        param_2 = pbVar19 + 1;
        goto LAB_001054d4;
      }
      if ((*(int *)(param_1 + 0x14) == 0) && (**(long **)(param_1 + 0x30) == 0x200000000)) {
        *(undefined4 *)(param_1 + 0x24) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x24) = 1;
      }
      goto LAB_00105400;
    }
    plVar14 = *(long **)(param_1 + 8);
    iVar9 = (int)plVar14[1];
    iVar7 = *(int *)((long)plVar14 + 0xc) - iVar9;
    if ((uVar27 & 0xfc00) == 0xdc00) goto LAB_001055a0;
    if (uVar27 < 0x10000) {
      bVar2 = (byte)(uVar27 >> 0xc);
      local_8 = bVar2 | 0xe0;
      bVar3 = (byte)(uVar27 >> 6);
      bStack_7 = bVar3 & 0x3f | 0x80;
      bStack_6 = bVar6 & 0x3f | 0x80;
      if (3 < iVar7) {
        lVar21 = *plVar14;
        *(ushort *)(lVar21 + iVar9) = CONCAT11(bVar3,bVar2) & 0x3fff | 0x80e0;
        *(byte *)(lVar21 + iVar9 + 2) = bStack_6;
        goto LAB_0010563c;
      }
      uVar13 = 3;
    }
    else {
      if (0x10ffff < uVar27) goto LAB_001055a0;
      bVar2 = (byte)(uVar27 >> 0x12);
      local_8 = bVar2 | 0xf0;
      bVar3 = (byte)(uVar27 >> 0xc);
      bStack_7 = bVar3 & 0x3f | 0x80;
      bVar4 = (byte)(uVar27 >> 6);
      bStack_6 = bVar4 & 0x3f | 0x80;
      bStack_5 = bVar6 & 0x3f | 0x80;
      if (4 < iVar7) {
        *(uint *)(*plVar14 + (long)iVar9) =
             CONCAT13(bVar6,CONCAT12(bVar4,CONCAT11(bVar3,bVar2))) & 0x3f3f3fff | 0x808080f0;
        plVar14 = *(long **)(param_1 + 8);
        iVar9 = (int)plVar14[1] + 4;
        goto LAB_00105224;
      }
      uVar13 = 4;
    }
  }
LAB_0010530c:
  pbVar19 = &local_8;
  goto LAB_00105250;
LAB_00105714:
  local_11 = param_2[1];
  param_2 = pbVar19;
  goto LAB_001054d4;
LAB_00105594:
  plVar14 = *(long **)(param_1 + 8);
  iVar9 = (int)plVar14[1];
  iVar7 = *(int *)((long)plVar14 + 0xc) - iVar9;
LAB_001055a0:
  if (iVar7 < 4) {
    uVar13 = 3;
    pbVar19 = (byte *)&DAT_00118240;
LAB_00105250:
    FUN_001066e0(plVar14,pbVar19,uVar13);
  }
  else {
    lVar21 = *plVar14;
    *(undefined2 *)(lVar21 + iVar9) = DAT_00118240;
    *(undefined1 *)(lVar21 + iVar9 + 2) = DAT_00118242;
LAB_0010563c:
    plVar14 = *(long **)(param_1 + 8);
    iVar9 = (int)plVar14[1] + 3;
LAB_00105224:
    *(int *)(plVar14 + 1) = iVar9;
    *(undefined1 *)(*plVar14 + (long)iVar9) = 0;
  }
  lVar15 = *(long *)(param_1 + 0x30);
  lVar21 = (long)*(int *)(param_1 + 0x14) * 0x20;
  uVar17 = *(undefined4 *)(lVar15 + lVar21 + 4);
LAB_00104688:
  *(undefined4 *)(lVar15 + lVar21) = uVar17;
switchD_00104958_default:
  param_2 = param_2 + 1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  if (local_11 == 0) {
LAB_00104acc:
    lVar21 = (long)*(int *)(param_1 + 0x14) * 0x20;
    if ((*(int *)(*(long *)(param_1 + 0x30) + lVar21) != 2) &&
       (*(int *)(*(long *)(param_1 + 0x30) + lVar21 + 4) != 2)) {
      uVar17 = 3;
LAB_001049cc:
      *(undefined4 *)(param_1 + 0x24) = uVar17;
    }
LAB_001049d0:
    setlocale(1,__locale);
    if (__locale != (char *)0x0) {
      free(__locale);
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      return 0;
    }
    uVar13 = fjson_object_get(*(undefined8 *)
                               (*(long *)(param_1 + 0x30) + (long)*(int *)(param_1 + 0x14) * 0x20 +
                               0x10));
    for (iVar9 = *(int *)(param_1 + 0x14); -1 < iVar9; iVar9 = iVar9 + -1) {
      FUN_00104308(param_1,iVar9);
    }
    return uVar13;
  }
  goto LAB_00105c88;
LAB_00105118:
  uVar17 = 0xc;
LAB_00104998:
  *(undefined4 *)(param_1 + 0x24) = uVar17;
  goto LAB_0010499c;
LAB_00104738:
  pbVar20 = pbVar19 + 1;
  if (*(byte *)(param_1 + 0x2c) != bVar6) {
    if (bVar6 == 0x5c) {
      if (bVar5) {
        local_11 = bVar6;
      }
      plVar14 = *(long **)(param_1 + 8);
      sVar11 = (long)pbVar19 - (long)param_2;
      if ((long)sVar11 < (long)(*(int *)((long)plVar14 + 0xc) - (int)plVar14[1])) {
        memcpy((void *)(*plVar14 + (long)(int)plVar14[1]),param_2,sVar11);
        plVar14 = *(long **)(param_1 + 8);
        iVar9 = (int)plVar14[1] + (int)sVar11;
        *(int *)(plVar14 + 1) = iVar9;
        *(undefined1 *)(*plVar14 + (long)iVar9) = 0;
      }
      else {
        FUN_001066e0(plVar14,param_2,sVar11 & 0xffffffff);
      }
      uVar17 = 8;
      lVar18 = *(long *)(param_1 + 0x30);
      lVar15 = (long)*(int *)(param_1 + 0x14) * 0x20;
      lVar21 = lVar18 + lVar15;
LAB_00105088:
      *(undefined4 *)(lVar21 + 4) = uVar17;
      *(undefined4 *)(lVar18 + lVar15) = 9;
      goto LAB_00104840;
    }
    iVar9 = *(int *)(param_1 + 0x20) + 1;
    *(int *)(param_1 + 0x20) = iVar9;
    if (bVar6 != 0) {
      if (iVar9 != param_3) goto code_r0x001050c0;
      goto LAB_00104f1c;
    }
    goto LAB_00105bc8;
  }
  goto code_r0x00104744;
code_r0x001050c0:
  bVar6 = *pbVar20;
  bVar5 = true;
  pbVar19 = pbVar20;
  goto LAB_00104738;
code_r0x00104744:
  if (bVar5) {
    local_11 = *(byte *)(param_1 + 0x2c);
  }
  plVar14 = *(long **)(param_1 + 8);
  sVar11 = (long)pbVar19 - (long)param_2;
  if ((long)sVar11 < (long)(*(int *)((long)plVar14 + 0xc) - (int)plVar14[1])) {
    memcpy((void *)(*plVar14 + (long)(int)plVar14[1]),param_2,sVar11);
    plVar14 = *(long **)(param_1 + 8);
    iVar9 = (int)plVar14[1] + (int)sVar11;
    *(int *)(plVar14 + 1) = iVar9;
    *(undefined1 *)(*plVar14 + (long)iVar9) = 0;
  }
  else {
    FUN_001066e0(plVar14,param_2,sVar11 & 0xffffffff);
  }
  lVar21 = *(long *)(param_1 + 0x30);
  iVar9 = *(int *)(param_1 + 0x14);
  uVar13 = fjson_object_new_string_len
                     (**(undefined8 **)(param_1 + 8),
                      *(undefined4 *)(*(undefined8 **)(param_1 + 8) + 1));
  lVar15 = *(long *)(param_1 + 0x30);
  *(undefined8 *)(lVar21 + (long)iVar9 * 0x20 + 0x10) = uVar13;
  lVar21 = (long)*(int *)(param_1 + 0x14) * 0x20;
  *(undefined4 *)(lVar15 + lVar21 + 4) = 2;
LAB_0010483c:
  *(undefined4 *)(lVar15 + lVar21) = 0;
LAB_00104840:
  param_2 = pbVar19;
  goto switchD_00104958_default;
LAB_001047d8:
  pbVar20 = pbVar19 + 1;
  if (bVar6 == 10) goto code_r0x001047e4;
  iVar9 = *(int *)(param_1 + 0x20) + 1;
  *(int *)(param_1 + 0x20) = iVar9;
  if (bVar6 == 0) goto LAB_00105bc8;
  if (iVar9 == param_3) goto LAB_00104f1c;
  bVar6 = *pbVar20;
  bVar5 = true;
  pbVar19 = pbVar20;
  goto LAB_001047d8;
code_r0x001047e4:
  if (bVar5) {
    local_11 = bVar6;
  }
  plVar14 = *(long **)(param_1 + 8);
  sVar11 = (long)pbVar19 - (long)param_2;
  if ((long)sVar11 < (long)(*(int *)((long)plVar14 + 0xc) - (int)plVar14[1])) {
    memcpy((void *)(*plVar14 + (long)(int)plVar14[1]),param_2,sVar11);
    plVar14 = *(long **)(param_1 + 8);
    iVar9 = (int)plVar14[1] + (int)sVar11;
    *(int *)(plVar14 + 1) = iVar9;
    *(undefined1 *)(*plVar14 + (long)iVar9) = 0;
  }
  else {
    FUN_001066e0(plVar14,param_2,sVar11 & 0xffffffff);
  }
  lVar15 = *(long *)(param_1 + 0x30);
  lVar21 = (long)*(int *)(param_1 + 0x14) << 5;
  goto LAB_0010483c;
LAB_00105bc8:
  if (bVar5) {
    local_11 = 0;
  }
  goto LAB_00104f3c;
LAB_00104f1c:
  if (bVar5) {
    local_11 = bVar6;
  }
  if ((uVar27 == 0) && (*plVar14 == 0x200000000)) {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
LAB_00104f3c:
  plVar14 = *(long **)(param_1 + 8);
  uVar24 = (long)pbVar20 - (long)param_2;
  if ((long)uVar24 < (long)(*(int *)((long)plVar14 + 0xc) - (int)plVar14[1])) {
    memcpy((void *)(*plVar14 + (long)(int)plVar14[1]),param_2,uVar24);
    plVar14 = *(long **)(param_1 + 8);
    iVar9 = (int)plVar14[1] + (int)uVar24;
    *(int *)(plVar14 + 1) = iVar9;
    *(undefined1 *)(*plVar14 + (long)iVar9) = 0;
  }
  else {
LAB_00105954:
    uVar24 = uVar24 & 0xffffffff;
LAB_00105728:
    FUN_001066e0(plVar14,param_2,uVar24);
  }
LAB_0010499c:
  if (local_11 != 0) {
LAB_001049a4:
    uVar27 = *(uint *)(param_1 + 0x14);
    if (((*(int *)(*(long *)(param_1 + 0x30) +
                  (-(ulong)(uVar27 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar27 << 5)) != 2) ||
        (uVar27 != 0)) || ((*(uint *)(param_1 + 0x38) & 1) == 0)) goto LAB_001049d0;
    uVar17 = 4;
    goto LAB_001049cc;
  }
  goto LAB_00104acc;
LAB_00104854:
  pbVar20 = pbVar19 + 1;
  if (bVar6 == 0x2a) goto code_r0x00104860;
  iVar9 = *(int *)(param_1 + 0x20) + 1;
  *(int *)(param_1 + 0x20) = iVar9;
  if (bVar6 == 0) {
    if (bVar5) {
      local_11 = 0;
    }
LAB_00104e84:
    plVar14 = *(long **)(param_1 + 8);
    uVar24 = (long)pbVar20 - (long)param_2;
    if ((long)(*(int *)((long)plVar14 + 0xc) - (int)plVar14[1]) <= (long)uVar24) goto LAB_00105954;
    memcpy((void *)(*plVar14 + (long)(int)plVar14[1]),param_2,uVar24);
    plVar14 = *(long **)(param_1 + 8);
    iVar9 = (int)plVar14[1] + (int)uVar24;
    *(int *)(plVar14 + 1) = iVar9;
    *(undefined1 *)(*plVar14 + (long)iVar9) = 0;
    goto LAB_0010499c;
  }
  if (iVar9 == param_3) {
    if (bVar5) {
      local_11 = bVar6;
    }
    if ((uVar27 == 0) && (*plVar14 == 0x200000000)) {
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x24) = 1;
    }
    goto LAB_00104e84;
  }
  bVar6 = *pbVar20;
  bVar5 = true;
  pbVar19 = pbVar20;
  goto LAB_00104854;
code_r0x00104860:
  if (bVar5) {
    local_11 = bVar6;
  }
  plVar14 = *(long **)(param_1 + 8);
  sVar11 = (long)pbVar20 - (long)param_2;
  if ((long)sVar11 < (long)(*(int *)((long)plVar14 + 0xc) - (int)plVar14[1])) {
    memcpy((void *)(*plVar14 + (long)(int)plVar14[1]),param_2,sVar11);
    plVar14 = *(long **)(param_1 + 8);
    iVar9 = (int)plVar14[1] + (int)sVar11;
    *(int *)(plVar14 + 1) = iVar9;
    *(undefined1 *)(*plVar14 + (long)iVar9) = 0;
  }
  else {
    FUN_001066e0(plVar14,param_2,sVar11 & 0xffffffff);
  }
  *(undefined4 *)(*(long *)(param_1 + 0x30) + (long)*(int *)(param_1 + 0x14) * 0x20) = 7;
  param_2 = pbVar19;
  goto switchD_00104958_default;
switchD_00104958_caseD_4:
  if (local_11 == 0x2a) {
    uVar17 = 5;
  }
  else {
    if (local_11 != 0x2f) {
      uVar17 = 0xd;
      goto LAB_00104998;
    }
    uVar17 = 6;
  }
  *(undefined4 *)plVar14 = uVar17;
  plVar14 = *(long **)(param_1 + 8);
  if (*(int *)((long)plVar14 + 0xc) - (int)plVar14[1] < 2) {
    FUN_001066e0(plVar14,&local_11,1);
  }
  else {
    *(byte *)(*plVar14 + (long)(int)plVar14[1]) = local_11;
    plVar14 = *(long **)(param_1 + 8);
    iVar9 = (int)plVar14[1] + 1;
    *(int *)(plVar14 + 1) = iVar9;
    *(undefined1 *)(*plVar14 + (long)iVar9) = 0;
  }
  goto switchD_00104958_default;
}

