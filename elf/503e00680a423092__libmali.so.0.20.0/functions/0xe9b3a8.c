// 功能：功能未能确认；可见对 std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_00e9b3a8
// address: 0xe9b3a8
// body: available
// range: 0xe9b3a8-0xe9b737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe9b734 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e9b3a8(long param_1,long *param_2,undefined8 *param_3,long param_4,byte param_5,
                 uint *param_6,long param_7)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  undefined8 local_90;
  undefined8 *puStack_88;
  long local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long lStack_68;
  long *local_58 [2];
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined8 *local_28;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  long local_8;
  
  if (param_1 == 0) {
    lVar2 = *param_2;
    if (*(char *)(lVar2 + 8) == '\x10') {
      param_1 = *(long *)(**(long **)(lVar2 + 0x10) + 0x18);
    }
    else {
      param_1 = *(long *)(lVar2 + 0x18);
    }
  }
  local_30._0_5_ = CONCAT14((char)param_6[1],(uint)local_30);
  if ((char)param_6[1] != '\0') {
    local_30 = (long *)CONCAT44(local_30._4_4_,*param_6);
  }
  local_58[0] = param_2;
  lVar2 = FUN_00e83a8c(param_1,param_2,param_5,&local_30,param_3,param_4);
  if (lVar2 != 0) {
    return lVar2;
  }
  uVar3 = FUN_00ed321c(param_1,param_3,param_4);
  lVar2 = *local_58[0];
  if (*(char *)(lVar2 + 8) == '\x10') {
    lVar2 = **(long **)(lVar2 + 0x10);
  }
  lVar2 = thunk_FUN_00f09308(uVar3,*(uint *)(lVar2 + 8) >> 8);
  if (*(char *)(*local_58[0] + 8) == '\x10') {
    iVar8 = *(int *)(*local_58[0] + 0x20);
LAB_00e9b4e4:
    if (iVar8 != 0) {
      lVar2 = FUN_00f08c08(lVar2,iVar8);
    }
  }
  else {
    if (param_3 != param_3 + param_4) {
      iVar8 = 0;
      puVar5 = param_3;
      do {
        if (*(char *)(*(long *)*puVar5 + 8) == '\x10') {
          iVar8 = *(int *)(*(long *)*puVar5 + 0x20);
        }
        puVar5 = puVar5 + 1;
      } while (param_3 + param_4 != puVar5);
      goto LAB_00e9b4e4;
    }
    iVar8 = 0;
  }
  if (param_7 == lVar2) {
    return 0;
  }
  uVar1 = param_4 + 1;
  local_48 = (undefined8 *)0x0;
  local_40 = (undefined8 *)0x0;
  local_38 = (undefined8 *)0x0;
  if (0x1fffffffffffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  if (uVar1 != 0) {
    puVar5 = operator_new(uVar1 * 8);
    if (local_48 != (undefined8 *)0x0) {
      operator_delete(local_48);
    }
    local_38 = puVar5 + uVar1;
    local_40 = puVar5;
    if (local_38 != puVar5) {
      *puVar5 = local_58[0];
      local_40 = puVar5 + 1;
      local_48 = puVar5;
      goto LAB_00e9b51c;
    }
  }
  local_48 = local_40;
  FUN_00e91bd4(&local_48,local_58);
LAB_00e9b51c:
  iVar6 = (int)param_4;
  if (iVar6 != 0) {
    if (iVar8 == 0) {
      lVar7 = 0;
      do {
        local_30 = *(long **)((long)param_3 + lVar7);
        if (local_40 == local_38) {
          FUN_00e91bd4(&local_48,&local_30);
        }
        else {
          if (local_40 != (undefined8 *)0x0) {
            *local_40 = local_30;
          }
          local_40 = local_40 + 1;
        }
        lVar7 = lVar7 + 8;
      } while (lVar7 != ((ulong)(iVar6 - 1) + 1) * 8);
    }
    else {
      lVar7 = 0;
      do {
        local_30 = *(long **)((long)param_3 + lVar7);
        if (*(char *)(*local_30 + 8) != '\x10') {
          local_30 = (long *)FUN_00e9822c(iVar8);
        }
        if (local_40 == local_38) {
          FUN_00e91bd4(&local_48,&local_30);
        }
        else {
          if (local_40 != (undefined8 *)0x0) {
            *local_40 = local_30;
          }
          local_40 = local_40 + 1;
        }
        lVar7 = lVar7 + 8;
      } while (lVar7 != ((ulong)(iVar6 - 1) + 1) * 8);
    }
  }
  if (((char)param_6[1] != '\0') && (*param_6 < 0x3f)) {
    param_5 = param_5 | ((char)*param_6 + '\x01') * '\x02';
  }
  local_20 = (long)local_40 - (long)local_48 >> 3;
  local_28 = local_48;
  local_30._0_4_ = (uint)CONCAT11(param_5,0x21);
  local_18 = 0;
  local_10 = 0;
  local_8 = param_1;
  plVar4 = (long *)FUN_00f0e9b0(local_58[0]);
  local_70 = local_10;
  lStack_68 = local_8;
  local_90 = local_30;
  puStack_88 = local_28;
  local_80 = local_20;
  uStack_78 = local_18;
  lVar2 = FUN_00e9a690(*plVar4 + 0x638,lVar2,&local_90);
  if (local_48 != (undefined8 *)0x0) {
    operator_delete(local_48);
  }
  return lVar2;
}

