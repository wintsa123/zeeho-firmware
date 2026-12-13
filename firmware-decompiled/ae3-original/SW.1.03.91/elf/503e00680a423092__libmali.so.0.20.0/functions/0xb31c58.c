// 功能：功能未能确认；可见对 std::string::string、std::string::insert 的调用。
// rea decompile_all
// name: FUN_00b31c58
// address: 0xb31c58
// body: available
// range: 0xb31c58-0xb32023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb32020 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b31c58(long param_1,long *param_2,char param_3,char param_4)

{
  long *plVar1;
  ulong uVar2;
  int iVar3;
  undefined1 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  code *pcVar10;
  undefined1 auVar11 [16];
  allocator aaStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 *local_20;
  long local_18;
  undefined1 *local_10;
  long local_8;
  
  lVar8 = param_2[2];
  if ((lVar8 == *(long *)(param_1 + 0x30)) &&
     (iVar3 = *(int *)(param_1 + 0x54), *(int *)(param_1 + 0x54) = iVar3 + 1,
     iVar3 == *(int *)(param_1 + 0x50))) {
    *(undefined1 *)(param_1 + 0x70) = 1;
    if (lVar8 != *(long *)(param_1 + 0x40)) goto LAB_00b31d1c;
LAB_00b31e34:
    iVar3 = *(int *)(param_1 + 100);
    *(int *)(param_1 + 100) = iVar3 + 1;
    if (iVar3 != *(int *)(param_1 + 0x60)) goto LAB_00b31c98;
    *(undefined1 *)(param_1 + 0x71) = 1;
LAB_00b31ca0:
    (**(code **)(*param_2 + 8))(param_2);
  }
  else {
    if (lVar8 == *(long *)(param_1 + 0x40)) goto LAB_00b31e34;
LAB_00b31c98:
    if (*(char *)(param_1 + 0x70) == '\0') goto LAB_00b31ca0;
LAB_00b31d1c:
    if (*(char *)(param_1 + 0x71) != '\0') goto LAB_00b31ca0;
    local_20 = &DAT_0140e830;
    if ((*(char *)(param_1 + 0x72) != '\0') && ((param_4 != '\0' || (param_3 != '\0')))) {
      std::string::string((string *)&local_18,"After ",aaStack_30);
      auVar11 = (**(code **)(*param_2 + 0x10))(param_2);
      if (auVar11._0_8_ == (char *)0x0) {
        local_10 = &DAT_0140e830;
      }
      else {
        std::string::string((string *)&local_10,auVar11._0_8_,auVar11._8_8_,(allocator *)&local_8);
      }
      uVar2 = *(ulong *)(local_18 + -0x18) + *(long *)(local_10 + -0x18);
      if ((*(ulong *)(local_18 + -0x10) < uVar2) && (uVar2 <= *(ulong *)(local_10 + -0x10))) {
        plVar9 = (long *)std::string::insert((string *)&local_10,0,(string *)&local_18,0,
                                             *(ulong *)(local_18 + -0x18));
      }
      else {
        plVar9 = (long *)std::string::append((string *)&local_18,(string *)&local_10);
      }
      local_8 = *plVar9;
      *plVar9 = (long)&DAT_0140e830;
      std::string::swap((string *)&local_20,(string *)&local_8);
      if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00b300ac((undefined8 *)(local_8 + -0x18),auStack_28);
      }
      if ((undefined8 *)(local_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00b300ac(local_10 + -0x18,(string *)&local_8);
      }
      if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00b300ac((undefined8 *)(local_18 + -0x18),(string *)&local_8);
      }
    }
    (**(code **)(**(long **)(param_1 + 0x28) + 0x10))(*(long **)(param_1 + 0x28),param_2);
    if (*(char *)(param_1 + 0x72) != '\0') {
      if ((param_4 != '\0') && ((*(byte *)(*(long *)(param_1 + 0x78) + 0x298) & 1) != 0)) {
        plVar9 = *(long **)(param_1 + 0x28);
        pcVar10 = *(code **)(*plVar9 + 0x10);
        uVar6 = thunk_FUN_010210a8();
        uVar6 = FUN_00a58a4c(uVar6,&local_20);
        (*pcVar10)(plVar9,uVar6);
      }
      if ((param_3 != '\0') && (DAT_013f05d0 == 1)) {
        plVar9 = *(long **)(param_1 + 0x28);
        pcVar10 = *(code **)(*plVar9 + 0x10);
        uVar6 = FUN_00a98610(&local_20);
        (*pcVar10)(plVar9,uVar6);
      }
    }
    plVar9 = *(long **)(*(long *)(param_1 + 0x80) + 0x18);
    plVar1 = plVar9 + (ulong)*(uint *)(*(long *)(param_1 + 0x80) + 0x20) * 4;
    for (; plVar9 != plVar1; plVar9 = plVar9 + 4) {
      while( true ) {
        lVar7 = plVar9[1];
        lVar5 = plVar9[3];
        uVar4 = *(undefined1 *)((long)plVar9 + 0x19);
        if (lVar8 != *plVar9) break;
        if ((char)plVar9[2] == '\0') {
          lVar7 = FUN_00f01568(lVar7);
        }
        plVar9 = plVar9 + 4;
        FUN_00b31c58(param_1,lVar7,(char)lVar5,uVar4);
        if (plVar1 == plVar9) goto LAB_00b31dcc;
      }
    }
LAB_00b31dcc:
    if ((undefined8 *)(local_20 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00b300ac(local_20 + -0x18,&local_8);
    }
  }
  if ((lVar8 == *(long *)(param_1 + 0x48)) &&
     (iVar3 = *(int *)(param_1 + 0x6c), *(int *)(param_1 + 0x6c) = iVar3 + 1,
     iVar3 == *(int *)(param_1 + 0x68))) {
    *(undefined1 *)(param_1 + 0x71) = 1;
    if (lVar8 != *(long *)(param_1 + 0x38)) goto LAB_00b31cd0;
LAB_00b31e84:
    iVar3 = *(int *)(param_1 + 0x5c);
    *(int *)(param_1 + 0x5c) = iVar3 + 1;
    if (iVar3 == *(int *)(param_1 + 0x58)) {
      *(undefined1 *)(param_1 + 0x70) = 1;
      return;
    }
  }
  else if (lVar8 == *(long *)(param_1 + 0x38)) goto LAB_00b31e84;
  if (*(char *)(param_1 + 0x71) == '\0') {
    return;
  }
LAB_00b31cd0:
  if (*(char *)(param_1 + 0x70) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Cannot stop compilation after pass that is not run",1);
  }
  return;
}

