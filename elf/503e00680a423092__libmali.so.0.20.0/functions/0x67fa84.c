// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_0067fa84
// address: 0x67fa84
// body: available
// range: 0x67fa84-0x67fe17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x67fe14 to 0x677920 FUN_00677920 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0067fa84(long param_1,long param_2)

{
  long *plVar1;
  undefined4 uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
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
  
  local_30 = (code *)0x0;
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  local_40 = operator_new(1);
  plVar1 = (long *)(param_2 + 0x18);
  local_28 = &LAB_00677558;
  local_30 = FUN_00677ae4;
  local_d0 = (code *)0x0;
  local_e0[0] = operator_new(1);
  local_c8 = local_28;
  local_d0 = local_30;
  if (local_30 == (code *)0x0) {
    lVar6 = *plVar1;
    local_30 = (code *)0x0;
  }
  else {
    (*local_30)(&local_40,&local_40,3);
    lVar6 = *plVar1;
    local_30 = (code *)0x0;
    if (local_d0 != (code *)0x0) {
      (*local_d0)(&local_40,local_e0,2);
      local_28 = local_c8;
      local_30 = local_d0;
    }
  }
  FUN_0067f970(&local_c0,param_2,lVar6,uVar2,&local_40);
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  uVar3 = *(uint *)(param_2 + 0x20);
  lVar6 = *plVar1;
  local_30 = (code *)0x0;
  if (local_d0 != (code *)0x0) {
    (*local_d0)(&local_40,local_e0,2);
    local_28 = local_c8;
    local_30 = local_d0;
  }
  FUN_0067f970(local_80,param_2,lVar6 + (ulong)uVar3 * 8,uVar2,&local_40);
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  if (local_b0 != local_70) {
    do {
      lVar6 = *(long *)(*(long *)local_b0 + 0x10);
      lVar5 = *(long *)(*(long *)local_b0 + 0x18);
      if (local_b8 == lVar6) {
        uVar3 = *(uint *)(lVar5 + 0x10);
        uVar4 = 1L << (uVar3 & 0x3f) &
                *(ulong *)(*(long *)(param_1 + 200) + (ulong)(uVar3 >> 6) * 8);
      }
      else {
        if (local_b8 != lVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_00677920();
        }
        uVar3 = *(uint *)(lVar6 + 0x10);
        uVar4 = 1L << (uVar3 & 0x3f) &
                *(ulong *)(*(long *)(param_1 + 200) + (ulong)(uVar3 >> 6) * 8);
      }
      if (uVar4 != 0) {
        local_80[0] = &PTR_LAB_01363fd0;
        if (local_50 != (code *)0x0) {
          (*local_50)(auStack_60,auStack_60,3);
        }
        local_c0 = &PTR_LAB_01363fd0;
        if (local_90 != (code *)0x0) {
          (*local_90)(auStack_a0,auStack_a0,3);
        }
        if (local_d0 != (code *)0x0) {
          (*local_d0)(local_e0,local_e0,3);
        }
        return 1;
      }
      FUN_0067f820(&local_c0);
      local_40 = &PTR_LAB_01363fd0;
      local_38 = local_b8;
      local_30 = local_b0;
      local_28 = (undefined1 *)CONCAT44(local_28._4_4_,local_a8);
      local_10 = (code *)0x0;
      if (local_90 != (code *)0x0) {
        (*local_90)(auStack_20,auStack_a0,2);
        local_40 = &PTR_LAB_01363fd0;
        local_8 = local_88;
        local_10 = local_90;
        if (local_90 != (code *)0x0) {
          (*local_90)(auStack_20,auStack_20,3);
        }
      }
    } while (local_b0 != local_70);
  }
  local_80[0] = &PTR_LAB_01363fd0;
  if (local_50 != (code *)0x0) {
    (*local_50)(auStack_60,auStack_60,3);
  }
  local_c0 = &PTR_LAB_01363fd0;
  if (local_90 != (code *)0x0) {
    (*local_90)(auStack_a0,auStack_a0,3);
  }
  if (local_d0 != (code *)0x0) {
    (*local_d0)(local_e0,local_e0,3);
  }
  return 0;
}

