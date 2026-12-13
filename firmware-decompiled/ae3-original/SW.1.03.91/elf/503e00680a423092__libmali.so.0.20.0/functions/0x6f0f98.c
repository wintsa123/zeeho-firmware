// 功能：功能未能确认；通过 *plVar3 + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: FUN_006f0f98
// address: 0x6f0f98
// body: available
// range: 0x6f0f98-0x6f116b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6f1168 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006f0f98(long param_1,long param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  ulong local_a8;
  undefined **local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  long local_78;
  undefined8 *local_70;
  uint local_68;
  undefined4 local_64;
  undefined8 local_60 [12];
  
  if (*(int *)(param_1 + 0x198) == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("mbs2 instructions not assigned to specific code section",1);
  }
  local_70 = local_60;
  lVar6 = *(long *)(param_1 + 0x100);
  local_78 = *(long *)(param_1 + 0x1b8) + (long)*(int *)(param_1 + 0x198) * 0x178 + 0x18;
  local_64 = 4;
  local_80 = 1;
  local_a0 = &PTR_LAB_013968c0;
  local_68 = 0;
  local_88 = 0;
  local_90 = 0;
  local_98 = 0;
  FUN_0101efd8(&local_a0,0,0,0);
  plVar3 = *(long **)(lVar6 + 0x10);
  uVar7 = (ulong)*(uint *)(*(long *)(param_1 + 0x1b8) + (long)*(int *)(param_1 + 0x198) * 0x178 +
                          0x20);
  (**(code **)(*plVar3 + 0x18))(plVar3,param_2,&local_a0,&local_70,param_3);
  puVar1 = local_70 + (ulong)local_68 * 3;
  for (puVar2 = local_70; puVar2 != puVar1; puVar2 = puVar2 + 3) {
    local_c0 = *puVar2;
    uStack_b8 = puVar2[1];
    lVar6 = *(long *)(param_1 + 0x1b8) + (long)*(int *)(param_1 + 0x198) * 0x178;
    local_b0 = puVar2[2];
    puVar4 = *(undefined8 **)(lVar6 + 0x130);
    local_a8 = uVar7;
    if (puVar4 == *(undefined8 **)(lVar6 + 0x138)) {
      FUN_006f0e88(lVar6 + 0x128,&local_c0);
    }
    else {
      lVar5 = 0;
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = local_c0;
        puVar4[1] = uStack_b8;
        puVar4[2] = local_b0;
        puVar4[3] = uVar7;
        lVar5 = *(long *)(lVar6 + 0x130);
      }
      *(long *)(lVar6 + 0x130) = lVar5 + 0x20;
    }
  }
  if (*(int *)(param_2 + 0xd0) == 0) {
    *(int *)(*(long *)(param_1 + 0x1d0) + (long)*(int *)(param_1 + 0x198) * 4) =
         *(int *)(*(long *)(param_1 + 0x1d0) + (long)*(int *)(param_1 + 0x198) * 4) + 1;
  }
  else {
    *(undefined4 *)(*(long *)(param_1 + 0x1d0) + (long)*(int *)(param_1 + 0x198) * 4) = 0;
  }
  local_a0 = (undefined **)&DAT_013b0710;
  FUN_0101eec8(&local_a0);
  if (local_70 != local_60) {
    free(local_70);
  }
  return;
}

