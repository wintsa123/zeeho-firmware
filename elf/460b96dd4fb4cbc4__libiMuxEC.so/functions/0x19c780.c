// 功能：功能未能确认；可见对 ptr_array_new、hash_table_new 的调用。
// rea decompile_all
// name: plist_to_bin
// address: 0x19c780
// body: available
// range: 0x19c780-0x19d17b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19d168 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void plist_to_bin(long param_1,long *param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  void *__ptr;
  double *pdVar9;
  size_t sVar10;
  byte *pbVar11;
  char *__ptr_00;
  undefined8 uVar12;
  long lVar13;
  ulong *puVar14;
  undefined8 *puVar15;
  ushort *__ptr_01;
  void *__ptr_02;
  undefined1 uVar16;
  byte *__s;
  ulong uVar17;
  uint uVar18;
  int iVar19;
  ushort *puVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  uint uVar26;
  float fVar27;
  long local_88;
  long local_80;
  byte local_5c;
  uint *local_58;
  byte local_41;
  ulong local_40;
  long local_38;
  long local_30;
  undefined8 uStack_28;
  uint local_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  byte bStack_19;
  undefined1 uStack_18;
  uint7 uStack_17;
  undefined8 uStack_10;
  ulong local_8;
  
  if ((param_1 == 0 || param_2 == (long *)0x0) || (*param_2 != 0 || param_3 == (undefined4 *)0x0)) {
    return;
  }
  lVar6 = ptr_array_new(0x100);
  local_5c = 1;
  uVar7 = hash_table_new(0x19b578,plist_data_compare,free);
  local_30 = lVar6;
  uStack_28 = uVar7;
  FUN_0019c570(param_1,&local_30);
  uVar23 = *(ulong *)(lVar6 + 8);
  if ((((0xff < uVar23) && (local_5c = 2, 0xffff < uVar23)) && (local_5c = 3, 0xffffff < uVar23)) &&
     (local_5c = 8, uVar23 < 0x100000000)) {
    local_5c = 4;
  }
  plVar8 = (long *)byte_array_new();
  byte_array_append(plVar8,"bplist",6);
  byte_array_append(plVar8,&DAT_002ee600,2);
  __ptr = malloc(uVar23 << 3);
  if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("offsets != NULL","libplist/src/bplist.c",0x4cd,"plist_to_bin");
  }
  if (uVar23 != 0) {
    uVar24 = (ulong)local_5c;
    uVar22 = 0;
    local_88 = 0;
    puVar1 = &uStack_18 + -uVar24;
LAB_0019c880:
    ptr_array_index(lVar6,uVar22);
    pdVar9 = (double *)plist_get_data();
    *(long *)((long)__ptr + uVar22 * 8) = plVar8[1];
    uVar26 = *(uint *)(pdVar9 + 2);
    if (uVar26 != 4) {
      if (uVar26 < 5) {
        if (uVar26 == 1) {
          if (pdVar9[1] == 7.90505033345994e-323) {
            uVar25 = ((ulong)*pdVar9 & 0xff00ff00ff00ff00) >> 8 |
                     ((ulong)*pdVar9 & 0xff00ff00ff00ff) << 8;
            uVar25 = (uVar25 & 0xffff0000ffff0000) >> 0x10 | (uVar25 & 0xffff0000ffff) << 0x10;
            local_40 = uVar25 >> 0x20 | uVar25 << 0x20;
            local_41 = 0x14;
            local_20 = 0;
            uStack_1c = 0;
            uStack_1b = 0;
            uStack_1a = 0;
            bStack_19 = 0;
            byte_array_append(plVar8,&local_41,1);
            byte_array_append(plVar8,&local_20,8);
            byte_array_append(plVar8,&local_40,8);
          }
          else {
            FUN_0019c438(plVar8);
          }
        }
        else if (uVar26 == 0) {
          __ptr_00 = malloc(1);
          *__ptr_00 = (*(char *)pdVar9 != '\0') + '\b';
          byte_array_append(plVar8,__ptr_00,1);
          free(__ptr_00);
        }
        else if (uVar26 == 2) {
          fVar27 = (float)*pdVar9;
          if (*pdVar9 == (double)fVar27) {
            uVar12 = 5;
            uVar26 = ((uint)fVar27 & 0xff00ff00) >> 8 | ((uint)fVar27 & 0xff00ff) << 8;
            local_20._1_3_ = (uint3)(ushort)(uVar26 >> 0x10) | (uint3)(uVar26 << 0x10);
            local_20 = CONCAT31(local_20._1_3_,0x22);
            uStack_1c = (undefined1)((uint)fVar27 & 0xff00ff);
          }
          else {
            uVar12 = 9;
            uVar25 = ((ulong)*pdVar9 & 0xff00ff00ff00ff00) >> 8 |
                     ((ulong)*pdVar9 & 0xff00ff00ff00ff) << 8;
            uVar17 = uVar25 & 0xffff0000ffff0000;
            uVar25 = uVar25 & 0xffff0000ffff;
            local_20._1_3_ = (uint3)(ushort)(uVar17 >> 0x30) | (uint3)(uVar25 >> 0x10);
            local_20 = CONCAT31(local_20._1_3_,0x23);
            uStack_1c = (undefined1)(uVar25 >> 0x28);
            uStack_1b = (undefined1)(uVar17 >> 0x10);
            uStack_1a = (undefined1)(uVar17 >> 0x18);
            bStack_19 = (byte)uVar25;
            uStack_18 = (undefined1)(uVar25 >> 8);
          }
          byte_array_append(plVar8,&local_20,uVar12);
        }
        else if (uVar26 == 3) goto LAB_0019c97c;
        goto LAB_0019c8f0;
      }
      if (uVar26 == 7) {
        FUN_0019c4e8(plVar8,0x40,*pdVar9,pdVar9[1]);
        goto LAB_0019c8f0;
      }
      if (uVar26 < 8) {
        if (uVar26 == 5) {
          uVar12 = ptr_array_index(lVar6,uVar22);
          uVar25 = node_n_children();
          uVar17 = uVar25 >> 1 & 0x7fffffff;
          uVar25 = uVar17;
          if (0xf < uVar17) {
            uVar25 = 0xf;
          }
          local_41 = (byte)uVar25 | 0xd0;
          byte_array_append(plVar8,&local_41,1);
          if (0xe < (uint)uVar17) {
            FUN_0019c438(plVar8,uVar17);
          }
          lVar13 = node_first_child(uVar12);
          if (lVar13 != 0 && uVar17 != 0) {
            uVar25 = 0;
            do {
              puVar14 = (ulong *)hash_table_lookup(uVar7,lVar13);
              uVar4 = (*puVar14 & 0xff00ff00ff00ff00) >> 8 | (*puVar14 & 0xff00ff00ff00ff) << 8;
              uVar5 = uVar4 & 0xffff0000ffff0000;
              uVar4 = uVar4 & 0xffff0000ffff;
              local_20 = (uint)(ushort)(uVar5 >> 0x30) | (uint)(uVar4 >> 0x10);
              uStack_1c = (undefined1)(uVar5 >> 0x10);
              uStack_1b = (undefined1)(uVar5 >> 0x18);
              uStack_1a = (undefined1)uVar4;
              bStack_19 = (byte)(uVar4 >> 8);
              byte_array_append(plVar8,puVar1,uVar24);
              node_next_sibling(lVar13);
              uVar25 = uVar25 + 1;
              lVar13 = node_next_sibling();
            } while ((lVar13 != 0 && uVar25 <= uVar17) && (lVar13 == 0 || uVar17 != uVar25));
          }
          puVar15 = (undefined8 *)node_first_child(uVar12);
          if (puVar15 != (undefined8 *)0x0 && uVar17 != 0) {
            uVar25 = 0;
            do {
              uVar25 = uVar25 + 1;
              puVar14 = (ulong *)hash_table_lookup(uVar7,*puVar15);
              uVar4 = (*puVar14 & 0xff00ff00ff00ff00) >> 8 | (*puVar14 & 0xff00ff00ff00ff) << 8;
              uVar5 = uVar4 & 0xffff0000ffff0000;
              uVar4 = uVar4 & 0xffff0000ffff;
              local_20 = (uint)(ushort)(uVar5 >> 0x30) | (uint)(uVar4 >> 0x10);
              uStack_1c = (undefined1)(uVar5 >> 0x10);
              uStack_1b = (undefined1)(uVar5 >> 0x18);
              uStack_1a = (undefined1)uVar4;
              bStack_19 = (byte)(uVar4 >> 8);
              byte_array_append(plVar8,puVar1,uVar24);
              node_next_sibling(puVar15);
              puVar15 = (undefined8 *)node_next_sibling();
            } while ((puVar15 != (undefined8 *)0x0 && uVar25 <= uVar17) &&
                     (puVar15 == (undefined8 *)0x0 || uVar17 != uVar25));
          }
        }
        else if (uVar26 == 6) {
          uVar25 = ((ulong)*pdVar9 & 0xff00ff00ff00ff00) >> 8 |
                   ((ulong)*pdVar9 & 0xff00ff00ff00ff) << 8;
          uVar17 = uVar25 & 0xffff0000ffff0000;
          uVar25 = uVar25 & 0xffff0000ffff;
          local_20._1_3_ = (uint3)(ushort)(uVar17 >> 0x30) | (uint3)(uVar25 >> 0x10);
          local_20 = CONCAT31(local_20._1_3_,0x33);
          uStack_1c = (undefined1)(uVar25 >> 0x28);
          uStack_1b = (undefined1)(uVar17 >> 0x10);
          uStack_1a = (undefined1)(uVar17 >> 0x18);
          bStack_19 = (byte)uVar25;
          uStack_18 = (undefined1)(uVar25 >> 8);
          byte_array_append(plVar8,&local_20,9);
        }
        goto LAB_0019c8f0;
      }
      if (uVar26 != 8) {
        if (uVar26 == 9) {
          uVar25 = (ulong)*(uint *)pdVar9;
          if (uVar25 < 0x100) {
            uVar12 = 1;
            local_80 = 7;
            uVar16 = 0x80;
          }
          else if (uVar25 < 0x10000) {
            uVar12 = 2;
            local_80 = 6;
            uVar16 = 0x81;
          }
          else {
            uVar12 = 4;
            uVar16 = 0x83;
            local_80 = 4;
          }
          local_20 = CONCAT31(local_20._1_3_,uVar16);
          uVar25 = (uVar25 & 0xff00ff00ff00ff00) >> 8 | (uVar25 & 0xff00ff00ff00ff) << 8;
          local_38 = (uVar25 >> 0x10 | (uVar25 & 0xffff0000ffff) << 0x10) << 0x20;
          byte_array_append(plVar8,&local_20,1);
          byte_array_append(plVar8,(long)&local_38 + local_80,uVar12);
        }
        goto LAB_0019c8f0;
      }
LAB_0019c97c:
      __s = (byte *)*pdVar9;
      sVar10 = strlen((char *)__s);
      if ((int)sVar10 < 1) {
LAB_0019c9c4:
        FUN_0019c4e8(plVar8,0x50);
        goto LAB_0019c8f0;
      }
      bVar3 = *__s;
      if (-1 < (char)bVar3) {
        pbVar11 = __s + 1;
        do {
          if (pbVar11 == __s + 1 + ((int)sVar10 - 1)) goto LAB_0019c9c4;
          bVar2 = *pbVar11;
          pbVar11 = pbVar11 + 1;
        } while (-1 < (char)bVar2);
      }
      __ptr_01 = malloc(sVar10 * 4 + 2);
      if (__ptr_01 != (ushort *)0x0) {
        if (sVar10 != 0) {
          lVar21 = sVar10 - 2;
          iVar19 = 0;
          lVar13 = 0;
          do {
            uVar26 = (uint)bVar3;
            uVar25 = 0;
            if (lVar13 < (long)(sVar10 - 1)) {
              uVar25 = (ulong)__s[lVar13 + 1];
            }
            uVar18 = 0;
            if (lVar13 < lVar21) {
              uVar18 = (uint)__s[lVar13 + 2];
            }
            if (lVar13 < (long)(sVar10 - 3)) {
              puVar20 = __ptr_01 + iVar19;
              if (uVar26 < 0xf0) goto LAB_0019cf68;
              if ((uVar25 & 0x80) == 0 || -1 < (char)uVar18) goto LAB_0019cf28;
              if (-1 < (char)__s[lVar13 + 3]) {
                if (lVar21 <= lVar13) goto LAB_0019cf28;
                goto LAB_0019ce98;
              }
              uVar26 = (((uVar26 & 7) << 0x12 | ((uint)uVar25 & 0x3f) << 0xc) +
                        (uVar18 & 0x3f) * 0x40 + (__s[lVar13 + 3] & 0x3f)) - 0x10000;
              lVar13 = lVar13 + 4;
              __ptr_01[iVar19] = (short)(uVar26 >> 10) + 0xd800;
              puVar20[1] = ((ushort)uVar26 & 0x3ff) + 0xdc00;
              iVar19 = iVar19 + 2;
            }
            else {
              puVar20 = __ptr_01 + iVar19;
              if (uVar26 < 0xf0) {
LAB_0019cf68:
                if (0xdf < uVar26) goto LAB_0019cf0c;
                if (0xbf < uVar26) goto LAB_0019cf28;
LAB_0019cf38:
                local_88 = (long)iVar19;
                if ((char)bVar3 < '\0') {
                  sVar10 = local_88 << 1;
                  goto LAB_0019d05c;
                }
                *puVar20 = (ushort)bVar3;
                lVar13 = lVar13 + 1;
                iVar19 = iVar19 + 1;
              }
              else {
LAB_0019cf0c:
                if ((lVar13 < lVar21) && ((uVar25 & 0x80) != 0 && (char)uVar18 < '\0')) {
LAB_0019ce98:
                  lVar13 = lVar13 + 3;
                  *puVar20 = ((ushort)(uVar25 >> 2) & 0xf) * 0x100 + ((ushort)uVar18 & 0x3f) +
                             ((ushort)uVar25 & 3) * 0x40 + (ushort)bVar3 * 0x1000;
                  iVar19 = iVar19 + 1;
                }
                else {
LAB_0019cf28:
                  if (((long)(sVar10 - 1) <= lVar13) || ((uint)uVar25 >> 7 == 0)) goto LAB_0019cf38;
                  *puVar20 = (bVar3 & 0x1f) * 0x40 + ((ushort)uVar25 & 0x3f);
                  lVar13 = lVar13 + 2;
                  iVar19 = iVar19 + 1;
                }
              }
            }
            if ((long)sVar10 <= lVar13) goto LAB_0019d048;
            bVar3 = __s[lVar13];
          } while( true );
        }
        sVar10 = 0;
        local_88 = 0;
        puVar20 = __ptr_01;
        goto LAB_0019d05c;
      }
      sVar10 = local_88 << 1;
      goto LAB_0019d060;
    }
    uVar12 = ptr_array_index(lVar6,uVar22);
    uVar17 = node_n_children();
    uVar17 = uVar17 & 0xffffffff;
    uVar25 = uVar17;
    if (0xf < uVar17) {
      uVar25 = 0xf;
    }
    local_41 = (byte)uVar25 | 0xa0;
    byte_array_append(plVar8,&local_41,1);
    if (0xe < uVar17) {
      FUN_0019c438(plVar8,uVar17);
    }
    lVar13 = node_first_child(uVar12);
    if (uVar17 != 0 && lVar13 != 0) {
      uVar25 = 0;
      do {
        puVar14 = (ulong *)hash_table_lookup(uVar7,lVar13);
        uVar4 = (*puVar14 & 0xff00ff00ff00ff00) >> 8 | (*puVar14 & 0xff00ff00ff00ff) << 8;
        uVar5 = uVar4 & 0xffff0000ffff0000;
        uVar4 = uVar4 & 0xffff0000ffff;
        local_20 = (uint)(ushort)(uVar5 >> 0x30) | (uint)(uVar4 >> 0x10);
        uStack_1c = (undefined1)(uVar5 >> 0x10);
        uStack_1b = (undefined1)(uVar5 >> 0x18);
        uStack_1a = (undefined1)uVar4;
        bStack_19 = (byte)(uVar4 >> 8);
        byte_array_append(plVar8,puVar1,uVar24);
        uVar25 = uVar25 + 1;
        lVar13 = node_next_sibling(lVar13);
      } while ((lVar13 != 0 && uVar25 <= uVar17) && (lVar13 == 0 || uVar17 != uVar25));
    }
    goto LAB_0019c8f0;
  }
  ptr_array_free(lVar6);
  hash_table_destroy(uVar7);
  uVar22 = plVar8[1];
  if (uVar22 < 0x100) {
    uVar16 = 1;
    goto LAB_0019cb08;
  }
  if (uVar22 < 0x10000) {
    uVar16 = 2;
    goto LAB_0019cb08;
  }
LAB_0019c928:
  uVar24 = 3;
  if (0xffffff < uVar22) {
    uVar26 = 8;
    if (uVar22 < 0x100000000) {
      uVar26 = 4;
    }
    uVar24 = (ulong)uVar26;
  }
  uVar16 = (undefined1)uVar24;
  if (uVar23 == 0) goto LAB_0019cb08;
LAB_0019c950:
  uVar16 = (undefined1)uVar24;
  lVar6 = 8 - uVar24;
LAB_0019cad0:
  uVar25 = 0;
  do {
    uVar17 = *(ulong *)((long)__ptr + uVar25 * 8);
    uVar17 = (uVar17 & 0xff00ff00ff00ff00) >> 8 | (uVar17 & 0xff00ff00ff00ff) << 8;
    uVar4 = uVar17 & 0xffff0000ffff0000;
    uVar17 = uVar17 & 0xffff0000ffff;
    local_20 = (uint)(ushort)(uVar4 >> 0x30) | (uint)(uVar17 >> 0x10);
    uVar25 = uVar25 + 1;
    uStack_1c = (undefined1)(uVar4 >> 0x10);
    uStack_1b = (undefined1)(uVar4 >> 0x18);
    uStack_1a = (undefined1)uVar17;
    bStack_19 = (byte)(uVar17 >> 8);
    byte_array_append(plVar8,(long)&local_20 + lVar6,uVar24);
  } while (uVar25 < uVar23);
LAB_0019cb08:
  local_58 = &local_20;
  free(__ptr);
  bStack_19 = local_5c;
  uVar23 = (uVar23 & 0xff00ff00ff00ff00) >> 8 | (uVar23 & 0xff00ff00ff00ff) << 8;
  uVar24 = uVar23 & 0xffff0000ffff0000;
  uVar23 = uVar24 >> 0x10 | (uVar23 & 0xffff0000ffff) << 0x10;
  uStack_17 = (uint7)(uVar23 >> 0x28) | (uint7)((uVar23 << 0x20) >> 8);
  local_20 = 0;
  uVar23 = (uVar22 & 0xff00ff00ff00ff00) >> 8 | (uVar22 & 0xff00ff00ff00ff) << 8;
  uVar23 = (uVar23 & 0xffff0000ffff0000) >> 0x10 | (uVar23 & 0xffff0000ffff) << 0x10;
  local_8 = uVar23 >> 0x20 | uVar23 << 0x20;
  uStack_1c = 0;
  uStack_1b = 0;
  uStack_18 = (undefined1)(uVar24 >> 0x30);
  uStack_10 = 0;
  uStack_1a = uVar16;
  byte_array_append(plVar8,local_58,0x20);
  *param_2 = *plVar8;
  *param_3 = (int)plVar8[1];
  *plVar8 = 0;
  byte_array_free(plVar8);
  return;
LAB_0019d048:
  local_88 = (long)iVar19;
  sVar10 = local_88 * 2;
  puVar20 = __ptr_01 + local_88;
LAB_0019d05c:
  *puVar20 = 0;
LAB_0019d060:
  __ptr_02 = malloc(sVar10);
  if (local_88 != 0) {
    lVar13 = 0;
    do {
      *(ushort *)((long)__ptr_02 + lVar13 * 2) = __ptr_01[lVar13] >> 8 | __ptr_01[lVar13] << 8;
      lVar13 = lVar13 + 1;
    } while (lVar13 != local_88);
  }
  FUN_0019c4e8(plVar8,0x60,__ptr_02,local_88);
  free(__ptr_02);
  free(__ptr_01);
LAB_0019c8f0:
  uVar22 = uVar22 + 1;
  if (uVar23 == uVar22) goto code_r0x0019c8fc;
  goto LAB_0019c880;
code_r0x0019c8fc:
  ptr_array_free(lVar6);
  hash_table_destroy(uVar7);
  uVar22 = plVar8[1];
  if (0xff < uVar22) {
    if (0xffff < uVar22) goto LAB_0019c928;
    uVar24 = 2;
    goto LAB_0019c950;
  }
  uVar24 = 1;
  uVar16 = 1;
  lVar6 = 7;
  goto LAB_0019cad0;
}

