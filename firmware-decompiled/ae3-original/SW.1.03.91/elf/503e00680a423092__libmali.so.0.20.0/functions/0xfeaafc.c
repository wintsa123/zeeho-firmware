// 功能：功能未能确认；可见对 builtin_strncpy、memcpy 的调用。
// rea decompile_all
// name: FUN_00feaafc
// address: 0xfeaafc
// body: available
// range: 0xfeaafc-0xfeb8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00feb334) */
/* WARNING: Removing unreachable block (ram,0x00feb2a4) */
/* WARNING: Removing unreachable block (ram,0x00feb80c) */
/* WARNING: Removing unreachable block (ram,0x00feb8d4) */

void FUN_00feaafc(long *param_1,long *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  long *plVar11;
  void *__dest;
  char *pcVar12;
  undefined4 *puVar13;
  allocator *paVar14;
  int *piVar15;
  int iVar16;
  ulong uVar17;
  char *pcVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  long lVar22;
  size_t __n;
  ulong __n_00;
  int *piVar23;
  undefined1 local_31;
  int local_30 [2];
  int *local_28;
  char *local_20;
  ulong local_18;
  char *local_10;
  size_t local_8;
  
  local_20 = (char *)*param_2;
  if (*(long *)(local_20 + -0x18) == 0) {
    return;
  }
  local_18 = *(ulong *)(local_20 + -0x18);
  local_31 = 0x3d;
  uVar10 = FUN_01005e14(&local_20,&local_31,1,0);
  pcVar18 = local_20;
  if (uVar10 == 0xffffffffffffffff) goto LAB_00feacd0;
  if (uVar10 == 0) {
    if (local_18 == 0) {
      __n_00 = 0;
      goto LAB_00feaec8;
    }
    __n = local_18 - 1;
    __n_00 = 0;
    uVar17 = 1;
  }
  else {
    uVar17 = uVar10 + 1;
    __n_00 = uVar10;
    if (local_18 < uVar10) {
      __n_00 = local_18;
    }
    if (local_18 < uVar17) {
LAB_00feaec8:
      __n = 0;
      uVar17 = local_18;
    }
    else if (uVar10 == 0xfffffffffffffffe) {
      __n = local_18 + 1;
    }
    else {
      __n = local_18 - uVar17;
    }
  }
  pcVar12 = local_20 + uVar17;
  if (__n == 0) {
LAB_00feacd0:
    lVar22 = FUN_010210a8();
    if ((ulong)(*(long *)(lVar22 + 0x10) - (long)*(char **)(lVar22 + 0x18)) < 0x14) {
      lVar22 = FUN_0101f278(lVar22,"DebugCounter Error: ",0x14);
    }
    else {
      builtin_strncpy(*(char **)(lVar22 + 0x18),"DebugCounter Error: ",0x14);
      *(long *)(lVar22 + 0x18) = *(long *)(lVar22 + 0x18) + 0x14;
    }
    lVar22 = FUN_0101f278(lVar22,*param_2,*(undefined8 *)(*param_2 + -0x18));
    if ((ulong)(*(long *)(lVar22 + 0x10) - (long)*(char **)(lVar22 + 0x18)) < 0x1a) {
      FUN_0101f278(lVar22," does not have an = in it\n",0x1a);
    }
    else {
      builtin_strncpy(*(char **)(lVar22 + 0x18)," does not have an = in it\n",0x1a);
      *(long *)(lVar22 + 0x18) = *(long *)(lVar22 + 0x18) + 0x1a;
    }
    return;
  }
  local_10 = pcVar12;
  local_8 = __n;
  cVar7 = FUN_0100683c(pcVar12,__n,0,(string *)&local_28);
  piVar5 = local_28;
  if (cVar7 != '\0') {
    lVar22 = FUN_010210a8();
    if ((ulong)(*(long *)(lVar22 + 0x10) - (long)*(char **)(lVar22 + 0x18)) < 0x14) {
      lVar22 = FUN_0101f278(lVar22,"DebugCounter Error: ",0x14);
      __dest = *(void **)(lVar22 + 0x18);
    }
    else {
      builtin_strncpy(*(char **)(lVar22 + 0x18),"DebugCounter Error: ",0x14);
      __dest = (void *)(*(long *)(lVar22 + 0x18) + 0x14);
      *(void **)(lVar22 + 0x18) = __dest;
    }
    if ((ulong)(*(long *)(lVar22 + 0x10) - (long)__dest) < __n) {
      lVar22 = FUN_0101f278(lVar22,pcVar12,__n);
      pcVar18 = *(char **)(lVar22 + 0x18);
    }
    else {
      memcpy(__dest,pcVar12,__n);
      pcVar18 = (char *)(*(long *)(lVar22 + 0x18) + __n);
      *(char **)(lVar22 + 0x18) = pcVar18;
    }
    if ((ulong)(*(long *)(lVar22 + 0x10) - (long)pcVar18) < 0x11) {
      FUN_0101f278(lVar22," is not a number\n",0x11);
      return;
    }
    builtin_strncpy(pcVar18," is not a number\n",0x11);
    *(long *)(lVar22 + 0x18) = *(long *)(lVar22 + 0x18) + 0x11;
    return;
  }
  if (__n_00 < 5) goto LAB_00fead6c;
  uVar10 = __n_00 - 5;
  iVar8 = memcmp(pcVar18 + uVar10,"-skip",5);
  if (iVar8 != 0) {
    if (__n_00 < 6) {
LAB_00fead6c:
      lVar22 = FUN_010210a8();
      if ((ulong)(*(long *)(lVar22 + 0x10) - (long)*(char **)(lVar22 + 0x18)) < 0x14) {
        lVar22 = FUN_0101f278(lVar22,"DebugCounter Error: ",0x14);
        pcVar12 = *(char **)(lVar22 + 0x18);
      }
      else {
        builtin_strncpy(*(char **)(lVar22 + 0x18),"DebugCounter Error: ",0x14);
        pcVar12 = (char *)(*(long *)(lVar22 + 0x18) + 0x14);
        *(char **)(lVar22 + 0x18) = pcVar12;
      }
      uVar10 = *(long *)(lVar22 + 0x10) - (long)pcVar12;
      if (uVar10 < __n_00) {
        lVar22 = FUN_0101f278(lVar22,pcVar18,__n_00);
        pcVar12 = *(char **)(lVar22 + 0x18);
        uVar10 = *(long *)(lVar22 + 0x10) - (long)pcVar12;
      }
      else if (__n_00 != 0) {
        memcpy(pcVar12,pcVar18,__n_00);
        pcVar12 = (char *)(*(long *)(lVar22 + 0x18) + __n_00);
        *(char **)(lVar22 + 0x18) = pcVar12;
        uVar10 = *(long *)(lVar22 + 0x10) - (long)pcVar12;
      }
      if (uVar10 < 0x23) {
        FUN_0101f278(lVar22," does not end with -skip or -count\n",0x23);
        return;
      }
      builtin_strncpy(pcVar12," does not end with -skip or -count\n",0x23);
      *(long *)(lVar22 + 0x18) = *(long *)(lVar22 + 0x18) + 0x23;
      return;
    }
    uVar10 = __n_00 - 6;
    iVar8 = memcmp(pcVar18 + uVar10,"-count",6);
    if (iVar8 != 0) goto LAB_00fead6c;
    if (__n_00 < uVar10) {
      uVar10 = __n_00;
    }
    if (pcVar18 == (char *)0x0) {
      local_28 = (int *)&DAT_0140e830;
    }
    else {
      std::string::string((string *)&local_28,pcVar18,uVar10,(allocator *)local_30);
    }
    plVar11 = (long *)std::
                      _Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
                      ::find((_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
                              *)(param_1 + 3),(string *)&local_28);
    if (plVar11 == param_1 + 4) {
      local_30[0] = 0;
      if (local_28 == (int *)&DAT_0140e830) goto LAB_00feb068;
LAB_00feafcc:
      piVar23 = local_28 + -2;
      do {
        iVar8 = *piVar23;
        cVar7 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar23,0x10);
        if (bVar4) {
          *piVar23 = iVar8 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_28 + -6));
      }
    }
    else {
      local_30[0] = (int)plVar11[5];
      if (local_28 != (int *)&DAT_0140e830) goto LAB_00feafcc;
    }
    if (local_30[0] == 0) goto LAB_00feb068;
    if (DAT_013fac00 == 0) {
      FUN_00ff43a4(&DAT_013fac00,FUN_00fe9bd8,FUN_00fea4a8);
    }
    *(undefined1 *)(DAT_013fac00 + 0x60) = 1;
    uVar2 = *(uint *)(param_1 + 2);
    piVar23 = (int *)*param_1;
    if (uVar2 == 0) {
LAB_00feb3c4:
      uVar9 = uVar2 * 2 - 1;
      uVar9 = uVar9 | uVar9 >> 1;
      uVar9 = uVar9 | uVar9 >> 2;
      uVar9 = uVar9 | uVar9 >> 4;
      uVar9 = uVar9 | uVar9 >> 8;
      uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
      if (uVar9 < 0x40) {
        uVar9 = 0x40;
      }
      *(uint *)(param_1 + 2) = uVar9;
      puVar13 = operator_new((ulong)uVar9 * 0x30);
      *param_1 = (long)puVar13;
      if (piVar23 == (int *)0x0) {
        *(undefined4 *)(param_1 + 1) = 0;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        puVar1 = puVar13 + (ulong)*(uint *)(param_1 + 2) * 0xc;
        for (; puVar13 != puVar1; puVar13 = puVar13 + 0xc) {
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = 0xffffffff;
          }
        }
      }
      else {
        *(undefined4 *)(param_1 + 1) = 0;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        puVar1 = puVar13 + (ulong)*(uint *)(param_1 + 2) * 0xc;
        for (; piVar15 = piVar23, puVar13 != puVar1; puVar13 = puVar13 + 0xc) {
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = 0xffffffff;
          }
        }
        for (; piVar15 != piVar23 + (ulong)uVar2 * 0xc; piVar15 = piVar15 + 0xc) {
          iVar8 = *piVar15;
          if (1 < iVar8 + 2U) {
            if ((int)param_1[2] == 0) goto LAB_00feb508;
            uVar9 = iVar8 * 0x25;
            iVar16 = 1;
            piVar20 = (int *)0x0;
            while( true ) {
              uVar9 = uVar9 & (int)param_1[2] - 1U;
              lVar22 = (ulong)uVar9 * 0x30;
              piVar19 = (int *)(*param_1 + lVar22);
              iVar3 = *(int *)(*param_1 + lVar22);
              piVar21 = piVar19;
              if (iVar8 == iVar3) break;
              if (iVar3 == -1) {
                piVar21 = piVar20;
                if (piVar20 == (int *)0x0) {
                  piVar21 = piVar19;
                }
                break;
              }
              if ((iVar3 != -2) || (piVar20 != (int *)0x0)) {
                piVar19 = piVar20;
              }
              uVar9 = iVar16 + uVar9;
              iVar16 = iVar16 + 1;
              piVar20 = piVar19;
            }
            *piVar21 = iVar8;
            *(undefined8 *)(piVar21 + 2) = *(undefined8 *)(piVar15 + 2);
            *(undefined8 *)(piVar21 + 4) = *(undefined8 *)(piVar15 + 4);
            *(undefined8 *)(piVar21 + 6) = *(undefined8 *)(piVar15 + 6);
            *(char *)(piVar21 + 8) = (char)piVar15[8];
            *(undefined8 *)(piVar21 + 10) = *(undefined8 *)(piVar15 + 10);
            *(undefined1 **)(piVar15 + 10) = &DAT_0140e830;
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
            paVar14 = (allocator *)(*(long *)(piVar15 + 10) + -0x18);
            if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar20 = (int *)(*(long *)(piVar15 + 10) + -8);
              do {
                iVar8 = *piVar20;
                cVar7 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar20,0x10);
                if (bVar4) {
                  *piVar20 = iVar8 + -1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
              } while (cVar7 != '\0');
              if (iVar8 < 1) {
                std::string::_Rep::_M_destroy(paVar14);
              }
            }
          }
        }
        operator_delete(piVar23);
      }
LAB_00feb520:
      FUN_00bf72b0(param_1,local_30,(string *)&local_28);
      iVar8 = (int)param_1[1] + 1;
      piVar20 = local_28;
    }
    else {
      uVar9 = uVar2 - 1 & local_30[0] * 0x25;
      piVar20 = piVar23 + (ulong)uVar9 * 0xc;
      iVar8 = piVar23[(ulong)uVar9 * 0xc];
      piVar15 = piVar20 + 2;
      if (local_30[0] == iVar8) goto LAB_00feacc0;
      if (iVar8 != -1) {
        iVar16 = 1;
        piVar15 = (int *)0x0;
        do {
          if ((piVar15 == (int *)0x0) && (iVar8 == -2)) {
            piVar15 = piVar20;
          }
          uVar9 = uVar9 + iVar16;
          iVar16 = iVar16 + 1;
          uVar9 = uVar9 & uVar2 - 1;
          piVar20 = piVar23 + (ulong)uVar9 * 0xc;
          iVar8 = piVar23[(ulong)uVar9 * 0xc];
          if (local_30[0] == iVar8) {
            piVar15 = piVar20 + 2;
            goto LAB_00feacc0;
          }
        } while (iVar8 != -1);
        if (piVar15 != (int *)0x0) {
          piVar20 = piVar15;
        }
      }
      iVar8 = (int)param_1[1] + 1;
      if (uVar2 * 3 <= (uint)(iVar8 * 4)) goto LAB_00feb3c4;
      if ((uVar2 - *(int *)((long)param_1 + 0xc)) - iVar8 <= uVar2 >> 3) {
        FUN_00bf7840(param_1,uVar2);
        goto LAB_00feb520;
      }
    }
    *(int *)(param_1 + 1) = iVar8;
    if (*piVar20 != -1) {
      *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
    }
    *piVar20 = local_30[0];
    piVar20[2] = 0;
    piVar20[3] = 0;
    piVar15 = piVar20 + 2;
    piVar20[4] = 0;
    piVar20[5] = 0;
    *(undefined1 *)(piVar20 + 8) = 0;
    piVar20[6] = -1;
    piVar20[7] = -1;
    *(undefined1 **)(piVar20 + 10) = &DAT_0140e830;
LAB_00feacc0:
    *(int **)(piVar15 + 4) = piVar5;
    *(undefined1 *)(piVar15 + 6) = 1;
    return;
  }
  if (__n_00 < uVar10) {
    uVar10 = __n_00;
  }
  if (pcVar18 == (char *)0x0) {
    local_28 = (int *)&DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_28,pcVar18,uVar10,(allocator *)local_30);
  }
  plVar11 = (long *)std::
                    _Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
                    ::find((_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
                            *)(param_1 + 3),(string *)&local_28);
  if (plVar11 == param_1 + 4) {
    local_30[0] = 0;
    if (local_28 == (int *)&DAT_0140e830) goto LAB_00feb068;
LAB_00feb014:
    piVar23 = local_28 + -2;
    do {
      iVar8 = *piVar23;
      cVar7 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar23,0x10);
      if (bVar4) {
        *piVar23 = iVar8 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_28 + -6));
    }
  }
  else {
    local_30[0] = (int)plVar11[5];
    if (local_28 != (int *)&DAT_0140e830) goto LAB_00feb014;
  }
  if (local_30[0] == 0) {
LAB_00feb068:
    lVar22 = FUN_010210a8();
    if ((ulong)(*(long *)(lVar22 + 0x10) - (long)*(char **)(lVar22 + 0x18)) < 0x14) {
      lVar22 = FUN_0101f278(lVar22,"DebugCounter Error: ",0x14);
      pcVar12 = *(char **)(lVar22 + 0x18);
    }
    else {
      builtin_strncpy(*(char **)(lVar22 + 0x18),"DebugCounter Error: ",0x14);
      pcVar12 = (char *)(*(long *)(lVar22 + 0x18) + 0x14);
      *(char **)(lVar22 + 0x18) = pcVar12;
    }
    uVar17 = *(long *)(lVar22 + 0x10) - (long)pcVar12;
    if (uVar17 < uVar10) {
      lVar22 = FUN_0101f278(lVar22,pcVar18,uVar10);
      pcVar12 = *(char **)(lVar22 + 0x18);
      uVar17 = *(long *)(lVar22 + 0x10) - (long)pcVar12;
    }
    else if (uVar10 != 0) {
      memcpy(pcVar12,pcVar18,uVar10);
      pcVar12 = (char *)(*(long *)(lVar22 + 0x18) + uVar10);
      *(char **)(lVar22 + 0x18) = pcVar12;
      uVar17 = *(long *)(lVar22 + 0x10) - (long)pcVar12;
    }
    if (uVar17 < 0x1d) {
      FUN_0101f278(lVar22," is not a registered counter\n",0x1d);
      return;
    }
    builtin_strncpy(pcVar12," is not a registered counter\n",0x1d);
    *(long *)(lVar22 + 0x18) = *(long *)(lVar22 + 0x18) + 0x1d;
    return;
  }
  if (DAT_013fac00 == 0) {
    FUN_00ff43a4(&DAT_013fac00,FUN_00fe9bd8,FUN_00fea4a8);
  }
  *(undefined1 *)(DAT_013fac00 + 0x60) = 1;
  iVar8 = 0;
  uVar2 = *(uint *)(param_1 + 2);
  piVar23 = (int *)*param_1;
  if (uVar2 == 0) {
LAB_00feb544:
    uVar9 = iVar8 - 1U | iVar8 - 1U >> 1;
    uVar9 = uVar9 | uVar9 >> 2;
    uVar9 = uVar9 | uVar9 >> 4;
    uVar9 = uVar9 | uVar9 >> 8;
    uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
    if (uVar9 < 0x40) {
      uVar9 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar9;
    puVar13 = operator_new((ulong)uVar9 * 0x30);
    *param_1 = (long)puVar13;
    if (piVar23 == (int *)0x0) {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar1 = puVar13 + (ulong)*(uint *)(param_1 + 2) * 0xc;
      for (; puVar13 != puVar1; puVar13 = puVar13 + 0xc) {
        if (puVar13 != (undefined4 *)0x0) {
          *puVar13 = 0xffffffff;
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar1 = puVar13 + (ulong)*(uint *)(param_1 + 2) * 0xc;
      for (; piVar15 = piVar23, puVar13 != puVar1; puVar13 = puVar13 + 0xc) {
        if (puVar13 != (undefined4 *)0x0) {
          *puVar13 = 0xffffffff;
        }
      }
      for (; piVar15 != piVar23 + (ulong)uVar2 * 0xc; piVar15 = piVar15 + 0xc) {
        iVar8 = *piVar15;
        if (1 < iVar8 + 2U) {
          if ((int)param_1[2] == 0) {
LAB_00feb508:
            uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0xfeb514);
            (*pcVar6)();
          }
          uVar9 = iVar8 * 0x25;
          iVar16 = 1;
          piVar20 = (int *)0x0;
          while( true ) {
            uVar9 = uVar9 & (int)param_1[2] - 1U;
            lVar22 = (ulong)uVar9 * 0x30;
            piVar19 = (int *)(*param_1 + lVar22);
            iVar3 = *(int *)(*param_1 + lVar22);
            piVar21 = piVar19;
            if (iVar8 == iVar3) break;
            if (iVar3 == -1) {
              piVar21 = piVar20;
              if (piVar20 == (int *)0x0) {
                piVar21 = piVar19;
              }
              break;
            }
            if ((iVar3 != -2) || (piVar20 != (int *)0x0)) {
              piVar19 = piVar20;
            }
            uVar9 = iVar16 + uVar9;
            iVar16 = iVar16 + 1;
            piVar20 = piVar19;
          }
          *piVar21 = iVar8;
          *(undefined8 *)(piVar21 + 2) = *(undefined8 *)(piVar15 + 2);
          *(undefined8 *)(piVar21 + 4) = *(undefined8 *)(piVar15 + 4);
          *(undefined8 *)(piVar21 + 6) = *(undefined8 *)(piVar15 + 6);
          *(char *)(piVar21 + 8) = (char)piVar15[8];
          *(undefined8 *)(piVar21 + 10) = *(undefined8 *)(piVar15 + 10);
          *(undefined1 **)(piVar15 + 10) = &DAT_0140e830;
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          paVar14 = (allocator *)(*(long *)(piVar15 + 10) + -0x18);
          if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar20 = (int *)(*(long *)(piVar15 + 10) + -8);
            do {
              iVar8 = *piVar20;
              cVar7 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar20,0x10);
              if (bVar4) {
                *piVar20 = iVar8 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy(paVar14);
            }
          }
        }
      }
      operator_delete(piVar23);
    }
LAB_00feb694:
    FUN_00bf72b0(param_1,local_30,(string *)&local_28);
    iVar16 = (int)param_1[1] + 1;
    piVar20 = local_28;
  }
  else {
    uVar9 = uVar2 - 1 & local_30[0] * 0x25;
    piVar20 = piVar23 + (ulong)uVar9 * 0xc;
    iVar8 = piVar23[(ulong)uVar9 * 0xc];
    piVar15 = piVar20 + 2;
    if (local_30[0] == iVar8) goto LAB_00feaf8c;
    if (iVar8 != -1) {
      iVar16 = 1;
      piVar19 = (int *)0x0;
      piVar15 = piVar20;
      do {
        if ((piVar19 == (int *)0x0) && (iVar8 == -2)) {
          piVar19 = piVar15;
        }
        uVar9 = uVar9 + iVar16;
        iVar16 = iVar16 + 1;
        uVar9 = uVar9 & uVar2 - 1;
        piVar15 = piVar23 + (ulong)uVar9 * 0xc;
        iVar8 = piVar23[(ulong)uVar9 * 0xc];
        if (local_30[0] == iVar8) {
          piVar15 = piVar15 + 2;
          goto LAB_00feaf8c;
        }
      } while (iVar8 != -1);
      piVar20 = piVar19;
      if (piVar19 == (int *)0x0) {
        piVar20 = piVar15;
      }
    }
    iVar8 = uVar2 * 2;
    iVar16 = (int)param_1[1] + 1;
    if (uVar2 * 3 <= (uint)(iVar16 * 4)) goto LAB_00feb544;
    if ((uVar2 - *(int *)((long)param_1 + 0xc)) - iVar16 <= uVar2 >> 3) {
      FUN_00bf7840(param_1,uVar2);
      goto LAB_00feb694;
    }
  }
  *(int *)(param_1 + 1) = iVar16;
  if (*piVar20 != -1) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *piVar20 = local_30[0];
  piVar20[2] = 0;
  piVar20[3] = 0;
  piVar15 = piVar20 + 2;
  piVar20[4] = 0;
  piVar20[5] = 0;
  *(undefined1 *)(piVar20 + 8) = 0;
  piVar20[6] = -1;
  piVar20[7] = -1;
  *(undefined1 **)(piVar20 + 10) = &DAT_0140e830;
LAB_00feaf8c:
  *(int **)(piVar15 + 2) = piVar5;
  *(undefined1 *)(piVar15 + 6) = 1;
  return;
}

