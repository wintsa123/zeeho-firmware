// 功能：功能未能确认；可见对 LZCOUNT、realloc 的调用。
// rea decompile_all
// name: FUN_00608bb8
// address: 0x608bb8
// body: available
// range: 0x608bb8-0x6095df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006090c8) */
/* WARNING: Removing unreachable block (ram,0x006090d0) */

void FUN_00608bb8(long param_1,long *param_2)

{
  bool bVar1;
  short sVar2;
  long lVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  ulong uVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  void *pvVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined **ppuVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  short *psVar20;
  uint uVar21;
  undefined8 *local_80;
  uint local_34;
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node *local_20;
  _Rb_tree_node_base *local_18;
  _Rb_tree_node_base *local_10;
  long local_8;
  
  local_28[0] = 0;
  local_18 = (_Rb_tree_node_base *)local_28;
  local_20 = (_Rb_tree_node *)0x0;
  local_8 = 0;
  local_10 = local_18;
  if ((int)param_2[2] != 0) {
    uVar14 = (int)param_2[2] - 1;
    uVar17 = uVar14 >> 6;
    uVar18 = 0;
    do {
      uVar7 = *(ulong *)(*param_2 + uVar18 * 8);
      uVar21 = (uint)uVar18;
      uVar18 = uVar7 & 0xffffffffffffffffU >> (~uVar14 & 0x3f);
      if (uVar17 != uVar21) {
        uVar18 = uVar7;
      }
      if (uVar18 != 0) {
        uVar18 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
        uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
        uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
        uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
        uVar17 = (int)LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20) + uVar21 * 0x40;
        if (uVar17 != 0xffffffff) goto joined_r0x00609224;
        break;
      }
      uVar18 = (ulong)(uVar21 + 1);
    } while (uVar21 + 1 <= uVar17);
  }
LAB_00608c3c:
  *(undefined4 *)(param_2 + 2) = 0;
  uVar18 = param_2[1];
  uVar17 = *(uint *)(param_1 + 0x10);
  if (uVar18 << 6 < (ulong)uVar17) {
    uVar7 = (ulong)(uVar17 + 0x3f >> 6);
    if (uVar7 < uVar18 * 2) {
      uVar7 = uVar18 * 2;
    }
    pvVar10 = realloc((void *)*param_2,uVar7 << 3);
    if (pvVar10 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    uVar14 = *(uint *)(param_2 + 2);
    *param_2 = (long)pvVar10;
    param_2[1] = uVar7;
    uVar21 = uVar14 + 0x3f >> 6;
    uVar16 = (ulong)uVar21;
    if ((uVar16 < uVar7) && (uVar7 - uVar16 != 0)) {
      memset((void *)((long)pvVar10 + uVar16 * 8),0,(uVar7 - uVar16) * 8);
      uVar14 = *(uint *)(param_2 + 2);
      pvVar10 = (void *)*param_2;
    }
    if ((uVar14 & 0x3f) != 0) {
      uVar21 = uVar21 - 1;
      *(ulong *)((long)pvVar10 + (ulong)uVar21 * 8) =
           *(ulong *)((long)pvVar10 + (ulong)uVar21 * 8) &
           (-1L << (uVar14 & 0x3f) ^ 0xffffffffffffffffU);
      pvVar10 = (void *)*param_2;
    }
    lVar3 = param_2[1] - (uVar18 & 0xffffffff);
    if (lVar3 != 0) {
      memset((void *)((long)pvVar10 + (uVar18 & 0xffffffff) * 8),0,lVar3 * 8);
    }
    uVar14 = *(uint *)(param_2 + 2);
    if (uVar14 < uVar17) {
      uVar18 = param_2[1];
      goto LAB_00608f30;
    }
  }
  else {
    if (uVar17 == 0) {
      *(undefined4 *)(param_2 + 2) = 0;
      goto joined_r0x00608fe4;
    }
    uVar14 = 0;
LAB_00608f30:
    uVar21 = uVar14 + 0x3f >> 6;
    uVar7 = (ulong)uVar21;
    if (uVar7 < uVar18) {
      if (uVar18 - uVar7 != 0) {
        memset((void *)(*param_2 + uVar7 * 8),0,(uVar18 - uVar7) * 8);
        uVar14 = *(uint *)(param_2 + 2);
      }
    }
    if ((uVar14 & 0x3f) != 0) {
      uVar21 = uVar21 - 1;
      *(ulong *)(*param_2 + (ulong)uVar21 * 8) =
           *(ulong *)(*param_2 + (ulong)uVar21 * 8) & (-1L << (uVar14 & 0x3f) ^ 0xffffffffffffffffU)
      ;
      uVar14 = *(uint *)(param_2 + 2);
    }
  }
  *(uint *)(param_2 + 2) = uVar17;
  if (uVar17 < uVar14) {
    uVar14 = uVar17 + 0x3f >> 6;
    uVar18 = (ulong)uVar14;
    if (uVar18 < (ulong)param_2[1]) {
      lVar3 = param_2[1] - uVar18;
      if (lVar3 != 0) {
        memset((void *)(*param_2 + uVar18 * 8),0,lVar3 * 8);
        uVar17 = *(uint *)(param_2 + 2);
      }
    }
    if ((uVar17 & 0x3f) != 0) {
      uVar14 = uVar14 - 1;
      *(ulong *)(*param_2 + (ulong)uVar14 * 8) =
           *(ulong *)(*param_2 + (ulong)uVar14 * 8) & (-1L << (uVar17 & 0x3f) ^ 0xffffffffffffffffU)
      ;
    }
  }
joined_r0x00608fe4:
  if (local_8 == 0) {
LAB_00608fe8:
    std::
    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    ::_M_erase(a_Stack_30,local_20);
    return;
  }
  iVar6 = *(int *)(param_1 + 0x110) *
          (int)(*(long *)(param_1 + 0xf8) - *(long *)(param_1 + 0xf0) >> 3);
  uVar17 = *(uint *)(*(long *)(param_1 + 0x108) +
                    (ulong)(iVar6 + (uint)*(ushort *)(PTR_PTR_0139ce40 + 0x18)) * 0x18) >> 3;
  uVar14 = 0;
  if (uVar17 != 0) {
    uVar14 = (*(uint *)(*(long *)(param_1 + 0x108) +
                       (ulong)(iVar6 + (uint)*(ushort *)(PTR_PTR_0139d0b0 + 0x18)) * 0x18) >> 3) /
             uVar17;
  }
  if (((DAT_013df970 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_013df970), iVar6 != 0)) {
    DAT_013df888 = 0;
    DAT_013df8a0 = 0;
    DAT_013df8b8 = 0;
    DAT_013df8d0 = 0;
    DAT_013df8e8 = 0;
    DAT_013df810 = 0;
    DAT_013df818 = 0;
    DAT_013df808 = &PTR_PTR_0139ce40;
    DAT_013df820 = &PTR_PTR_0139ce40;
    DAT_013df828 = &PTR_PTR_0139ce40;
    DAT_013df838 = &PTR_PTR_0139ce40;
    DAT_013df840 = &PTR_PTR_0139cf60;
    DAT_013df850 = &PTR_PTR_0139ce40;
    DAT_013df858 = &PTR_PTR_0139cf30;
    DAT_013df868 = &PTR_PTR_0139ce40;
    DAT_013df870 = &PTR_PTR_0139cf60;
    DAT_013df880 = &PTR_PTR_0139ce40;
    DAT_013df898 = &PTR_PTR_0139cf60;
    DAT_013df8b0 = &PTR_PTR_0139cf30;
    DAT_013df8c8 = &PTR_PTR_0139cf60;
    DAT_013df830 = 0;
    DAT_013df848 = 0;
    DAT_013df860 = 0;
    DAT_013df878 = 0;
    DAT_013df890 = 0;
    DAT_013df8a8 = 0;
    DAT_013df8c0 = 0;
    DAT_013df8d8 = 0;
    DAT_013df8f0 = 0;
    DAT_013df8e0 = &PTR_PTR_0139cf60;
    DAT_013df900 = 0;
    DAT_013df908 = 0;
    DAT_013df918 = 0;
    DAT_013df930 = 0;
    DAT_013df948 = 0;
    DAT_013df960 = 0;
    DAT_013df8f8 = &PTR_PTR_0139ce40;
    DAT_013df910 = &PTR_PTR_0139ce40;
    DAT_013df928 = &PTR_PTR_0139ce40;
    DAT_013df940 = &PTR_PTR_0139ce40;
    DAT_013df958 = &PTR_PTR_0139ce40;
    DAT_013df920 = 0;
    DAT_013df938 = 0;
    DAT_013df950 = 0;
    DAT_013df968 = 0;
    __cxa_guard_release(&DAT_013df970);
  }
  if (((DAT_013dfa80 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_013dfa80), iVar6 != 0)) {
    DAT_013dfa40 = 0;
    DAT_013dfa58 = 0;
    DAT_013dfa50 = &PTR_PTR_0139cf60;
    DAT_013dfa70 = 0;
    DAT_013dfa68 = &PTR_PTR_0139cf30;
    DAT_013dfa48 = 0;
    DAT_013dfa38 = &PTR_PTR_0139ce40;
    DAT_013dfa60 = 0;
    DAT_013dfa78 = 0;
    __cxa_guard_release(&DAT_013dfa80);
  }
  p_Var9 = local_18;
  do {
    uVar21 = *(uint *)(p_Var9 + 0x20);
    p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var9);
    if (p_Var8 == (_Rb_tree_node_base *)local_28) {
      uVar13 = 1;
    }
    else {
      uVar13 = 1;
      iVar6 = uVar21 + 1;
      if (*(int *)(p_Var8 + 0x20) == uVar21 + 1) {
        while( true ) {
          uVar13 = uVar13 + 1;
          p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
          if ((p_Var8 == (_Rb_tree_node_base *)local_28) || (*(int *)(p_Var8 + 0x20) != iVar6 + 1))
          break;
          iVar6 = *(int *)(p_Var8 + 0x20);
        }
      }
    }
    uVar12 = 0;
    if (uVar14 != 0) {
      uVar12 = uVar21 / uVar14;
    }
    iVar6 = uVar21 - uVar12 * uVar14;
    if (iVar6 != 0) {
      uVar11 = iVar6 - 1;
      uVar12 = uVar13 - 1;
      if (4 < uVar12) {
        uVar12 = 4;
      }
      local_80 = &DAT_013df808 + (ulong)uVar11 * 0xf + (ulong)uVar12 * 3;
      ppuVar15 = (&DAT_013df808)[(ulong)uVar11 * 0xf + (ulong)uVar12 * 3];
      if (ppuVar15 != (undefined **)0x0) {
        uVar12 = (uint)**(ushort **)*ppuVar15;
        if (ppuVar15 == &PTR_PTR_0139ce40) goto LAB_00608f24;
        do {
          if ((ppuVar15 == &PTR_PTR_0139cf60) || (ppuVar15 == &PTR_PTR_0139cf30)) {
            uVar11 = 8;
          }
          else {
            uVar11 = 0x20;
            if (ppuVar15 != &PTR_PTR_0139ce70) {
              uVar11 = 0x10;
            }
          }
          while( true ) {
            uVar4 = 0;
            if (uVar17 != 0) {
              uVar4 = uVar11 / uVar17;
            }
            uVar11 = 0;
            if (uVar4 != 0) {
              uVar11 = uVar21 / uVar4;
            }
            uVar21 = uVar11 + uVar12 >> 6;
            *(ulong *)(*param_2 + (ulong)uVar21 * 8) =
                 *(ulong *)(*param_2 + (ulong)uVar21 * 8) | 1L << (uVar11 + uVar12 & 0x3f);
            uVar21 = 0;
            if (uVar17 != 0) {
              uVar21 = (*(uint *)(*(long *)(param_1 + 0x108) +
                                 (ulong)((uint)*(ushort *)(*ppuVar15 + 0x18) +
                                        *(int *)(param_1 + 0x110) *
                                        (int)(*(long *)(param_1 + 0xf8) - *(long *)(param_1 + 0xf0)
                                             >> 3)) * 0x18) >> 3) / uVar17;
            }
            uVar18 = (ulong)uVar21;
            uVar13 = uVar13 - uVar21;
            if (uVar21 != 0) {
              do {
                uVar18 = uVar18 - 1;
                p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var9);
              } while (uVar18 != 0);
            }
            local_80 = local_80 + 1;
            ppuVar15 = (undefined **)*local_80;
            if (ppuVar15 == (undefined **)0x0) goto joined_r0x00609014;
            uVar21 = *(uint *)(p_Var9 + 0x20);
            uVar12 = (uint)**(ushort **)*ppuVar15;
            if (ppuVar15 != &PTR_PTR_0139ce40) break;
LAB_00608f24:
            uVar11 = 4;
          }
        } while( true );
      }
    }
joined_r0x00609014:
    while (uVar14 <= uVar13) {
      do {
        uVar21 = 0;
        if (uVar14 != 0) {
          uVar21 = 0x10 / uVar14;
        }
        uVar13 = uVar13 - uVar14;
        uVar12 = 0;
        if (uVar21 != 0) {
          uVar12 = *(uint *)(p_Var9 + 0x20) / uVar21;
        }
        uVar21 = uVar12 + **(ushort **)PTR_PTR_0139d0b0 >> 6;
        *(ulong *)(*param_2 + (ulong)uVar21 * 8) =
             *(ulong *)(*param_2 + (ulong)uVar21 * 8) |
             1L << (uVar12 + **(ushort **)PTR_PTR_0139d0b0 & 0x3f);
      } while (uVar14 == 0);
      uVar18 = (ulong)uVar14;
      do {
        uVar18 = uVar18 - 1;
        p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var9);
      } while (uVar18 != 0);
    }
    if (uVar13 != 0) {
      puVar19 = &DAT_013dfa38 + (ulong)(uVar13 - 1) * 3;
      ppuVar15 = (&DAT_013dfa38)[(ulong)(uVar13 - 1) * 3];
      if (ppuVar15 != (undefined **)0x0) {
        uVar21 = *(uint *)(p_Var9 + 0x20);
        uVar13 = (uint)**(ushort **)*ppuVar15;
        if (ppuVar15 == &PTR_PTR_0139ce40) goto LAB_006091f8;
        do {
          if ((ppuVar15 == &PTR_PTR_0139cf60) || (ppuVar15 == &PTR_PTR_0139cf30)) {
            uVar12 = 8;
          }
          else {
            uVar12 = 0x20;
            if (ppuVar15 != &PTR_PTR_0139ce70) {
              uVar12 = 0x10;
            }
          }
          while( true ) {
            uVar11 = 0;
            if (uVar17 != 0) {
              uVar11 = uVar12 / uVar17;
            }
            uVar12 = 0;
            if (uVar11 != 0) {
              uVar12 = uVar21 / uVar11;
            }
            uVar21 = uVar12 + uVar13 >> 6;
            *(ulong *)(*param_2 + (ulong)uVar21 * 8) =
                 *(ulong *)(*param_2 + (ulong)uVar21 * 8) | 1L << (uVar12 + uVar13 & 0x3f);
            uVar21 = 0;
            if (uVar17 != 0) {
              uVar21 = (*(uint *)(*(long *)(param_1 + 0x108) +
                                 (ulong)((uint)*(ushort *)(*ppuVar15 + 0x18) +
                                        *(int *)(param_1 + 0x110) *
                                        (int)(*(long *)(param_1 + 0xf8) - *(long *)(param_1 + 0xf0)
                                             >> 3)) * 0x18) >> 3) / uVar17;
            }
            uVar18 = (ulong)uVar21;
            if (uVar21 != 0) {
              do {
                uVar18 = uVar18 - 1;
                p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var9);
              } while (uVar18 != 0);
            }
            puVar19 = puVar19 + 1;
            ppuVar15 = (undefined **)*puVar19;
            if (ppuVar15 == (undefined **)0x0) goto LAB_006090b4;
            uVar21 = *(uint *)(p_Var9 + 0x20);
            uVar13 = (uint)**(ushort **)*ppuVar15;
            if (ppuVar15 != &PTR_PTR_0139ce40) break;
LAB_006091f8:
            uVar12 = 4;
          }
        } while( true );
      }
    }
LAB_006090b4:
    if (p_Var8 == (_Rb_tree_node_base *)local_28) goto LAB_00608fe8;
    p_Var9 = p_Var8;
  } while( true );
joined_r0x00609224:
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0x609344);
    (*pcVar5)();
  }
  uVar14 = *(uint *)(*(long *)(param_1 + 8) + (ulong)uVar17 * 0x18 + 0x10);
  lVar3 = (ulong)(uVar14 >> 4) * 2;
  psVar20 = (short *)(*(long *)(param_1 + 0x38) + lVar3 + 2);
  uVar18 = (ulong)(ushort)(*(short *)(*(long *)(param_1 + 0x38) + lVar3) +
                          (short)uVar17 * ((ushort)uVar14 & 0xf));
  uVar14 = (uint)*(ushort *)(*(long *)(param_1 + 0x30) + uVar18 * 4);
  uVar21 = (uint)*(ushort *)(*(long *)(param_1 + 0x30) + uVar18 * 4 + 2);
  while( true ) {
    if (uVar14 == 0) break;
    while( true ) {
      local_34 = uVar14 - 0xc9;
      std::
      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      ::_M_insert_unique<unsigned_int>(a_Stack_30,&local_34);
      if (uVar21 == 0) break;
      bVar1 = uVar21 == 0;
      uVar14 = uVar21;
      uVar21 = 0;
      if (bVar1) goto LAB_006092a0;
    }
    sVar2 = *psVar20;
    psVar20 = psVar20 + 1;
    uVar18 = (ulong)(ushort)(sVar2 + (short)uVar18);
    if ((sVar2 == 0) || (psVar20 == (short *)0x0)) {
      psVar20 = (short *)0x0;
      uVar14 = 0;
    }
    else {
      uVar14 = (uint)*(ushort *)(*(long *)(param_1 + 0x30) + uVar18 * 4);
      uVar21 = (uint)*(ushort *)(*(long *)(param_1 + 0x30) + uVar18 * 4 + 2);
    }
  }
LAB_006092a0:
  uVar17 = uVar17 + 1;
  if (uVar17 == *(uint *)(param_2 + 2)) goto LAB_00608c3c;
  uVar13 = *(uint *)(param_2 + 2) - 1;
  uVar14 = uVar17 >> 6;
  uVar21 = uVar13 >> 6;
  if (uVar21 < uVar14) goto LAB_00608c3c;
  uVar18 = ~(0xffffffffffffffffU >> ((ulong)(0x40 - (uVar17 & 0x3f)) & 0x3f));
  uVar12 = uVar14;
  if ((uVar17 & 0x3f) == 0) {
    uVar18 = 0xffffffffffffffff;
  }
  while( true ) {
    uVar16 = *(ulong *)(*param_2 + (ulong)uVar12 * 8);
    uVar7 = uVar16 & uVar18;
    if (uVar14 != uVar12) {
      uVar7 = uVar16;
    }
    uVar16 = uVar7 & 0xffffffffffffffffU >> (~uVar13 & 0x3f);
    if (uVar21 != uVar12) {
      uVar16 = uVar7;
    }
    if (uVar16 != 0) break;
    uVar12 = uVar12 + 1;
    if (uVar21 < uVar12) goto LAB_00608c3c;
  }
  uVar18 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
  uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
  uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
  uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
  uVar17 = (int)LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20) + uVar12 * 0x40;
  if (uVar17 == 0xffffffff) goto LAB_00608c3c;
  goto joined_r0x00609224;
}

