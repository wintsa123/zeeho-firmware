// 功能：功能未能确认；可见对 pthread_once、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_00bbf168
// address: 0xbbf168
// body: available
// range: 0xbbf168-0xbbf34f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x13b69f8 in non-writable block .got.plt, which contains the relocation for _ZSt15__once_callable; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x13b6a08 in non-writable block .got.plt, which contains the relocation for _ZSt11__once_call; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0xbbf34c to 0x107ce30 std::__throw_system_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00bbf168(undefined1 param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  code *pcVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined **ppuVar9;
  code *pcVar10;
  undefined1 auVar11 [16];
  undefined8 local_10;
  code *local_8;
  
  puVar6 = operator_new(800);
  puVar6[2] = &DAT_013f22a8;
  puVar6[1] = 0;
  *puVar6 = &PTR_FUN_013aaad0;
  *(undefined4 *)(puVar6 + 3) = 3;
  puVar6[4] = 0;
  *(undefined1 *)(puVar6 + 5) = param_1;
  *(undefined4 *)(puVar6 + 0xc) = 0;
  puVar6[10] = 0;
  *(undefined4 *)(puVar6 + 0xb) = 0;
  *(undefined4 *)((long)puVar6 + 0x5c) = 0;
  puVar6[0xd] = 0;
  puVar6[0xe] = 0;
  puVar6[0xf] = 0;
  FUN_00bbf0f8(puVar6 + 0x12);
  *(undefined4 *)(puVar6 + 0x2b) = 0;
  puVar6[0x2e] = puVar6 + 0x30;
  *(byte *)(puVar6 + 0x39) = *(byte *)(puVar6 + 0x39) | 1;
  uVar2 = *(uint *)(puVar6 + 0x39);
  puVar6[0x29] = 0;
  *(undefined4 *)(puVar6 + 0x2a) = 0;
  *(undefined4 *)((long)puVar6 + 0x154) = 0;
  puVar6[0x2c] = 0;
  puVar6[0x2d] = 0;
  *(undefined4 *)(puVar6 + 0x2f) = 0;
  *(undefined4 *)((long)puVar6 + 0x17c) = 4;
  puVar6[0x34] = puVar6 + 0x36;
  *(undefined4 *)(puVar6 + 0x35) = 0;
  *(undefined4 *)((long)puVar6 + 0x1ac) = 0;
  puVar6[0x36] = 0;
  puVar6[0x37] = 1;
  *(undefined4 *)((long)puVar6 + 0x1cc) = 0;
  *(uint *)(puVar6 + 0x39) = uVar2 & 1;
  if ((uVar2 & 1) == 0) {
    puVar7 = (undefined8 *)puVar6[0x3a];
    lVar8 = (ulong)*(uint *)(puVar6 + 0x3b) << 4;
  }
  else {
    puVar7 = puVar6 + 0x3a;
    lVar8 = 0x40;
  }
  puVar1 = (undefined8 *)((long)puVar7 + lVar8);
  for (; puVar7 != puVar1; puVar7 = puVar7 + 2) {
    if (puVar7 != (undefined8 *)0x0) {
      *puVar7 = 0xfffffffffffffff8;
    }
  }
  puVar6[0x4c] = puVar6 + 0x4e;
  puVar6[0x42] = puVar6 + 0x44;
  *(undefined4 *)((long)puVar6 + 0x21c) = 4;
  *(undefined4 *)((long)puVar6 + 0x2dc) = 4;
  *(undefined4 *)((long)puVar6 + 0x26c) = 8;
  puVar6[0x5a] = puVar6 + 0x5c;
  *(undefined1 *)(puVar6 + 0x59) = 1;
  *(undefined4 *)(puVar6 + 0x43) = 0;
  *(undefined4 *)(puVar6 + 0x4d) = 0;
  *(undefined4 *)(puVar6 + 0x58) = 0;
  puVar6[0x56] = 0;
  *(undefined4 *)(puVar6 + 0x57) = 0;
  *(undefined4 *)((long)puVar6 + 700) = 0;
  *(undefined4 *)(puVar6 + 0x5b) = 0;
  local_10 = FUN_00f01c30();
  uVar3 = tpidr_el0;
  pcVar4 = (code *)PTR_013b69f8;
  auVar11 = (*pcVar4)(&PTR_013b69f8,uVar3);
  pcVar10 = FUN_00735c4c;
  *(undefined8 **)(auVar11._8_8_ + auVar11._0_8_) = &local_10;
  ppuVar9 = &PTR____class_type_info_013b4000;
  pcVar4 = (code *)PTR_013b6a08;
  auVar11 = (*pcVar4)(&PTR_013b6a08);
  *(code **)(auVar11._8_8_ + auVar11._0_8_) = pcVar10;
  local_8 = FUN_00bbcb38;
  iVar5 = -1;
  if ((ppuVar9[0x155] == (undefined *)0x0) ||
     (iVar5 = pthread_once((pthread_once_t *)&DAT_013f21e8,__once_proxy), iVar5 != 0)) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  return puVar6;
}

