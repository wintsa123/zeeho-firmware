// 功能：功能未能确认；可见对 std::string::string、pthread_once 的调用。
// rea decompile_all
// name: FUN_00a98610
// address: 0xa98610
// body: available
// range: 0xa98610-0xa98817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x13b69f8 in non-writable block .got.plt, which contains the relocation for _ZSt15__once_callable; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x13b6a08 in non-writable block .got.plt, which contains the relocation for _ZSt11__once_call; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0xa987ac to 0x107ce30 std::__throw_system_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00a98610(string *param_1)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  code *pcVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined **ppuVar9;
  code *pcVar10;
  undefined1 auVar11 [16];
  undefined1 *local_18;
  undefined8 local_10;
  code *local_8;
  
  std::string::string((string *)&local_18,param_1);
  puVar6 = operator_new(0x78);
  puVar6[2] = &DAT_013ec008;
  *(undefined4 *)(puVar6 + 3) = 3;
  puVar6[1] = 0;
  puVar6[4] = 0;
  *puVar6 = &DAT_013a6e40;
  puVar6[5] = 0;
  puVar6[6] = 0;
  *(undefined4 *)(puVar6 + 7) = 8;
  puVar7 = malloc(8);
  if (puVar7 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  puVar6[5] = puVar7;
  puVar6[6] = 1;
  *puVar7 = 0;
  puVar6[8] = 0;
  puVar6[9] = 0;
  *(undefined4 *)(puVar6 + 10) = 8;
  puVar7 = malloc(8);
  if (puVar7 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  puVar6[8] = puVar7;
  puVar6[9] = 1;
  *puVar7 = 0;
  puVar6[0xb] = 0;
  puVar6[0xc] = 0;
  *(undefined4 *)(puVar6 + 0xd) = 8;
  puVar7 = malloc(8);
  if (puVar7 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  puVar6[0xb] = puVar7;
  puVar6[0xc] = 1;
  *puVar7 = 0;
  *puVar6 = &PTR_FUN_013a7dd0;
  puVar6[0xe] = local_18;
  local_18 = &DAT_0140e830;
  local_10 = FUN_00f01c30();
  uVar3 = tpidr_el0;
  pcVar4 = (code *)PTR_013b69f8;
  auVar11 = (*pcVar4)(&PTR_013b69f8,uVar3);
  ppuVar9 = &PTR____class_type_info_013b4000;
  pcVar10 = FUN_00735c4c;
  *(undefined8 **)(auVar11._8_8_ + auVar11._0_8_) = &local_10;
  pcVar4 = (code *)PTR_013b6a08;
  auVar11 = (*pcVar4)(&PTR_013b6a08);
  *(code **)(auVar11._8_8_ + auVar11._0_8_) = pcVar10;
  local_8 = FUN_00a96bf4;
  if (ppuVar9[0x155] == (undefined *)0x0) {
    iVar5 = -1;
  }
  else {
    iVar5 = pthread_once((pthread_once_t *)&DAT_013ec000,__once_proxy);
    if (iVar5 == 0) {
      if ((allocator *)(local_18 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar8 = (int *)(local_18 + -8);
        do {
          iVar5 = *piVar8;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar2) {
            *piVar8 = iVar5 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_18 + -0x18));
        }
      }
      return puVar6;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar5);
}

