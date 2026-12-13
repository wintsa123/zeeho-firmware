// 功能：功能未能确认；通过 lVar6 + 0x58 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0070adc8
// address: 0x70adc8
// body: available
// range: 0x70adc8-0x70b46b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x70b468 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0070adc8(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined **ppuVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  code *pcVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined *puVar11;
  undefined **ppuVar12;
  undefined **ppuVar13;
  undefined8 *puVar14;
  int local_11c;
  long *local_e0 [2];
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
  
  puVar10 = (undefined8 *)*param_2;
  puVar14 = (undefined8 *)param_2[1];
  if (puVar10 == puVar14) {
    lVar6 = *param_1;
  }
  else {
    lVar6 = *param_1;
    do {
      while (ppuVar13 = (undefined **)*puVar10,
            (*(ulong *)(param_1[9] + (ulong)(*(uint *)(ppuVar13 + 2) >> 6) * 8) >>
             (*(uint *)(ppuVar13 + 2) & 0x3f) & 1) != 0) {
LAB_0070ae14:
        puVar10 = puVar10 + 1;
        if (puVar14 == puVar10) goto LAB_0070aec4;
      }
      if (*(code **)(lVar6 + 0x58) == FUN_0067cc6c) {
        puVar7 = (undefined8 *)param_1[0x13];
        local_40 = ppuVar13;
        if (puVar7 == (undefined8 *)param_1[0x14]) {
          FUN_0067cb90(param_1 + 0x12,&local_40);
        }
        else {
          lVar6 = 0;
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = ppuVar13;
            lVar6 = param_1[0x13];
          }
          param_1[0x13] = lVar6 + 8;
        }
      }
      else {
        (**(code **)(lVar6 + 0x58))(param_1,ppuVar13);
      }
      uVar1 = *(uint *)(ppuVar13 + 2) >> 6;
      *(ulong *)(param_1[3] + (ulong)uVar1 * 8) =
           *(ulong *)(param_1[3] + (ulong)uVar1 * 8) | 1L << (*(uint *)(ppuVar13 + 2) & 0x3f);
      lVar6 = *param_1;
      if (*(code **)(lVar6 + 0x20) == (code *)&LAB_00677314) goto LAB_0070ae14;
      puVar10 = puVar10 + 1;
      (**(code **)(lVar6 + 0x20))(param_1,ppuVar13);
      lVar6 = *param_1;
    } while (puVar14 != puVar10);
  }
LAB_0070aec4:
  pcVar8 = *(code **)(lVar6 + 0x50);
  local_11c = 0;
  if (pcVar8 != (code *)&LAB_00677348) goto LAB_0070af64;
LAB_0070aefc:
  if (param_1[0x12] == param_1[0x13]) {
LAB_0070af78:
    if (*(code **)(lVar6 + 0x40) == (code *)&LAB_00677344) {
      return local_11c;
    }
    (**(code **)(lVar6 + 0x40))(param_1);
    return local_11c;
  }
  do {
    if (*(code **)(lVar6 + 0x60) == (code *)&LAB_0067735c) {
      ppuVar13 = *(undefined ***)(param_1[0x13] + -8);
      param_1[0x13] = (long)(param_1[0x13] + -8);
    }
    else {
      ppuVar13 = (undefined **)(**(code **)(lVar6 + 0x60))(param_1);
    }
    uVar1 = *(uint *)(ppuVar13 + 2) & 0x3f;
    uVar2 = *(uint *)(ppuVar13 + 2) >> 6;
    if ((*(ulong *)(param_1[9] + (ulong)uVar2 * 8) >> uVar1 & 1) == 0) {
      *(ulong *)(param_1[6] + (ulong)uVar2 * 8) =
           *(ulong *)(param_1[6] + (ulong)uVar2 * 8) | 1L << uVar1;
      if (*(code **)(*param_1 + 0x30) != (code *)&LAB_0067731c) {
        (**(code **)(*param_1 + 0x30))(param_1,ppuVar13);
      }
      FUN_007098fc(param_1,ppuVar13);
      lVar6 = param_1[2];
      local_30 = (code *)0x0;
      ppuVar4 = operator_new(8);
      *ppuVar4 = (undefined *)param_1;
      local_30 = FUN_007082b0;
      ppuVar12 = ppuVar13 + 3;
      local_28 = &LAB_007081b0;
      local_d0 = (code *)0x0;
      local_40 = ppuVar4;
      local_e0[0] = operator_new(8);
      *local_e0[0] = (long)*ppuVar4;
      local_c8 = local_28;
      local_d0 = local_30;
      if (local_30 == (code *)0x0) {
        puVar11 = *ppuVar12;
        local_30 = (code *)0x0;
      }
      else {
        (*local_30)(&local_40,&local_40,3);
        puVar11 = *ppuVar12;
        local_30 = (code *)0x0;
        if (local_d0 != (code *)0x0) {
          (*local_d0)(&local_40,local_e0,2);
          local_28 = local_c8;
          local_30 = local_d0;
        }
      }
      FUN_0070aa28(&local_c0,ppuVar13,puVar11,(int)lVar6,&local_40);
      if (local_30 != (code *)0x0) {
        (*local_30)(&local_40,&local_40,3);
      }
      uVar1 = *(uint *)(ppuVar13 + 4);
      puVar11 = *ppuVar12;
      local_30 = (code *)0x0;
      if (local_d0 != (code *)0x0) {
        (*local_d0)(&local_40,local_e0,2);
        local_28 = local_c8;
        local_30 = local_d0;
      }
      FUN_0070aa28(local_80,ppuVar13,puVar11 + (ulong)uVar1 * 8,(int)lVar6,&local_40);
      if (local_30 != (code *)0x0) {
        (*local_30)(&local_40,&local_40,3);
      }
      if (local_b0 != local_70) {
        do {
          ppuVar4 = *(undefined ***)(*(long *)local_b0 + 0x10);
          ppuVar12 = *(undefined ***)(*(long *)local_b0 + 0x18);
          if (ppuVar13 != ppuVar4) {
            if (ppuVar13 != ppuVar12) {
                    /* WARNING: Subroutine does not return */
              FUN_00fec334("No other for such node",1);
            }
            ppuVar12 = ppuVar4;
          }
          uVar2 = *(uint *)(ppuVar12 + 2);
          uVar9 = (ulong)(uVar2 >> 6);
          uVar1 = uVar2 & 0x3f;
          if ((*(ulong *)(param_1[9] + uVar9 * 8) >> uVar1 & 1) == 0) {
            uVar5 = *(ulong *)(param_1[3] + uVar9 * 8);
            if (((uVar5 >> uVar1 & 1) == 0) && (*(int *)(param_1[0xf] + (ulong)uVar2 * 4) == 0)) {
              *(ulong *)(param_1[3] + uVar9 * 8) = uVar5 | 1L << uVar1;
              lVar6 = *param_1;
              if (*(code **)(lVar6 + 0x28) != (code *)&LAB_00677318) {
                (**(code **)(lVar6 + 0x28))(param_1);
                lVar6 = *param_1;
              }
              if (*(code **)(lVar6 + 0x20) != (code *)&LAB_00677314) {
                (**(code **)(lVar6 + 0x20))(param_1,ppuVar12);
                lVar6 = *param_1;
              }
              if (*(code **)(lVar6 + 0x58) == FUN_0067cc6c) {
                puVar10 = (undefined8 *)param_1[0x13];
                if (puVar10 == (undefined8 *)param_1[0x14]) {
                  local_40 = ppuVar12;
                  FUN_0067cb90(param_1 + 0x12,&local_40);
                }
                else {
                  lVar6 = 0;
                  if (puVar10 != (undefined8 *)0x0) {
                    *puVar10 = ppuVar12;
                    lVar6 = param_1[0x13];
                  }
                  param_1[0x13] = lVar6 + 8;
                  local_40 = ppuVar12;
                }
              }
              else {
                (**(code **)(lVar6 + 0x58))(param_1,ppuVar12);
              }
            }
          }
          FUN_0070a8a4(&local_c0);
          local_40 = &PTR_LAB_013842b0;
          local_38 = local_b8;
          local_30 = local_b0;
          local_28 = (undefined1 *)CONCAT44(local_28._4_4_,local_a8);
          local_10 = (code *)0x0;
          if (local_90 != (code *)0x0) {
            (*local_90)(auStack_20,auStack_a0,2);
            local_40 = &PTR_LAB_013842b0;
            local_8 = local_88;
            local_10 = local_90;
            if (local_90 != (code *)0x0) {
              (*local_90)(auStack_20,auStack_20,3);
            }
          }
        } while (local_b0 != local_70);
      }
      local_80[0] = &PTR_LAB_013842b0;
      if (local_50 != (code *)0x0) {
        (*local_50)(auStack_60,auStack_60,3);
      }
      local_c0 = &PTR_LAB_013842b0;
      if (local_90 != (code *)0x0) {
        (*local_90)(auStack_a0,auStack_a0,3);
      }
      puVar10 = (undefined8 *)param_1[0xd];
      local_40 = ppuVar13;
      if (puVar10 == (undefined8 *)param_1[0xe]) {
        FUN_0067cb90(param_1 + 0xc,&local_40);
      }
      else {
        lVar6 = 0;
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = ppuVar13;
          lVar6 = param_1[0xd];
        }
        param_1[0xd] = lVar6 + 8;
      }
      if (*(code **)(*param_1 + 0x38) != (code *)&LAB_00677320) {
        (**(code **)(*param_1 + 0x38))(param_1,ppuVar13);
      }
      local_11c = local_11c + 1;
      if (local_d0 == (code *)0x0) goto LAB_0070af4c;
      (*local_d0)(local_e0,local_e0,3);
      lVar6 = *param_1;
    }
    else {
LAB_0070af4c:
      lVar6 = *param_1;
    }
    pcVar8 = *(code **)(lVar6 + 0x50);
    if (pcVar8 == (code *)&LAB_00677348) goto LAB_0070aefc;
LAB_0070af64:
    cVar3 = (*pcVar8)(param_1);
    lVar6 = *param_1;
    if (cVar3 != '\0') goto LAB_0070af78;
  } while( true );
}

