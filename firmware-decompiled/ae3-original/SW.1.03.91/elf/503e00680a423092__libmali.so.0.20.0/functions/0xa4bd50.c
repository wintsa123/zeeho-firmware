// 功能：功能未能确认；可见对 pthread_once、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_00a4bd50
// address: 0xa4bd50
// body: available
// range: 0xa4bd50-0xa4bf17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x13b69f8 in non-writable block .got.plt, which contains the relocation for _ZSt15__once_callable; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x13b6a08 in non-writable block .got.plt, which contains the relocation for _ZSt11__once_call; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0xa4bed8 to 0x107ce30 std::__throw_system_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a4bd50(undefined8 *param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined **ppuVar5;
  code *pcVar6;
  undefined1 auVar7 [16];
  undefined8 local_10;
  code *local_8;
  
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  param_1[2] = &DAT_013eac10;
  param_1[4] = 0;
  *param_1 = &DAT_013a6e40;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 8;
  puVar4 = malloc(8);
  if (puVar4 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[5] = puVar4;
  *puVar4 = 0;
  param_1[8] = 0;
  param_1[6] = 1;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 8;
  puVar4 = malloc(8);
  if (puVar4 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[8] = puVar4;
  *puVar4 = 0;
  param_1[0xb] = 0;
  param_1[9] = 1;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 8;
  puVar4 = malloc(8);
  if (puVar4 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[0xb] = puVar4;
  param_1[0xc] = 1;
  *param_1 = &PTR_FUN_013a6d50;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0xe] = param_1 + 0x10;
  *(undefined4 *)((long)param_1 + 0x7c) = 0x20;
  param_1[0x70] = param_1 + 0x74;
  param_1[0x71] = param_1 + 0x74;
  *(undefined4 *)(param_1 + 0x72) = 0x20;
  *(undefined4 *)((long)param_1 + 0x394) = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  param_1[0x94] = 0;
  *puVar4 = 0;
  local_10 = FUN_00f01c30();
  uVar1 = tpidr_el0;
  pcVar2 = (code *)PTR_013b69f8;
  auVar7 = (*pcVar2)(&PTR_013b69f8,uVar1);
  pcVar6 = FUN_00735c4c;
  *(undefined8 **)(auVar7._8_8_ + auVar7._0_8_) = &local_10;
  ppuVar5 = &PTR____class_type_info_013b4000;
  pcVar2 = (code *)PTR_013b6a08;
  auVar7 = (*pcVar2)(&PTR_013b6a08);
  *(code **)(auVar7._8_8_ + auVar7._0_8_) = pcVar6;
  local_8 = FUN_00a4b4bc;
  if (ppuVar5[0x155] == (undefined *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = pthread_once((pthread_once_t *)&DAT_013eac08,__once_proxy);
    if (iVar3 == 0) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar3);
}

