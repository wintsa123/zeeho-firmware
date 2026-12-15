// 功能：功能未能确认；可见将 0 写入 puVar6 偏移 0xd 处的操作。
// rea decompile_all
// name: FUN_00684844
// address: 0x684844
// body: available
// range: 0x684844-0x684d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x684d20 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00684844(long param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  undefined **ppuVar15;
  undefined8 *puVar16;
  long lVar17;
  void *local_e0 [2];
  code *local_d0;
  undefined1 *local_c8;
  undefined **local_c0;
  undefined8 local_b8;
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
  undefined8 local_38;
  code *local_30;
  undefined1 *local_28;
  undefined1 auStack_20 [16];
  code *local_10;
  undefined8 local_8;
  
  ppuVar15 = *(undefined ***)(param_2 + 0x70);
  if (ppuVar15 != (undefined **)0x0) {
    uVar3 = *(uint *)(param_1 + 0xf8);
    lVar12 = *(long *)(param_1 + 0xe8);
    if (uVar3 != 0) {
      uVar11 = (ulong)(((uint)((ulong)ppuVar15 >> 4) & 0xfffffff ^ (uint)ppuVar15 >> 9) & uVar3 - 1)
      ;
      lVar9 = uVar11 * 0x10;
      if (ppuVar15 == *(undefined ***)(lVar12 + lVar9)) {
LAB_00684894:
        if (lVar12 + lVar9 != lVar12 + (ulong)uVar3 * 0x10) {
          return;
        }
      }
      else if (*(undefined ***)(lVar12 + lVar9) != (undefined **)0xfffffffffffffff8) {
        iVar13 = 1;
        do {
          uVar2 = (int)uVar11 + iVar13;
          iVar13 = iVar13 + 1;
          uVar11 = (ulong)(uVar2 & uVar3 - 1);
          lVar9 = uVar11 * 0x10;
          if (ppuVar15 == *(undefined ***)(lVar12 + lVar9)) goto LAB_00684894;
        } while (*(undefined ***)(lVar12 + lVar9) != (undefined **)0xfffffffffffffff8);
      }
    }
    puVar6 = operator_new(0x78);
    FUN_007089b8(puVar6,param_1);
    *(undefined4 *)(puVar6 + 0xd) = 0;
    puVar6[0xe] = ppuVar15;
    *puVar6 = &PTR_LAB_013a02a0;
    local_40 = ppuVar15;
    lVar12 = FUN_00684714(param_1 + 0xe8,&local_40);
    *(undefined8 **)(lVar12 + 8) = puVar6;
    local_30 = (code *)0x0;
    local_40 = operator_new(1);
    plVar1 = (long *)(param_2 + 0x18);
    local_28 = &LAB_00677540;
    local_30 = FUN_006779a0;
    local_d0 = (code *)0x0;
    local_e0[0] = operator_new(1);
    local_c8 = local_28;
    local_d0 = local_30;
    if (local_30 == (code *)0x0) {
      lVar12 = *plVar1;
      local_30 = (code *)0x0;
    }
    else {
      (*local_30)(&local_40,&local_40,3);
      lVar12 = *plVar1;
      local_30 = (code *)0x0;
      if (local_d0 != (code *)0x0) {
        (*local_d0)(&local_40,local_e0,2);
        local_28 = local_c8;
        local_30 = local_d0;
      }
    }
    FUN_0067e9bc(&local_c0,param_2,lVar12,2,&local_40);
    if (local_30 != (code *)0x0) {
      (*local_30)(&local_40,&local_40,3);
    }
    uVar3 = *(uint *)(param_2 + 0x20);
    lVar12 = *plVar1;
    local_30 = (code *)0x0;
    if (local_d0 != (code *)0x0) {
      (*local_d0)(&local_40,local_e0,2);
      local_28 = local_c8;
      local_30 = local_d0;
    }
    FUN_0067e9bc(local_80,param_2,lVar12 + (ulong)uVar3 * 8,2,&local_40);
    if (local_30 != (code *)0x0) {
      (*local_30)(&local_40,&local_40,3);
    }
    if (local_b0 != local_70) {
      do {
        lVar17 = *(long *)local_b0;
        lVar9 = *(long *)(lVar17 + 0x10);
        lVar12 = *(long *)(lVar17 + 0x18);
        if (lVar9 != param_2) {
          if (*(long *)(lVar17 + 0x18) != param_2) {
                    /* WARNING: Subroutine does not return */
            FUN_00fec334("No other for such node",1);
          }
          lVar12 = lVar9;
        }
        uVar3 = *(uint *)(param_1 + 0xf8);
        uVar11 = *(ulong *)(lVar12 + 0x70);
        lVar12 = *(long *)(param_1 + 0xe8);
        if (uVar3 != 0) {
          uVar4 = uVar3 - 1;
          uVar2 = ((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar4;
          lVar5 = (ulong)uVar2 * 0x10;
          if (uVar11 != *(ulong *)(lVar12 + lVar5)) {
            if (*(ulong *)(lVar12 + lVar5) == 0xfffffffffffffff8) goto LAB_00684b1c;
            iVar13 = 2;
            uVar8 = (ulong)(uVar2 + 1 & uVar4);
            lVar5 = uVar8 * 0x10;
            uVar14 = *(ulong *)(lVar12 + lVar5);
            while (uVar11 != uVar14) {
              if (uVar14 == 0xfffffffffffffff8) goto LAB_00684b1c;
              uVar2 = (int)uVar8 + iVar13;
              iVar13 = iVar13 + 1;
              uVar8 = (ulong)(uVar2 & uVar4);
              lVar5 = uVar8 * 0x10;
              uVar14 = *(ulong *)(lVar12 + lVar5);
            }
          }
          if (lVar12 + lVar5 != lVar12 + (ulong)uVar3 * 0x10) {
            puVar16 = *(undefined8 **)(lVar12 + lVar5 + 8);
            if (param_2 == lVar9) {
              puVar7 = operator_new(0x58);
              puVar10 = puVar6;
            }
            else {
              puVar7 = operator_new(0x58);
              puVar10 = puVar16;
              puVar16 = puVar6;
            }
            FUN_007089f8(puVar7,param_1,puVar10,puVar16);
            *puVar7 = &PTR_LAB_013a0260;
            *(undefined4 *)(puVar7 + 5) = 0;
            *(undefined4 *)((long)puVar7 + 0x2c) = 8;
            puVar7[4] = puVar7 + 6;
            if (*(int *)(lVar17 + 0x28) != 0) {
              FUN_0067be74(puVar7 + 4,lVar17 + 0x20);
            }
            *puVar7 = &PTR_LAB_013a02e0;
            puVar7[10] = *(undefined8 *)(lVar17 + 0x50);
          }
        }
LAB_00684b1c:
        FUN_0067e86c(&local_c0);
        local_40 = &PTR_LAB_01363f70;
        local_38 = local_b8;
        local_30 = local_b0;
        local_28 = (undefined1 *)CONCAT44(local_28._4_4_,local_a8);
        local_10 = (code *)0x0;
        if (local_90 != (code *)0x0) {
          (*local_90)(auStack_20,auStack_a0,2);
          local_40 = &PTR_LAB_01363f70;
          local_8 = local_88;
          local_10 = local_90;
          if (local_90 != (code *)0x0) {
            (*local_90)(auStack_20,auStack_20,3);
          }
        }
      } while (local_b0 != local_70);
    }
    local_80[0] = &PTR_LAB_01363f70;
    if (local_50 != (code *)0x0) {
      (*local_50)(auStack_60,auStack_60,3);
    }
    local_c0 = &PTR_LAB_01363f70;
    if (local_90 != (code *)0x0) {
      (*local_90)(auStack_a0,auStack_a0,3);
    }
    if (local_d0 != (code *)0x0) {
      (*local_d0)(local_e0,local_e0,3);
      return;
    }
  }
  return;
}

