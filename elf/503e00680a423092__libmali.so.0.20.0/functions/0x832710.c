// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00832710
// address: 0x832710
// body: available
// range: 0x832710-0x832bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x832bc0 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00832710(long *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  undefined1 (*pauVar3) [16];
  undefined8 *puVar4;
  char cVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined1 (*pauVar10) [16];
  long *plVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined1 auVar14 [16];
  long local_160;
  undefined4 local_158;
  long *local_150 [2];
  code *local_140;
  code *local_138;
  undefined1 (*local_130) [16];
  uint local_128;
  undefined4 local_124;
  undefined1 local_120 [48];
  undefined1 *local_f0;
  uint local_e8;
  uint local_e4;
  undefined1 auStack_e0 [64];
  long *local_a0;
  long *local_98;
  uint local_90;
  uint local_8c;
  int local_88;
  long local_80 [16];
  
  local_a0 = local_80;
  local_130 = (undefined1 (*) [16])local_120;
  local_90 = 0x10;
  local_8c = 0;
  local_88 = 0;
  local_e8 = 0;
  local_e4 = 8;
  local_128 = 0;
  local_124 = 3;
  local_f0 = auStack_e0;
  local_98 = local_a0;
  if ((int)param_1[1] == 1) {
    auVar14 = **(undefined1 (**) [16])(*(long *)*param_1 + 0x20);
    goto LAB_008328fc;
  }
  local_140 = (code *)0x0;
  local_150[0] = operator_new(0x18);
  *local_150[0] = (long)&local_a0;
  local_150[0][1] = (long)local_150;
  local_150[0][2] = (long)&local_130;
  plVar11 = (long *)*param_1;
  plVar2 = plVar11 + *(uint *)(param_1 + 1);
  local_138 = FUN_0082ed64;
  local_140 = FUN_0082dcb4;
  for (; plVar11 != plVar2; plVar11 = plVar11 + 1) {
    lVar13 = *plVar11;
    local_160 = lVar13;
    if (local_e4 <= local_e8) {
      FUN_00ffe354(&local_f0,auStack_e0,0,8);
    }
    *(long *)(local_f0 + (ulong)local_e8 * 8) = local_160;
    local_e8 = local_e8 + 1;
    if (local_a0 == local_98) {
      plVar9 = local_a0 + local_8c;
      if (local_a0 == plVar9) {
LAB_00832a94:
        if (local_90 <= local_8c) goto LAB_0083282c;
        *plVar9 = lVar13;
        plVar6 = local_a0 + local_8c;
        local_8c = local_8c + 1;
        goto LAB_0083283c;
      }
      plVar6 = (long *)0x0;
      lVar8 = *local_a0;
      plVar1 = local_a0;
      while (lVar13 != lVar8) {
        if (lVar8 == -2) {
          plVar6 = plVar1;
        }
        plVar1 = plVar1 + 1;
        if (plVar9 == plVar1) {
          if (plVar6 == (long *)0x0) goto LAB_00832a94;
          *plVar6 = lVar13;
          local_88 = local_88 + -1;
          goto LAB_0083283c;
        }
        lVar8 = *plVar1;
      }
    }
    else {
LAB_0083282c:
      plVar6 = (long *)FUN_00ffdf30(&local_a0,lVar13);
LAB_0083283c:
      plVar1 = plVar6;
      if (local_98 == local_a0) {
        plVar9 = local_a0 + local_8c;
      }
      else {
        plVar9 = local_98 + local_90;
      }
    }
    for (; (plVar9 != plVar1 && (*plVar1 + 2U < 2)); plVar1 = plVar1 + 1) {
    }
  }
  while (uVar7 = (ulong)local_e8, local_e8 != 0) {
    local_e8 = local_e8 - 1;
    if (local_140 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (*local_138)(local_150,**(undefined8 **)(*(long *)(local_f0 + uVar7 * 8 + -8) + 0x20),
                 (*(undefined8 **)(*(long *)(local_f0 + uVar7 * 8 + -8) + 0x20))[1]);
  }
  if (local_128 == 0) {
    auVar14._8_8_ = 0;
    auVar14._0_8_ = param_2 + 0x58;
  }
  else {
    if (local_a0 == local_98) {
LAB_00832b28:
      local_8c = 0;
      local_88 = 0;
    }
    else {
      if ((local_90 <= (local_8c - local_88) * 4) || (local_90 < 0x21)) {
        memset(local_98,-1,(ulong)local_90 << 3);
        goto LAB_00832b28;
      }
      FUN_00ffdc60(&local_a0);
    }
    pauVar3 = local_130 + local_128;
    if (local_130 != pauVar3) {
      pauVar10 = local_130;
      do {
        local_160 = *(long *)*pauVar10;
        if (local_e4 <= local_e8) {
          FUN_00ffe354(&local_f0,auStack_e0,0,8);
        }
        pauVar10 = pauVar10 + 1;
        *(long *)(local_f0 + (ulong)local_e8 * 8) = local_160;
        local_e8 = local_e8 + 1;
      } while (pauVar3 != pauVar10);
    }
    puVar12 = (undefined8 *)*param_1;
    puVar4 = puVar12 + *(uint *)(param_1 + 1);
    for (; puVar12 != puVar4; puVar12 = puVar12 + 1) {
      cVar5 = FUN_00831d28(*puVar12,&local_a0,&local_f0,0x2000,1);
      if (cVar5 != '\0') {
        auVar14 = ZEXT816(0);
        goto LAB_008328d0;
      }
    }
    if (local_128 == 1) {
      auVar14 = *local_130;
    }
    else {
      lVar13 = *(long *)*param_1;
      local_160 = *(long *)(lVar13 + 0x40);
      FUN_00620e6c(&local_160);
      local_158 = *(undefined4 *)(lVar13 + 0x3c);
      auVar14 = FUN_007e1d48(param_2,2,&local_160,1,0,local_130,local_128,0);
      if (local_160 != 0) {
        FUN_00ef1b74(&local_160);
      }
    }
  }
LAB_008328d0:
  if (local_140 != (code *)0x0) {
    (*local_140)(local_150,local_150,3);
  }
  if (local_130 != (undefined1 (*) [16])local_120) {
    free(local_130);
  }
LAB_008328fc:
  if (local_f0 != auStack_e0) {
    free(local_f0);
  }
  if (local_a0 != local_98) {
    free(local_98);
  }
  return auVar14;
}

