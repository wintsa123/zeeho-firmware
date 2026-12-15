// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy、pthread_once 的调用。
// rea decompile_all
// name: FUN_00e38b9c
// address: 0xe38b9c
// body: available
// range: 0xe38b9c-0xe38d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x13b69f8 in non-writable block .got.plt, which contains the relocation for _ZSt15__once_callable; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x13b6a08 in non-writable block .got.plt, which contains the relocation for _ZSt11__once_call; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0xe38d04 to 0x107ce30 std::__throw_system_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e38d3c) */
/* WARNING: Removing unreachable block (ram,0x00e38d00) */

undefined8 * FUN_00e38b9c(void)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  code *pcVar4;
  int iVar5;
  undefined8 *puVar6;
  int *piVar7;
  code *pcVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  undefined1 *local_20;
  code *local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar6 = operator_new(0xf0);
  puVar6[2] = &DAT_013f8218;
  *(undefined4 *)(puVar6 + 3) = 5;
  puVar6[1] = 0;
  puVar6[4] = 0;
  puVar9 = puVar6 + 5;
  *puVar6 = &PTR_FUN_013ad170;
  *(undefined4 *)(puVar6 + 0x15) = 0;
  puVar6[0x13] = 0;
  *(undefined4 *)(puVar6 + 0x14) = 0;
  *(undefined4 *)((long)puVar6 + 0xa4) = 0;
  puVar6[0x17] = 0;
  puVar6[0x18] = 0;
  puVar6[0x19] = 0;
  puVar6[0x1a] = 0;
  puVar6[0x1b] = 0;
  puVar6[0x1c] = 0;
  puVar6[0x11] = 0xffffffffffffffff;
  *(undefined4 *)(puVar6 + 0x12) = 0xffffffff;
  *puVar9 = 0xffffffffffffffff;
  puVar6[6] = 0xffffffffffffffff;
  puVar6[7] = 0xffffffffffffffff;
  puVar6[8] = 0xffffffffffffffff;
  puVar6[9] = 0xffffffffffffffff;
  puVar6[10] = 0xffffffffffffffff;
  puVar6[0xb] = 0xffffffffffffffff;
  puVar6[0xc] = 0xffffffffffffffff;
  puVar6[0xd] = 0xffffffffffffffff;
  puVar6[0xe] = 0xffffffffffffffff;
  puVar6[0xf] = 0xffffffffffffffff;
  puVar6[0x10] = 0xffffffffffffffff;
  local_18 = (code *)0x0;
  local_10 = 0;
  local_20 = &DAT_0140e830;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_00e370d0(puVar9,&local_20);
  if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_20 + -8);
    do {
      iVar5 = *piVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = iVar5 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
    }
  }
  puVar6[0x1d] = puVar9;
  local_20 = (undefined1 *)FUN_00f01c30();
  uVar3 = tpidr_el0;
  pcVar4 = (code *)PTR_013b69f8;
  auVar10 = (*pcVar4)(&PTR_013b69f8,uVar3);
  pcVar8 = FUN_00735c4c;
  *(undefined1 ***)(auVar10._8_8_ + auVar10._0_8_) = &local_20;
  pcVar4 = (code *)PTR_013b6a08;
  auVar10 = (*pcVar4)(&PTR_013b6a08);
  *(code **)(auVar10._8_8_ + auVar10._0_8_) = pcVar8;
  local_18 = FUN_00e31cac;
  iVar5 = pthread_once((pthread_once_t *)&DAT_013f8220,__once_proxy);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  return puVar6;
}

