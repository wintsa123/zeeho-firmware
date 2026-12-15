// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00c6fc98
// address: 0xc6fc98
// body: available
// range: 0xc6fc98-0xc70057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc70054 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00c6fc98(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  ushort uVar4;
  code *pcVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  undefined1 auStack_d8 [16];
  undefined1 local_c8;
  undefined1 local_c7;
  long local_c0 [2];
  undefined1 local_b0;
  undefined1 local_af;
  long local_a8 [2];
  undefined1 local_98;
  undefined1 local_97;
  uint *local_90;
  uint local_88;
  undefined4 local_84;
  uint local_80 [32];
  
  plVar9 = *(long **)(param_2 + -0x18);
  if (plVar9 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0xc6fe20);
    (*pcVar5)();
  }
  lVar8 = *plVar9;
  if (*(char *)(lVar8 + 8) == '\x10') {
    lVar8 = **(long **)(lVar8 + 0x10);
  }
  uVar3 = *(uint *)(lVar8 + 8);
  local_90 = local_80;
  local_88 = 0;
  local_84 = 8;
  if ((*(long *)(param_2 + 0x30) != 0) || (*(short *)(param_2 + 0x12) < 0)) {
    FUN_00ef2900(param_2,&local_90);
  }
  plVar10 = (long *)*param_1;
  lVar8 = thunk_FUN_00f09308(*param_3,uVar3 >> 8);
  local_c8 = 1;
  local_c7 = 1;
  if (lVar8 == *plVar9) {
LAB_00c6fe4c:
    plVar6 = plVar9;
  }
  else if (*(byte *)(plVar9 + 2) < 0x11) {
    plVar6 = (long *)FUN_00e9acd4(0x30,plVar9,lVar8,0);
    plVar9 = (long *)FUN_00d82e4c(plVar6,plVar10[0xc],0);
    if (plVar9 != (long *)0x0) goto LAB_00c6fe4c;
  }
  else {
    local_b0 = 1;
    local_af = 1;
    plVar6 = (long *)FUN_00ed54bc(0x30,plVar9,lVar8,local_c0,0);
    plVar9 = (long *)plVar10[2];
    if (plVar10[1] != 0) {
      FUN_00e7cee0(plVar10[1] + 0x28,plVar6);
      if (plVar6 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xc70040);
        _DAT_00000008 = plVar9;
        (*pcVar5)();
      }
      lVar8 = *plVar9;
      plVar6[4] = (long)plVar9;
      plVar6[3] = lVar8;
      *(long **)(lVar8 + 8) = plVar6 + 3;
      *plVar9 = (long)(plVar6 + 3);
    }
    FUN_00f115ec(plVar6,auStack_d8,1);
    if (plVar10[10] == 0) goto LAB_00c70054;
    (*(code *)plVar10[0xb])(plVar10 + 8,plVar6);
    lVar8 = *plVar10;
    plVar9 = plVar6;
    if (lVar8 == 0) goto LAB_00c6fe4c;
    plVar9 = plVar6 + 6;
    local_a8[0] = lVar8;
    FUN_00ef4498(local_a8,lVar8,2);
    if (plVar9 == local_a8) {
      if (local_a8[0] != 0) {
        FUN_00ef1b74(local_a8);
      }
    }
    else {
      if (plVar6[6] != 0) {
        FUN_00ef1b74(plVar9);
      }
      plVar6[6] = local_a8[0];
      if (local_a8[0] != 0) {
        FUN_00ef4ba0(local_a8,local_a8[0],plVar9);
      }
    }
  }
  uVar4 = *(ushort *)(param_2 + 0x12);
  lVar8 = FUN_00f0bbf8(0x40,2);
  FUN_00ed2c5c(lVar8,param_3,plVar6,uVar4 & 1,0);
  local_98 = 1;
  local_97 = 1;
  plVar9 = (long *)plVar10[2];
  if (plVar10[1] != 0) {
    FUN_00e7cee0(plVar10[1] + 0x28,lVar8);
    lVar7 = *plVar9;
    *(long *)(lVar8 + 0x18) = lVar7;
    *(long **)(lVar8 + 0x20) = plVar9;
    *(long *)(lVar7 + 8) = lVar8 + 0x18;
    *plVar9 = lVar8 + 0x18;
  }
  FUN_00f115ec(lVar8,local_a8,1);
  if (plVar10[10] != 0) {
    (*(code *)plVar10[0xb])(plVar10 + 8,lVar8);
    lVar7 = *plVar10;
    if (lVar7 != 0) {
      plVar9 = (long *)(lVar8 + 0x30);
      local_c0[0] = lVar7;
      FUN_00ef4498(local_c0,lVar7,2);
      if (plVar9 == local_c0) {
        if (local_c0[0] != 0) {
          FUN_00ef1b74(plVar9);
        }
      }
      else {
        if (*(long *)(lVar8 + 0x30) != 0) {
          FUN_00ef1b74(plVar9);
        }
        *(long *)(lVar8 + 0x30) = local_c0[0];
        if (local_c0[0] != 0) {
          FUN_00ef4ba0(local_c0,local_c0[0],plVar9);
        }
      }
    }
    FUN_00ed2c88(lVar8,(1 << ((ulong)(uVar4 >> 1) & 0x1f)) >> 1);
    uVar4 = *(ushort *)(param_2 + 0x12);
    puVar2 = local_90 + (ulong)local_88 * 4;
    *(undefined1 *)(lVar8 + 0x38) = *(undefined1 *)(param_2 + 0x38);
    *(ushort *)(lVar8 + 0x12) =
         *(ushort *)(lVar8 + 0x12) & 0x7c7f | (uVar4 >> 7 & 7) << 7 |
         *(ushort *)(lVar8 + 0x12) & 0x8000;
    for (puVar1 = local_90; puVar1 != puVar2; puVar1 = puVar1 + 4) {
      switch(*puVar1) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 5:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0x19:
        FUN_00efbf54(lVar8,*puVar1,*(undefined8 *)(puVar1 + 2));
      }
    }
    if (local_90 != local_80) {
      free(local_90);
    }
    return lVar8;
  }
LAB_00c70054:
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_function_call();
}

