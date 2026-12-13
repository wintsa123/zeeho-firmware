// 功能：功能未能确认；可见对 operator_new、memset 的调用。
// rea decompile_all
// name: FUN_00709d98
// address: 0x709d98
// body: available
// range: 0x709d98-0x70a2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x70a2b8 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00709d98(long param_1)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  long lVar4;
  void *pvVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  void *__s;
  void *__s_00;
  int iVar12;
  long lVar13;
  long *local_120;
  void *local_e0 [2];
  code *local_d0;
  undefined1 *local_c8;
  undefined **local_c0;
  long local_b8;
  code *local_b0;
  undefined4 local_a8;
  undefined1 auStack_a0 [16];
  code *local_90;
  undefined8 local_88;
  undefined **local_80 [2];
  code *local_70;
  undefined1 auStack_60 [16];
  code *local_50;
  undefined **local_40;
  long local_38;
  code *local_30;
  undefined1 *local_28;
  undefined1 auStack_20 [16];
  code *local_10;
  undefined8 local_8;
  
  lVar4 = *(long *)(param_1 + 8);
  __s = *(void **)(param_1 + 0x78);
  uVar10 = (ulong)(*(long *)(lVar4 + 0x10) - *(long *)(lVar4 + 8)) >> 3 & 0xffffffff;
  if ((ulong)(*(long *)(param_1 + 0x88) - (long)__s >> 2) < uVar10) {
    if (uVar10 == 0) {
      pvVar5 = (void *)0x0;
      __s_00 = (void *)0x0;
    }
    else {
      uVar10 = uVar10 * 4;
      __s_00 = operator_new(uVar10);
      pvVar5 = (void *)((long)__s_00 + uVar10);
      memset(__s_00,0,uVar10);
      __s = *(void **)(param_1 + 0x78);
    }
    *(void **)(param_1 + 0x78) = __s_00;
    *(void **)(param_1 + 0x80) = pvVar5;
    *(void **)(param_1 + 0x88) = pvVar5;
    if (__s != (void *)0x0) {
      operator_delete(__s);
    }
LAB_00709e5c:
    local_120 = *(long **)(lVar4 + 0x10);
    plVar6 = *(long **)(lVar4 + 8);
    if (plVar6 != local_120) {
LAB_00709e74:
      lVar11 = *plVar6;
      while (lVar11 == 0) {
        plVar6 = plVar6 + 1;
        if (plVar6 == local_120) goto LAB_0070a148;
        lVar11 = *plVar6;
      }
      goto LAB_00709e80;
    }
  }
  else {
    pvVar5 = *(void **)(param_1 + 0x80);
    uVar7 = (long)pvVar5 - (long)__s >> 2;
    if (uVar7 < uVar10) {
      if (__s != pvVar5) {
        memset(__s,0,((long)pvVar5 - ((long)__s + 4) & 0xfffffffffffffffcU) + 4);
        __s = *(void **)(param_1 + 0x80);
        uVar7 = (long)__s - *(long *)(param_1 + 0x78) >> 2;
      }
      if (uVar10 - uVar7 == 0) {
        lVar11 = 0;
      }
      else {
        memset(__s,0,(uVar10 - uVar7) * 4);
        __s = *(void **)(param_1 + 0x80);
        lVar11 = uVar10 - ((long)__s - *(long *)(param_1 + 0x78) >> 2);
      }
      *(void **)(param_1 + 0x80) = (void *)((long)__s + lVar11 * 4);
      goto LAB_00709e5c;
    }
    pvVar5 = __s;
    if (uVar10 != 0) {
      pvVar5 = (void *)((long)__s + uVar10 * 4);
      memset(__s,0,uVar10 * 4);
    }
    *(void **)(param_1 + 0x80) = pvVar5;
    local_120 = *(long **)(lVar4 + 0x10);
    plVar6 = *(long **)(lVar4 + 8);
    if (plVar6 != local_120) goto LAB_00709e74;
  }
LAB_0070a148:
  plVar6 = local_120;
LAB_00709e80:
  plVar9 = local_120;
  do {
    do {
      plVar2 = plVar6;
      if (plVar2 == local_120) {
        return;
      }
      lVar11 = *plVar2;
      if ((*(ulong *)(*(long *)(param_1 + 0x48) + (ulong)(*(uint *)(lVar11 + 0x10) >> 6) * 8) >>
           (*(uint *)(lVar11 + 0x10) & 0x3f) & 1) == 0) {
        local_30 = (code *)0x0;
        bVar3 = *(int *)(param_1 + 0x10) == 0;
        local_40 = operator_new(1);
        plVar6 = (long *)(lVar11 + 0x18);
        local_28 = &LAB_007081dc;
        local_30 = FUN_0070833c;
        local_d0 = (code *)0x0;
        local_e0[0] = operator_new(1);
        local_c8 = local_28;
        local_d0 = local_30;
        if (local_30 == (code *)0x0) {
          lVar13 = *plVar6;
          local_30 = (code *)0x0;
        }
        else {
          (*local_30)(&local_40,&local_40,3);
          lVar13 = *plVar6;
          local_30 = (code *)0x0;
          if (local_d0 != (code *)0x0) {
            (*local_d0)(&local_40,local_e0,2);
            local_28 = local_c8;
            local_30 = local_d0;
          }
        }
        FUN_007097e0(&local_c0,lVar11,lVar13,bVar3,&local_40);
        if (local_30 != (code *)0x0) {
          (*local_30)(&local_40,&local_40,3);
        }
        uVar1 = *(uint *)(lVar11 + 0x20);
        lVar13 = *plVar6;
        local_30 = (code *)0x0;
        if (local_d0 != (code *)0x0) {
          (*local_d0)(&local_40,local_e0,2);
          local_28 = local_c8;
          local_30 = local_d0;
        }
        FUN_007097e0(local_80,lVar11,lVar13 + (ulong)uVar1 * 8,bVar3,&local_40);
        if (local_30 != (code *)0x0) {
          (*local_30)(&local_40,&local_40,3);
        }
        if (local_b0 == local_70) {
          iVar12 = 0;
        }
        else {
          iVar12 = 0;
          do {
            lVar13 = *(long *)(*(long *)local_b0 + 0x10);
            lVar8 = *(long *)(*(long *)local_b0 + 0x18);
            if (local_b8 == lVar13) {
              lVar13 = lVar8;
            }
            else if (local_b8 != lVar8) {
                    /* WARNING: Subroutine does not return */
              FUN_00fec334("No other for such node",1);
            }
            if ((*(ulong *)(*(long *)(param_1 + 0x48) + (ulong)(*(uint *)(lVar13 + 0x10) >> 6) * 8)
                 >> (ulong)(*(uint *)(lVar13 + 0x10) & 0x3f) & 1) == 0) {
              iVar12 = iVar12 + 1;
            }
            FUN_0070965c(&local_c0);
            local_40 = &PTR_LAB_013842d0;
            local_38 = local_b8;
            local_30 = local_b0;
            local_28 = (undefined1 *)CONCAT44(local_28._4_4_,local_a8);
            local_10 = (code *)0x0;
            if (local_90 != (code *)0x0) {
              (*local_90)(auStack_20,auStack_a0,2);
              local_40 = &PTR_LAB_013842d0;
              local_8 = local_88;
              local_10 = local_90;
              if (local_90 != (code *)0x0) {
                (*local_90)(auStack_20,auStack_20,3);
              }
            }
          } while (local_b0 != local_70);
        }
        local_80[0] = &PTR_LAB_013842d0;
        if (local_50 != (code *)0x0) {
          (*local_50)(auStack_60,auStack_60,3);
        }
        local_c0 = &PTR_LAB_013842d0;
        if (local_90 != (code *)0x0) {
          (*local_90)(auStack_a0,auStack_a0,3);
        }
        *(int *)(*(long *)(param_1 + 0x78) + (ulong)*(uint *)(lVar11 + 0x10) * 4) = iVar12;
        if (local_d0 != (code *)0x0) {
          (*local_d0)(local_e0,local_e0,3);
        }
        plVar9 = *(long **)(lVar4 + 0x10);
      }
      plVar6 = plVar2 + 1;
    } while ((plVar9 == plVar6) || (plVar2[1] != 0));
    plVar2 = plVar2 + 2;
    do {
      plVar6 = plVar2;
      if (plVar9 == plVar6) break;
      plVar2 = plVar6 + 1;
    } while (*plVar6 == 0);
  } while( true );
}

