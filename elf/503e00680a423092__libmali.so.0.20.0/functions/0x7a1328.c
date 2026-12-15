// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_007a1328
// address: 0x7a1328
// body: available
// range: 0x7a1328-0x7a17eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7a17e8 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_007a1328(code *param_1,long param_2)

{
  code **ppcVar1;
  undefined1 **ppuVar2;
  undefined1 **ppuVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  long lVar7;
  undefined1 **ppuVar8;
  long lVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 **ppuVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 *local_290 [2];
  code *local_280;
  code *local_278;
  undefined8 *local_270 [2];
  code *local_260;
  code *local_258;
  code **local_250;
  undefined4 local_248;
  undefined4 local_244;
  code *local_240;
  code *local_238;
  undefined1 **local_1c0;
  uint local_1b8;
  undefined4 local_1b4;
  undefined1 *local_1b0;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined1 auStack_1a0 [128];
  undefined1 *local_120;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 auStack_110 [128];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  lVar9 = *(long *)(param_2 + 0x30);
  local_250 = &local_240;
  local_1c0 = &local_1b0;
  local_1b0 = auStack_1a0;
  local_120 = auStack_110;
  local_90 = auStack_80;
  local_248 = 0;
  local_244 = 8;
  local_1b4 = 3;
  local_1b8 = 3;
  local_1a8 = 0;
  local_1a4 = 8;
  local_118 = 0;
  local_114 = 8;
  local_88 = 0;
  local_84 = 8;
joined_r0x007a13b4:
  if (lVar9 != param_2 + 0x28) {
    do {
      local_250 = (code **)0x0;
      if (lVar9 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0x7a16e0);
        (*pcVar4)();
      }
      cVar5 = *(char *)(lVar9 + -8);
      lVar14 = lVar9 + -0x18;
      if (cVar5 == '7') {
        cVar5 = FUN_007a01f8(*(undefined8 *)(lVar9 + -0x18),&local_250);
        ppuVar2 = local_1c0;
        ppcVar1 = local_250;
        if (cVar5 != '\0') {
          uVar6 = *(uint *)(local_1c0 + 1);
          if (*(uint *)((long)local_1c0 + 0xc) <= uVar6) {
            FUN_007a1218(local_1c0,0);
            uVar6 = *(uint *)(ppuVar2 + 1);
          }
          puVar10 = *ppuVar2 + (ulong)uVar6 * 0x10;
          if (puVar10 != (undefined1 *)0x0) {
            *(code ***)(*ppuVar2 + (ulong)uVar6 * 0x10) = ppcVar1;
            *(long *)(puVar10 + 8) = lVar14;
            uVar6 = *(uint *)(ppuVar2 + 1);
          }
          *(uint *)(ppuVar2 + 1) = uVar6 + 1;
        }
      }
      else if (cVar5 == '8') {
        if ((*(byte *)(lVar9 + -1) >> 6 & 1) == 0) {
          cVar5 = FUN_007a01f8(**(undefined8 **)
                                 (lVar14 + ((ulong)*(uint *)(lVar9 + -4) & 0xfffffff) * -0x18),
                               &local_250);
          ppcVar1 = local_250;
          ppuVar2 = local_1c0;
        }
        else {
          cVar5 = FUN_007a01f8(*(undefined8 *)**(undefined8 **)(lVar9 + -0x20),&local_250);
          ppcVar1 = local_250;
          ppuVar2 = local_1c0;
        }
        local_250 = ppcVar1;
        local_1c0 = ppuVar2;
        if (cVar5 != '\0') {
          uVar6 = *(uint *)(ppuVar2 + 0x13);
          if (*(uint *)((long)ppuVar2 + 0x9c) <= uVar6) {
            FUN_007a1218(ppuVar2 + 0x12,0);
            uVar6 = *(uint *)(ppuVar2 + 0x13);
          }
          puVar10 = ppuVar2[0x12] + (ulong)uVar6 * 0x10;
          if (puVar10 != (undefined1 *)0x0) {
            *(code ***)(ppuVar2[0x12] + (ulong)uVar6 * 0x10) = ppcVar1;
            *(long *)(puVar10 + 8) = lVar14;
            uVar6 = *(uint *)(ppuVar2 + 0x13);
          }
          *(uint *)(ppuVar2 + 0x13) = uVar6 + 1;
        }
      }
      else if ((((cVar5 == 'O') && (lVar7 = *(long *)(lVar9 + -0x30), lVar7 != 0)) &&
               (*(char *)(lVar7 + 0x10) == '\0')) &&
              ((((*(byte *)(lVar7 + 0x21) >> 5 & 1) != 0 && (lVar14 != 0)) &&
               ((*(int *)(lVar7 + 0x24) - 0x5a9U < 2 &&
                (cVar5 = FUN_007a01f8(*(undefined8 *)(lVar9 + -0x18),&local_250),
                ppuVar2 = local_1c0, ppcVar1 = local_250, cVar5 != '\0')))))) goto code_r0x007a1464;
      lVar9 = *(long *)(lVar9 + 8);
      if (param_2 + 0x28 == lVar9) break;
    } while( true );
  }
  ppuVar2 = local_1c0;
  local_280 = (code *)0x0;
  local_290[0] = operator_new(8);
  *local_290[0] = param_1;
  local_278 = FUN_007a0768;
  local_280 = FUN_007a0054;
  uVar6 = *(uint *)(ppuVar2 + 1);
  puVar10 = *ppuVar2;
  if (puVar10 == puVar10 + (ulong)uVar6 * 0x10) {
    uVar13 = 0;
LAB_007a1534:
    (*local_280)(local_290,local_290,3);
  }
  else {
    puVar11 = puVar10;
    while( true ) {
      (*local_278)(local_290,puVar11);
      FUN_00ecdbac(*(undefined8 *)(puVar11 + 8));
      if (puVar10 + (ulong)uVar6 * 0x10 == puVar11 + 0x10) break;
      puVar11 = puVar11 + 0x10;
      if (local_280 == (code *)0x0) goto LAB_007a17e8;
    }
    uVar13 = 1;
    if (local_280 != (code *)0x0) goto LAB_007a1534;
  }
  ppuVar2 = local_1c0;
  local_260 = (code *)0x0;
  local_270[0] = operator_new(8);
  *local_270[0] = param_1;
  uVar6 = *(uint *)(ppuVar2 + 0x25);
  puVar11 = ppuVar2[0x24];
  local_258 = FUN_007a0bc8;
  local_260 = FUN_007a00e0;
  puVar10 = puVar11;
  if (puVar11 == puVar11 + (ulong)uVar6 * 0x10) {
LAB_007a15c8:
    (*local_260)(local_270,local_270,3);
  }
  else {
    while( true ) {
      (*local_258)(local_270,puVar10);
      FUN_00ecdbac(*(undefined8 *)(puVar10 + 8));
      if (puVar11 + (ulong)uVar6 * 0x10 == puVar10 + 0x10) break;
      if (local_260 == (code *)0x0) goto LAB_007a17e8;
      puVar10 = puVar10 + 0x10;
    }
    uVar13 = 1;
    if (local_260 != (code *)0x0) goto LAB_007a15c8;
  }
  ppuVar2 = local_1c0;
  local_240 = (code *)0x0;
  local_250 = operator_new(8);
  *local_250 = param_1;
  local_238 = FUN_007a0310;
  local_240 = FUN_007a016c;
  uVar6 = *(uint *)(ppuVar2 + 0x13);
  puVar11 = ppuVar2[0x12];
  puVar10 = puVar11;
  if (puVar11 != puVar11 + (ulong)uVar6 * 0x10) {
    while( true ) {
      (*local_238)(&local_250,puVar10);
      FUN_00ecdbac(*(undefined8 *)(puVar10 + 8));
      if (puVar11 + (ulong)uVar6 * 0x10 == puVar10 + 0x10) break;
      if (local_240 == (code *)0x0) {
LAB_007a17e8:
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      puVar10 = puVar10 + 0x10;
    }
    uVar13 = 1;
    if (local_240 == (code *)0x0) goto LAB_007a1668;
  }
  (*local_240)(&local_250,&local_250,3);
LAB_007a1668:
  ppuVar3 = local_1c0;
  ppuVar2 = local_1c0 + (ulong)local_1b8 * 0x12;
  while (ppuVar3 != ppuVar2) {
    ppuVar12 = ppuVar2 + -0x12;
    ppuVar8 = ppuVar2 + -0x10;
    ppuVar2 = ppuVar12;
    if ((undefined1 **)*ppuVar12 != ppuVar8) {
      free(*ppuVar12);
    }
  }
  if (local_1c0 != &local_1b0) {
    free(local_1c0);
  }
  return uVar13;
code_r0x007a1464:
  uVar6 = *(uint *)(local_1c0 + 0x25);
  if (*(uint *)((long)local_1c0 + 300) <= uVar6) {
    FUN_007a1218(local_1c0 + 0x24,0);
    uVar6 = *(uint *)(ppuVar2 + 0x25);
  }
  puVar10 = ppuVar2[0x24] + (ulong)uVar6 * 0x10;
  if (puVar10 != (undefined1 *)0x0) {
    *(code ***)(ppuVar2[0x24] + (ulong)uVar6 * 0x10) = ppcVar1;
    *(long *)(puVar10 + 8) = lVar14;
    uVar6 = *(uint *)(ppuVar2 + 0x25);
  }
  *(uint *)(ppuVar2 + 0x25) = uVar6 + 1;
  lVar9 = *(long *)(lVar9 + 8);
  goto joined_r0x007a13b4;
}

