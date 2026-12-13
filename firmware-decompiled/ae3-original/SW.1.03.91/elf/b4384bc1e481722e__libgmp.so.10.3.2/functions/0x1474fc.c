// 功能：功能未能确认；可见对 strlen、__ctype_b_loc 的调用。
// rea decompile_all
// name: __gmp_doscan
// address: 0x1474fc
// body: available
// range: 0x1474fc-0x1480df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __gmp_doscan(undefined8 *param_1,undefined8 param_2,byte *param_3,undefined8 *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  size_t sVar10;
  void *__dest;
  ushort **ppuVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long lVar14;
  byte *pbVar15;
  long lVar16;
  long *plVar17;
  ulong uVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  ulong uVar23;
  size_t __n;
  ulong uVar24;
  uint uVar25;
  byte *pbVar26;
  ulong local_a0;
  ulong local_68;
  int local_5c;
  uint local_50;
  int local_4c;
  int local_48;
  undefined8 local_40;
  int local_2c;
  char *pcStack_28;
  undefined8 *local_20;
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_20 = (undefined8 *)*param_4;
  local_18 = param_4[1];
  local_10 = param_4[2];
  local_8 = param_4[3];
  sVar10 = strlen((char *)param_3);
  iVar21 = 0;
  __dest = (void *)(*(code *)__gmp_allocate_func)(sVar10 + 4);
  local_5c = 0;
LAB_00147574:
  bVar5 = *param_3;
  uVar23 = (ulong)bVar5;
  pbVar26 = param_3 + 1;
  if (bVar5 != 0) {
    ppuVar11 = __ctype_b_loc();
    if (((*ppuVar11)[uVar23] >> 0xd & 1) != 0) {
      iVar6 = FUN_00147488(param_1,param_2);
      iVar21 = iVar21 + iVar6;
      goto LAB_001475a8;
    }
    if (bVar5 == 0x25) {
      iVar6 = 0;
      local_50 = 0;
      uVar18 = 0;
LAB_001477d0:
      do {
        pbVar15 = pbVar26;
        uVar19 = uVar18;
        bVar5 = *pbVar15;
        uVar23 = (ulong)bVar5;
        pbVar26 = pbVar15 + 1;
        if (bVar5 == 99) goto LAB_00147854;
        uVar25 = (uint)uVar19;
        uVar18 = uVar23;
        if (99 < bVar5) {
          if (bVar5 == 0x6e) {
            if (local_50 != 0) goto LAB_001475a8;
            iVar6 = (int)local_8;
            if ((int)local_8 < 0) {
              iVar7 = (int)local_8 + 8;
              local_8 = CONCAT44(local_8._4_4_,iVar7);
              if (0 < iVar7) goto LAB_00147edc;
              puVar13 = (undefined8 *)(local_18 + iVar6);
            }
            else {
LAB_00147edc:
              puVar13 = local_20;
              local_20 = (undefined8 *)((long)local_20 + 0xfU & 0xfffffffffffffff8);
            }
            plVar17 = (long *)*puVar13;
            if (uVar25 == 0x5a) {
              __gmpz_set_si(plVar17,(long)iVar21);
              goto LAB_001475a8;
            }
            if (uVar25 < 0x5b) {
              if (uVar25 == 0x48) {
                *(char *)plVar17 = (char)iVar21;
                goto LAB_001475a8;
              }
              if (uVar25 < 0x49) {
                if (uVar25 == 0) {
                  *(int *)plVar17 = iVar21;
                }
                else if (uVar25 == 0x46) {
                  __gmpf_set_si(plVar17,(long)iVar21);
                }
                goto LAB_001475a8;
              }
              if (uVar25 != 0x4c) {
                if (uVar25 == 0x51) {
                  __gmpq_set_si(plVar17,(long)iVar21,1);
                }
                goto LAB_001475a8;
              }
            }
            else if (uVar25 != 0x6c) {
              if (uVar25 < 0x6d) {
                if (uVar25 == 0x68) {
                  *(short *)plVar17 = (short)iVar21;
                  goto LAB_001475a8;
                }
                bVar4 = uVar25 == 0x6a;
              }
              else {
                if ((uVar25 == 0x74) || (uVar25 == 0x7a)) goto LAB_00147f74;
                bVar4 = uVar25 == 0x71;
              }
              if (!bVar4) goto LAB_001475a8;
            }
LAB_00147f74:
            *plVar17 = (long)iVar21;
            goto LAB_001475a8;
          }
          if (0x6e < bVar5) {
            if (bVar5 == 0x73) goto LAB_00147854;
            if (bVar5 < 0x74) {
              if (bVar5 == 0x70) goto LAB_00147854;
              if (bVar5 < 0x70) {
                local_4c = 8;
                goto LAB_00147678;
              }
              bVar4 = bVar5 == 0x71;
            }
            else {
              if (bVar5 == 0x75) {
LAB_0014775c:
                local_4c = 10;
                goto LAB_00147678;
              }
              if (bVar5 < 0x75) goto LAB_001477d0;
              if (bVar5 == 0x78) goto LAB_00147fc4;
              bVar4 = bVar5 == 0x7a;
            }
LAB_00147730:
            uVar18 = uVar23;
            if (!bVar4) goto LAB_001475a8;
            goto LAB_001477d0;
          }
          if (bVar5 == 0x68) {
            uVar8 = 0x48;
            if (uVar25 != 0x68) {
              uVar8 = 0x68;
            }
            uVar18 = (ulong)uVar8;
            goto LAB_001477d0;
          }
          if (bVar5 < 0x69) {
            if (bVar5 == 100) goto LAB_0014775c;
          }
          else {
            if (bVar5 == 0x6a) goto LAB_001477d0;
            if (0x69 < bVar5) {
              if (bVar5 != 0x6c) goto LAB_001475a8;
              uVar8 = 0x4c;
              if (uVar25 != 0x6c) {
                uVar8 = 0x6c;
              }
              uVar18 = (ulong)uVar8;
              goto LAB_001477d0;
            }
          }
LAB_00147674:
          local_4c = 0;
          goto LAB_00147678;
        }
        if (bVar5 == 0x46) goto LAB_001477d0;
        if (0x46 < bVar5) {
          if (bVar5 == 0x58) {
LAB_00147fc4:
            local_4c = 0x10;
LAB_00147678:
            uVar8 = uVar25 - 0x46 & 0xff;
            if ((0x14 < uVar8) || ((0x100801UL >> ((ulong)uVar8 & 0x3f) & 1) == 0))
            goto LAB_00147854;
            iVar7 = FUN_00147488(param_1,param_2);
            if (local_50 == 0) {
              iVar9 = (int)local_8;
              if ((int)local_8 < 0) {
                iVar22 = (int)local_8 + 8;
                local_8 = CONCAT44(local_8._4_4_,iVar22);
                if (0 < iVar22) goto LAB_001476c0;
                puVar13 = (undefined8 *)(local_18 + iVar9);
              }
              else {
LAB_001476c0:
                puVar13 = local_20;
                local_20 = (undefined8 *)((long)local_20 + 0xfU & 0xfffffffffffffff8);
              }
              local_40 = *puVar13;
            }
            else {
              local_40 = 0;
            }
            uVar8 = (*(code *)param_1[2])(param_2);
            if (uVar8 == 0xffffffff) {
              local_2c = -2;
              goto LAB_001475e4;
            }
            if (iVar6 == 0) {
              iVar6 = 0x7ffffffe;
            }
            bVar4 = true;
            uVar23 = 0x200;
            lVar14 = (*(code *)__gmp_allocate_func)(0x200);
            iVar9 = 8;
            if (uVar25 == 0x46) {
              iVar9 = 10;
            }
            iVar22 = 1;
            uVar18 = 0;
            bVar1 = false;
            local_68 = 0;
            bVar2 = false;
            local_48 = local_4c;
            goto LAB_001479b4;
          }
          if (bVar5 < 0x59) {
            if ((bVar5 != 0x4c) && (bVar5 != 0x51)) {
              bVar4 = bVar5 == 0x47;
LAB_00147670:
              if (bVar4) goto LAB_00147674;
              goto LAB_001475a8;
            }
          }
          else {
            if (bVar5 == 0x5b) {
              bVar5 = pbVar15[1];
              if (bVar5 == 0x5e) {
                pbVar26 = pbVar15 + 3;
                bVar5 = pbVar15[2];
              }
              else {
                pbVar26 = pbVar15 + 2;
              }
              if (bVar5 == 0x5d) {
                bVar5 = *pbVar26;
                pbVar26 = pbVar26 + 1;
              }
              goto LAB_00147834;
            }
            uVar18 = uVar19;
            if (bVar5 != 0x61) {
              bVar4 = bVar5 == 0x5a;
              goto LAB_00147730;
            }
          }
          goto LAB_001477d0;
        }
        if (bVar5 == 0x2a) {
          local_50 = 1;
          uVar18 = uVar19;
          goto LAB_001477d0;
        }
        if (0x2a < bVar5) {
          if (bVar5 < 0x30) goto LAB_001475a8;
          if (0x39 < bVar5) {
            bVar4 = bVar5 == 0x45;
            goto LAB_00147670;
          }
          iVar6 = 0;
          while( true ) {
            iVar6 = (int)uVar23 + -0x30 + iVar6 * 10;
            uVar23 = (ulong)*pbVar26;
            uVar18 = uVar19;
            if (((*ppuVar11)[uVar23] >> 0xb & 1) == 0) break;
            pbVar26 = pbVar26 + 1;
          }
          goto LAB_001477d0;
        }
        if (bVar5 == 0x25) goto LAB_001475b8;
        uVar18 = uVar19;
      } while (bVar5 == 0x27);
      if (bVar5 != 0) goto LAB_001475a8;
    }
    else {
LAB_001475b8:
      uVar12 = (*(code *)param_1[2])(param_2);
      if ((int)uVar23 == (int)uVar12) {
        iVar21 = iVar21 + 1;
        goto LAB_001475a8;
      }
      (*(code *)param_1[3])(uVar12,param_2);
      if ((int)uVar12 == -1) goto LAB_001475e4;
    }
  }
  goto LAB_001475f4;
LAB_00147834:
  if (bVar5 == 0) goto LAB_001475f4;
  if (bVar5 == 0x5d) goto LAB_00147854;
  bVar5 = *pbVar26;
  pbVar26 = pbVar26 + 1;
  goto LAB_00147834;
LAB_001479b4:
  if (uVar8 == 0x2d) {
    uVar19 = uVar23;
    if (uVar23 <= uVar18) {
      uVar19 = uVar23 + 0x200;
      lVar14 = (*(code *)__gmp_reallocate_func)(lVar14,uVar23,uVar19);
    }
    *(undefined1 *)(lVar14 + uVar18) = 0x2d;
    uVar18 = uVar18 + 1;
    uVar23 = uVar19;
LAB_00147a08:
    iVar22 = iVar22 + 1;
    if (iVar6 < iVar22) goto LAB_00147e50;
    uVar8 = (*(code *)param_1[2])(param_2);
    uVar19 = uVar18;
    iVar20 = iVar22;
  }
  else {
    uVar19 = uVar18;
    iVar20 = iVar22;
    if (uVar8 == 0x2b) goto LAB_00147a08;
  }
  if (local_48 == 0) {
    if (uVar8 == 0x30) {
      if (uVar23 <= uVar19) {
        lVar14 = (*(code *)__gmp_reallocate_func)(lVar14,uVar23,uVar23 + 0x200);
        uVar23 = uVar23 + 0x200;
      }
      *(undefined1 *)(lVar14 + uVar19) = 0x30;
      iVar22 = iVar20 + 1;
      uVar18 = uVar19 + 1;
      if (iVar6 < iVar22) goto LAB_00147d2c;
      uVar8 = (*(code *)param_1[2])(param_2);
      if ((uVar8 & 0xffffffdf) != 0x58) {
        bVar3 = true;
        uVar19 = uVar18;
        local_48 = iVar9;
        goto LAB_00147b80;
      }
      if (uVar25 == 0x46) {
        bVar2 = true;
      }
      else {
        uVar24 = uVar23;
        if (uVar23 <= uVar18) {
          uVar24 = uVar23 + 0x200;
          lVar14 = (*(code *)__gmp_reallocate_func)(lVar14,uVar23,uVar24);
        }
        *(char *)(lVar14 + uVar18) = (char)uVar8;
        uVar18 = uVar19 + 2;
        uVar23 = uVar24;
      }
      iVar22 = iVar20 + 2;
      if (iVar6 < iVar22) goto LAB_00147e50;
      uVar8 = (*(code *)param_1[2])(param_2);
      local_48 = 0x10;
      uVar19 = uVar18;
      iVar20 = iVar22;
    }
    else {
      local_48 = 10;
    }
    bVar3 = false;
    iVar22 = iVar20;
  }
  else {
    bVar3 = false;
    iVar22 = iVar20;
  }
LAB_00147b80:
  uVar18 = uVar19;
  do {
    if (local_48 == 0x10) {
      if (((*ppuVar11)[(int)uVar8] >> 0xc & 1) == 0) goto LAB_00147ba4;
LAB_00147ca4:
      if (uVar23 <= uVar18) {
        lVar14 = (*(code *)__gmp_reallocate_func)(lVar14,uVar23,uVar23 + 0x200);
        uVar23 = uVar23 + 0x200;
      }
      *(char *)(lVar14 + uVar18) = (char)uVar8;
      iVar22 = iVar22 + 1;
      uVar18 = uVar18 + 1;
      if (iVar6 < iVar22) goto LAB_00147d2c;
      uVar8 = (*(code *)param_1[2])(param_2);
      bVar3 = true;
      local_a0 = uVar18;
    }
    else {
      if ((((*ppuVar11)[(int)uVar8] >> 0xb & 1) != 0) && ((local_48 != 8 || (1 < uVar8 - 0x38))))
      goto LAB_00147ca4;
LAB_00147ba4:
      if (!bVar4) goto LAB_00147d24;
      if (uVar25 != 0x46) {
        if ((uVar25 != 0x51) || (uVar8 != 0x2f)) goto LAB_00147d24;
        if (!bVar3) goto LAB_00147e54;
        local_48 = local_4c;
        bVar3 = false;
        goto LAB_00148010;
      }
      if ((bVar1) || (pbVar15 = (byte *)nl_langinfo(0x10000), uVar8 != *pbVar15)) break;
      uVar19 = uVar23;
      local_a0 = uVar18;
      while( true ) {
        uVar23 = uVar19;
        if (uVar19 <= local_a0) {
          uVar23 = uVar19 + 0x200;
          lVar14 = (*(code *)__gmp_reallocate_func)(lVar14,uVar19,uVar23);
        }
        *(char *)(lVar14 + local_a0) = (char)uVar8;
        iVar22 = iVar22 + 1;
        local_a0 = local_a0 + 1;
        if (iVar6 < iVar22) {
          uVar18 = local_a0;
          goto LAB_00147d24;
        }
        uVar8 = (*(code *)param_1[2])(param_2);
        if (pbVar15[local_a0 - uVar18] == 0) break;
        uVar19 = uVar23;
        if (uVar8 != pbVar15[local_a0 - uVar18]) goto LAB_00147e54;
      }
      bVar1 = bVar4;
    }
    uVar18 = local_a0;
  } while( true );
  if (bVar2) {
    if ((uVar8 & 0xffffffdf) != 0x50) goto LAB_00147d24;
    local_48 = 10;
    local_68 = uVar18;
  }
  else if ((uVar8 & 0xffffffdf) != 0x45) goto LAB_00147d24;
  if (!bVar3) goto LAB_00147e54;
LAB_00148010:
  if (uVar23 <= uVar18) {
    lVar14 = (*(code *)__gmp_reallocate_func)(lVar14,uVar23,uVar23 + 0x200);
    uVar23 = uVar23 + 0x200;
  }
  *(char *)(lVar14 + uVar18) = (char)uVar8;
  iVar22 = iVar22 + 1;
  uVar18 = uVar18 + 1;
  if (iVar6 < iVar22) goto LAB_00147d24;
  bVar4 = false;
  uVar8 = (*(code *)param_1[2])(param_2);
  goto LAB_001479b4;
LAB_00147d24:
  if (!bVar3) {
LAB_00147e50:
    bVar4 = true;
  }
  else {
LAB_00147d2c:
    if (local_50 == 0) {
      if (uVar23 <= uVar18) {
        lVar14 = (*(code *)__gmp_reallocate_func)(lVar14,uVar23,uVar23 + 0x200);
        uVar23 = uVar23 + 0x200;
      }
      *(undefined1 *)(lVar14 + uVar18) = 0;
      if (uVar25 == 0x51) {
        __gmpq_set_str(local_40,lVar14,local_4c);
      }
      else if (uVar25 == 0x5a) {
        __gmpz_set_str(local_40,lVar14,local_4c);
      }
      else if (uVar25 == 0x46) {
        if (local_68 == 0) {
          if (!bVar2) goto LAB_00147d9c;
          __gmpf_set_str(local_40,lVar14,0x10);
        }
        else {
          *(undefined1 *)(lVar14 + local_68) = 0;
          if (bVar2) {
            __gmpf_set_str(local_40,lVar14,0x10);
          }
          else {
LAB_00147d9c:
            bVar4 = false;
            __gmpf_set_str(local_40,lVar14,10);
            if (local_68 == 0) goto LAB_00147e54;
          }
          lVar16 = strtol((char *)(lVar14 + local_68 + 1),&pcStack_28,10);
          if (lVar16 < 0) {
            __gmpf_div_2exp(local_40,local_40,-lVar16);
          }
          else {
            __gmpf_mul_2exp(local_40,local_40,lVar16);
          }
        }
      }
    }
    bVar4 = false;
  }
LAB_00147e54:
  if (iVar6 + 1 != iVar22) {
    (*(code *)param_1[3])(uVar8,param_2);
  }
  iVar22 = iVar22 + -1;
  (*(code *)__gmp_free_func)(lVar14,uVar23);
  if (bVar4) {
    local_2c = -1;
    goto LAB_001475f4;
  }
  local_2c = iVar22;
  if (iVar22 != -2) {
    if (iVar22 == -1) goto LAB_001475f4;
    iVar21 = iVar21 + iVar7 + iVar22;
    goto LAB_001478cc;
  }
  goto LAB_001475e4;
LAB_00147854:
  __n = (long)pbVar26 - (long)param_3;
  memcpy(__dest,param_3,__n);
  *(undefined1 *)((long)__dest + __n) = 0x25;
  *(undefined1 *)((long)__dest + __n + 1) = 0x6e;
  *(undefined1 *)((long)__dest + __n + 2) = 0;
  local_2c = -1;
  if (local_50 == 0) {
    iVar6 = (int)local_8;
    if ((int)local_8 < 0) {
      iVar7 = (int)local_8 + 8;
      local_8 = CONCAT44(local_8._4_4_,iVar7);
      if (0 < iVar7) goto LAB_001478f0;
      puVar13 = (undefined8 *)(local_18 + iVar6);
    }
    else {
LAB_001478f0:
      puVar13 = local_20;
      local_20 = (undefined8 *)((long)local_20 + 0xfU & 0xfffffffffffffff8);
    }
    iVar6 = (*(code *)*param_1)(param_2,__dest,*puVar13,&local_2c);
    if (iVar6 == 0) goto LAB_001475f4;
  }
  else {
    iVar6 = (*(code *)*param_1)(param_2,__dest,&local_2c,0);
  }
  if (iVar6 != -1) {
    if (local_2c == -1) goto LAB_001475f4;
    iVar21 = iVar21 + local_2c;
    (*(code *)param_1[1])(param_2);
LAB_001478cc:
    local_5c = local_5c + (local_50 ^ 1);
LAB_001475a8:
    param_3 = pbVar26;
    goto LAB_00147574;
  }
LAB_001475e4:
  if (local_5c == 0) {
    local_5c = -1;
  }
LAB_001475f4:
  (*(code *)__gmp_free_func)(__dest,sVar10 + 4);
  return local_5c;
}

