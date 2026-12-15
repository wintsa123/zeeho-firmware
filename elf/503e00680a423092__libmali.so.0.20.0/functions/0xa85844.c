// 功能：功能未能确认；可见对 pthread_once、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_00a85844
// address: 0xa85844
// body: available
// range: 0xa85844-0xa85a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x13b69f8 in non-writable block .got.plt, which contains the relocation for _ZSt15__once_callable; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x13b6a08 in non-writable block .got.plt, which contains the relocation for _ZSt11__once_call; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0xa85a50 to 0x107ce30 std::__throw_system_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00a85844(void)

{
  undefined8 uVar1;
  code *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined **ppuVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 local_10;
  code *local_8;
  
  puVar4 = operator_new(0xb0);
  *puVar4 = &PTR_FUN_013856a0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[6] = 0;
  pvVar5 = operator_new(0x80);
  FUN_00aca188();
  puVar4[7] = pvVar5;
  puVar4[9] = 0;
  puVar4[0xc] = 0;
  puVar4[10] = &DAT_013eb328;
  *(undefined4 *)(puVar4 + 0xb) = 3;
  puVar4[0xd] = 0;
  puVar4[0xe] = 0;
  puVar4[8] = &DAT_013a6e40;
  *(undefined4 *)(puVar4 + 0xf) = 8;
  puVar6 = malloc(8);
  if (puVar6 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  puVar4[0xd] = puVar6;
  puVar4[0xe] = 1;
  *puVar6 = 0;
  puVar4[0x10] = 0;
  puVar4[0x11] = 0;
  *(undefined4 *)(puVar4 + 0x12) = 8;
  puVar6 = malloc(8);
  if (puVar6 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  puVar4[0x10] = puVar6;
  puVar4[0x11] = 1;
  *puVar6 = 0;
  puVar4[0x13] = 0;
  puVar4[0x14] = 0;
  *(undefined4 *)(puVar4 + 0x15) = 8;
  puVar6 = malloc(8);
  if (puVar6 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  puVar4[0x13] = puVar6;
  puVar4[0x14] = 1;
  *puVar6 = 0;
  *puVar4 = &PTR_FUN_013a7b50;
  puVar4[8] = &PTR_LAB_013a7b90;
  local_10 = FUN_00f01c30();
  uVar1 = tpidr_el0;
  pcVar2 = (code *)PTR_013b69f8;
  auVar8 = (*pcVar2)(&PTR_013b69f8,uVar1);
  ppuVar7 = &PTR____class_type_info_013b4000;
  *(undefined8 **)(auVar8._8_8_ + auVar8._0_8_) = &local_10;
  pcVar2 = (code *)PTR_013b6a08;
  auVar9 = (*pcVar2)(&PTR_013b6a08);
  *(code **)(auVar9._8_8_ + auVar9._0_8_) = FUN_00735c4c;
  local_8 = FUN_00a82ae0;
  if (ppuVar7[0x155] == (undefined *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = pthread_once((pthread_once_t *)&DAT_013eb788,__once_proxy);
    if (iVar3 == 0) {
      *puVar4 = &PTR_FUN_013a7960;
      puVar4[8] = &PTR_LAB_013a79a0;
      local_10 = FUN_00f01c30();
      *(undefined8 **)(auVar8._8_8_ + auVar8._0_8_) = &local_10;
      local_8 = FUN_00a82b98;
      *(code **)(auVar9._8_8_ + auVar9._0_8_) = FUN_00735c4c;
      iVar3 = pthread_once((pthread_once_t *)&DAT_013eb878,__once_proxy);
      if (iVar3 == 0) {
        return puVar4 + 8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar3);
}

