// 功能：功能未能确认；可见对 pthread_once、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_00c1127c
// address: 0xc1127c
// body: available
// range: 0xc1127c-0xc11473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x13b69f8 in non-writable block .got.plt, which contains the relocation for _ZSt15__once_callable; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x13b6a08 in non-writable block .got.plt, which contains the relocation for _ZSt11__once_call; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0xc11470 to 0x107ce30 std::__throw_system_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00c1127c(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5,undefined8 *param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined **ppuVar6;
  code *pcVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 local_30;
  code *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  uVar1 = *param_6;
  uVar2 = param_6[1];
  local_10 = (code *)param_6[2];
  uVar9 = param_6[3];
  param_6[3] = local_8;
  *param_6 = local_20;
  param_6[1] = uStack_18;
  param_6[2] = 0;
  local_20 = uVar1;
  uStack_18 = uVar2;
  local_8 = uVar9;
  puVar5 = operator_new(0x58);
  puVar5[1] = 0;
  puVar5[2] = &DAT_013f3060;
  puVar5[4] = 0;
  *(undefined4 *)(puVar5 + 3) = 3;
  *puVar5 = &PTR_FUN_013ab260;
  *(undefined4 *)(puVar5 + 5) = 1;
  *(undefined1 *)((long)puVar5 + 0x2e) = 1;
  *(undefined1 *)((long)puVar5 + 0x2c) = 0;
  *(undefined1 *)((long)puVar5 + 0x2d) = 0;
  *(undefined1 *)((long)puVar5 + 0x2f) = 0;
  puVar5[6] = 0;
  uVar1 = puVar5[7];
  uVar2 = puVar5[8];
  puVar5[7] = local_20;
  puVar5[8] = uStack_18;
  uVar9 = puVar5[10];
  puVar5[9] = local_10;
  puVar5[10] = local_8;
  local_10 = (code *)0x0;
  local_20 = uVar1;
  uStack_18 = uVar2;
  local_8 = uVar9;
  local_30 = FUN_00f01c30();
  uVar1 = tpidr_el0;
  puVar8 = &local_30;
  pcVar3 = (code *)PTR_013b69f8;
  auVar10 = (*pcVar3)(&PTR_013b69f8,uVar1);
  ppuVar6 = &PTR____class_type_info_013b4000;
  *(undefined8 **)(auVar10._8_8_ + auVar10._0_8_) = puVar8;
  pcVar7 = FUN_00735c4c;
  pcVar3 = (code *)PTR_013b6a08;
  auVar10 = (*pcVar3)(&PTR_013b6a08);
  *(code **)(auVar10._8_8_ + auVar10._0_8_) = pcVar7;
  local_28 = FUN_00c10384;
  if (ppuVar6[0x155] == (undefined *)0x0) {
    iVar4 = -1;
  }
  else {
    iVar4 = pthread_once((pthread_once_t *)&DAT_013f31d8,__once_proxy);
    if (iVar4 == 0) {
      if (DAT_013f31e8 != 0) {
        param_1 = DAT_013f3278;
      }
      *(undefined4 *)(puVar5 + 5) = param_1;
      if (DAT_013f3128 != 0) {
        param_2 = DAT_013f31b8;
      }
      *(undefined1 *)((long)puVar5 + 0x2c) = param_2;
      if (DAT_013f32a0 != 0) {
        param_3 = DAT_013f3330;
      }
      *(undefined1 *)((long)puVar5 + 0x2d) = param_3;
      if (DAT_013f3070 != 0) {
        param_4 = DAT_013f3100;
      }
      *(undefined1 *)((long)puVar5 + 0x2e) = param_4;
      if (DAT_013f3358 != 0) {
        param_5 = DAT_013f33e8;
      }
      *(undefined1 *)((long)puVar5 + 0x2f) = param_5;
      if (local_10 != (code *)0x0) {
        (*local_10)(&local_20,&local_20,3);
      }
      return puVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar4);
}

