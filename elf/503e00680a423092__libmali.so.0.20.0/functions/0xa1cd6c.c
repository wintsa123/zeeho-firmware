// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_hook、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00a1cd6c
// address: 0xa1cd6c
// body: available
// range: 0xa1cd6c-0xa1d4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa1d4b8 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1cd6c(long param_1,long param_2,long *param_3)

{
  uint *puVar1;
  undefined8 *puVar2;
  _List_node_base *p_Var3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  short sVar7;
  ushort uVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  _List_node_base *p_Var12;
  short *psVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  size_t __n;
  void *__dest;
  ulong uVar17;
  long lVar18;
  undefined8 *puVar20;
  undefined8 *puVar19;
  _List_node_base *p_Var21;
  undefined8 uVar22;
  long lVar23;
  uint uVar24;
  undefined8 *puVar25;
  undefined1 **local_a0;
  undefined1 **local_98;
  uint local_64;
  long local_60;
  undefined1 *local_58;
  uint local_50;
  uint local_4c;
  undefined1 local_48 [8];
  undefined1 *local_40;
  uint local_38;
  uint local_34;
  undefined1 local_30 [16];
  undefined1 *local_20;
  uint local_18;
  uint local_14;
  undefined1 local_10 [16];
  
  uVar24 = *(uint *)(param_2 + 0x30);
  if ((**(short **)(param_2 + 0x18) == 0) || (**(short **)(param_2 + 0x18) == 0x2d)) {
    uVar24 = 1;
  }
  else {
    local_20 = local_10;
    local_40 = local_30;
    local_58 = local_48;
    local_38 = 0;
    local_34 = 4;
    local_18 = 0;
    local_14 = 4;
    local_50 = 0;
    local_4c = 1;
    if (uVar24 == 0) goto LAB_00a1cf2c;
  }
  local_20 = local_10;
  local_58 = local_48;
  local_98 = &local_20;
  local_a0 = &local_58;
  local_14 = 4;
  local_18 = 0;
  local_34 = 4;
  local_38 = 0;
  local_4c = 1;
  local_50 = 0;
  local_64 = 0;
  uVar17 = 0;
  local_40 = local_30;
  do {
    while( true ) {
      lVar23 = uVar17 * 0x20;
      lVar15 = *(long *)(param_2 + 0x28);
      lVar18 = lVar15 + lVar23;
      if (*(char *)(lVar15 + lVar23) != '\f') break;
      if (local_4c <= local_50) {
        FUN_00ffe354(local_a0,local_48,0,4);
      }
      *(uint *)(local_58 + (ulong)local_50 * 4) = local_64;
      local_50 = local_50 + 1;
joined_r0x00a1ceb4:
      local_64 = (int)uVar17 + 1;
      uVar17 = (ulong)local_64;
      if (uVar24 == local_64) goto LAB_00a1ceb8;
    }
    if ((*(char *)(lVar15 + lVar23) != '\0') || (uVar4 = *(uint *)(lVar18 + 4), uVar4 == 0))
    goto joined_r0x00a1ceb4;
    local_60 = CONCAT44(local_60._4_4_,uVar4);
    bVar6 = *(byte *)(lVar18 + 3);
    if ((bVar6 & 1) == 0) {
      if (((int)uVar4 < 1) ||
         ((1L << (uVar4 & 0x3f) &
          *(ulong *)(*(long *)(*(long *)(param_1 + 0xd8) + 0x118) + (ulong)(uVar4 >> 6) * 8)) == 0))
      {
        bVar6 = *(byte *)(lVar18 + 3);
        *(byte *)(lVar18 + 3) = bVar6 & 0xfb;
        if (((bVar6 & 0x30) == 0) &&
           (((bVar6 & 1) == 0 || ((*(uint *)(lVar15 + lVar23) >> 8 & 0xfff) != 0))))
        goto joined_r0x00a1d164;
      }
      else if ((bVar6 & 0x30) == 0) {
joined_r0x00a1d164:
        if (local_34 <= local_38) {
          FUN_00ffe354(&local_40,local_30,0,4);
        }
        *(undefined4 *)(local_40 + (ulong)local_38 * 4) = (undefined4)local_60;
        local_38 = local_38 + 1;
      }
      goto joined_r0x00a1ceb4;
    }
    if ((0 < (int)uVar4) &&
       ((1L << (uVar4 & 0x3f) &
        *(ulong *)(*(long *)(*(long *)(param_1 + 0xd8) + 0x118) + (ulong)(uVar4 >> 6) * 8)) == 0)) {
      *(byte *)(lVar18 + 3) = bVar6 & 0xfb;
    }
    if (local_14 <= local_18) {
      FUN_00ffe354(local_98,local_10,0,4);
    }
    local_64 = (int)uVar17 + 1;
    uVar17 = (ulong)local_64;
    *(undefined4 *)(local_20 + (ulong)local_18 * 4) = (undefined4)local_60;
    local_18 = local_18 + 1;
  } while (uVar24 != local_64);
LAB_00a1ceb8:
  uVar22 = *(undefined8 *)(param_2 + 0x20);
  if (local_38 != 0) {
    lVar18 = 0;
    lVar23 = ((ulong)(local_38 - 1) + 1) * 4;
    do {
      while (uVar24 = *(uint *)(local_40 + lVar18), (int)uVar24 < 0) {
        FUN_00a19134(param_1,uVar24,uVar22,param_2);
LAB_00a1cedc:
        lVar18 = lVar18 + 4;
        if (lVar18 == lVar23) goto LAB_00a1cf2c;
      }
      if ((1L << (uVar24 & 0x3f) &
          *(ulong *)(*(long *)(*(long *)(param_1 + 0xd8) + 0x118) + (ulong)(uVar24 >> 6) * 8)) != 0)
      goto LAB_00a1cedc;
      lVar18 = lVar18 + 4;
      FUN_00a17f2c(param_1,uVar24,param_2);
    } while (lVar18 != lVar23);
  }
LAB_00a1cf2c:
  if (local_50 != 0) {
    uVar24 = local_50 - 1;
    lVar18 = 0;
    do {
      puVar1 = (uint *)(local_58 + lVar18);
      lVar18 = lVar18 + 4;
      FUN_00a1c690(param_1,*(long *)(param_2 + 0x28) + (ulong)*puVar1 * 0x20);
    } while (lVar18 != ((ulong)uVar24 + 1) * 4);
  }
  if (local_18 != 0) {
    lVar18 = 0;
    lVar23 = ((ulong)(local_18 - 1) + 1) * 4;
    do {
      while (uVar24 = *(uint *)(local_20 + lVar18), (int)uVar24 < 0) {
        uVar5 = *(uint *)(param_1 + 0x78);
        uVar4 = (uVar24 & 0x7fffffff) + 1;
        if (uVar5 < uVar4) {
          uVar17 = (ulong)uVar4;
          uVar16 = (ulong)uVar5;
          if (uVar17 < uVar16) {
            lVar15 = *(long *)(param_1 + 0x70);
            puVar19 = (undefined8 *)(lVar15 + (ulong)uVar5 * 0x30);
            puVar2 = (undefined8 *)(lVar15 + (ulong)uVar4 * 0x30);
            if (puVar2 != puVar19) {
              do {
                puVar20 = puVar19 + -6;
                if ((void *)puVar19[-3] != (void *)0x0) {
                  operator_delete((void *)puVar19[-3]);
                }
                puVar19 = (void *)*puVar20;
                while (puVar19 != puVar20) {
                  puVar25 = (undefined8 *)*puVar19;
                  operator_delete(puVar19);
                  puVar19 = puVar25;
                }
                puVar19 = puVar20;
              } while (puVar2 != puVar20);
LAB_00a1d2b8:
              lVar15 = *(long *)(param_1 + 0x70);
            }
          }
          else {
            if (uVar17 == uVar16) goto LAB_00a1d1f4;
            if (*(uint *)(param_1 + 0x7c) < uVar17) {
              FUN_00a18488(param_1 + 0x70);
              uVar16 = (ulong)*(uint *)(param_1 + 0x78);
            }
            lVar15 = *(long *)(param_1 + 0x70);
            p_Var21 = (_List_node_base *)(lVar15 + uVar16 * 0x30);
            p_Var3 = (_List_node_base *)(lVar15 + (ulong)uVar4 * 0x30);
            if (p_Var21 != p_Var3) {
              do {
                if (p_Var21 != (_List_node_base *)0x0) {
                  *(_List_node_base **)p_Var21 = p_Var21;
                  *(_List_node_base **)(p_Var21 + 8) = p_Var21;
                  plVar14 = *(long **)(param_1 + 0x80);
                  if (plVar14 == (long *)(param_1 + 0x80)) {
                    p_Var12 = p_Var21;
                  }
                  else {
                    do {
                      p_Var12 = operator_new(0x28);
                      *(undefined8 *)p_Var12 = 0;
                      *(undefined8 *)(p_Var12 + 8) = 0;
                      lVar15 = plVar14[3];
                      *(long *)(p_Var12 + 0x10) = plVar14[2];
                      *(long *)(p_Var12 + 0x18) = lVar15;
                      *(long *)(p_Var12 + 0x20) = plVar14[4];
                      std::__detail::_List_node_base::_M_hook(p_Var12,p_Var21);
                      plVar14 = (long *)*plVar14;
                    } while ((long *)(param_1 + 0x80) != plVar14);
                    p_Var12 = *(_List_node_base **)p_Var21;
                  }
                  *(_List_node_base **)(p_Var21 + 0x10) = p_Var12;
                  __dest = (void *)0x0;
                  lVar15 = *(long *)(param_1 + 0xa0);
                  lVar10 = *(long *)(param_1 + 0x98);
                  *(undefined8 *)(p_Var21 + 0x18) = 0;
                  uVar17 = lVar15 - lVar10;
                  *(undefined8 *)(p_Var21 + 0x20) = 0;
                  *(undefined8 *)(p_Var21 + 0x28) = 0;
                  if ((long)uVar17 >> 3 != 0) {
                    if (0x1fffffffffffffff < (ulong)((long)uVar17 >> 3)) {
                    /* WARNING: Subroutine does not return */
                      std::__throw_bad_alloc();
                    }
                    __dest = operator_new(uVar17);
                  }
                  *(void **)(p_Var21 + 0x18) = __dest;
                  *(void **)(p_Var21 + 0x20) = __dest;
                  *(ulong *)(p_Var21 + 0x28) = (long)__dest + uVar17;
                  __n = *(long *)(param_1 + 0xa0) - (long)*(void **)(param_1 + 0x98);
                  if ((long)__n >> 3 != 0) {
                    __dest = memmove(__dest,*(void **)(param_1 + 0x98),__n);
                  }
                  *(size_t *)(p_Var21 + 0x20) = (long)__dest + __n;
                }
                p_Var21 = p_Var21 + 0x30;
              } while (p_Var3 != p_Var21);
              goto LAB_00a1d2b8;
            }
          }
          *(uint *)(param_1 + 0x78) = uVar4;
        }
        else {
LAB_00a1d1f4:
          lVar15 = *(long *)(param_1 + 0x70);
        }
        lVar10 = (ulong)(uVar24 & 0x7fffffff) * 0x30;
        lVar11 = *(long *)(lVar15 + lVar10);
        if (lVar11 == lVar15 + lVar10) {
          plVar14 = *(long **)(lVar11 + 0x20);
          local_60 = param_2;
          if (plVar14 == *(long **)(lVar11 + 0x28)) {
            FUN_009d018c(lVar11 + 0x18,&local_60);
          }
          else {
            lVar15 = 0;
            if (plVar14 != (long *)0x0) {
              *plVar14 = param_2;
              lVar15 = *(long *)(lVar11 + 0x20);
            }
            *(long *)(lVar11 + 0x20) = lVar15 + 8;
          }
        }
LAB_00a1cf94:
        lVar18 = lVar18 + 4;
        if (lVar18 == lVar23) goto LAB_00a1cfe8;
      }
      if ((1L << (uVar24 & 0x3f) &
          *(ulong *)(*(long *)(*(long *)(param_1 + 0xd8) + 0x118) + (ulong)(uVar24 >> 6) * 8)) != 0)
      goto LAB_00a1cf94;
      lVar18 = lVar18 + 4;
      FUN_00a1c7b8(param_1,uVar24,param_2,param_3);
    } while (lVar18 != lVar23);
  }
LAB_00a1cfe8:
  uVar24 = *(uint *)(param_3 + 1);
  do {
    if (uVar24 == 0) {
      if (local_58 != local_48) {
        free(local_58);
      }
      if (local_20 != local_10) {
        free(local_20);
      }
      if (local_40 != local_30) {
        free(local_40);
      }
      return;
    }
    uVar4 = *(uint *)(*param_3 + (ulong)uVar24 * 4 + -4);
    *(uint *)(param_3 + 1) = uVar24 - 1;
    lVar18 = *(long *)(param_1 + 0xe0);
    if (lVar18 == 0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1000,0xa1d2d0);
      (*pcVar9)();
    }
    uVar8 = (ushort)uVar4;
    psVar13 = (short *)(*(long *)(lVar18 + 0x38) +
                       (ulong)*(uint *)(*(long *)(lVar18 + 8) + (ulong)uVar4 * 0x18 + 4) * 2);
    do {
      if (psVar13 == (short *)0x0) break;
      *(long *)(*(long *)(param_1 + 0xe8) + (ulong)uVar8 * 8) = param_2;
      *(undefined8 *)(*(long *)(param_1 + 0x100) + (ulong)uVar8 * 8) = 0;
      sVar7 = *psVar13;
      uVar8 = sVar7 + uVar8;
      psVar13 = psVar13 + 1;
    } while (sVar7 != 0);
    uVar24 = *(uint *)(param_3 + 1);
  } while( true );
}

