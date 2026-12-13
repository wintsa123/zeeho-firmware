// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008ace7c0 的操作。
// rea decompile_all
// name: FUN_ffffff80088723fc
// address: 0xffffff80088723fc
// body: available
// range: 0xffffff80088723fc-0xffffff8008872577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff8008872440 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff80088724c0 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff8008872558 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 E
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80088723fc(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  
  FUN_ffffff80081609c0(0xffffff8008ace7e8,param_1);
  iVar5 = FUN_ffffff8008160748(0xffffff8008ace7e8,0x400000,1);
  if ((iVar5 != 0) ||
     (iVar5 = FUN_ffffff8008160500(0x400000,1,s__dev_vc_0_ffffff800879b0c0), iVar5 < 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Couldn_t_register__dev_tty0_driv_ffffff80087b43e0);
  }
  _DAT_ffffff8008ace7c0 =
       FUN_ffffff8008372750
                 (_DAT_ffffff8008acd340,0,0x400000,0,&PTR_DAT_ffffff8008a42fe8,&LAB_ffffff80087b4408
                 );
  if (0xfffffffffffff000 < _DAT_ffffff8008ace7c0) {
    _DAT_ffffff8008ace7c0 = 0;
  }
  FUN_ffffff8008871ec8();
  uVar6 = FUN_ffffff8008330e30(0x3f,0,0);
  if (0xfffffffffffff000 < uVar6) {
    uVar6 = 0;
  }
  _DAT_ffffff8008acd910 = uVar6;
  if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Couldn_t_allocate_console_driver_ffffff80087b4410);
  }
  *(undefined **)(uVar6 + 0x20) = &DAT_ffffff800879b048;
  *(undefined4 *)(uVar6 + 0x28) = 1;
  *(undefined4 *)(uVar6 + 0x2c) = 4;
  *(undefined2 *)(uVar6 + 0x38) = 2;
  *(undefined4 *)(uVar6 + 0x30) = 1;
  iVar5 = DAT_ffffff8008a42f18;
  uVar3 = DAT_ffffff8008a41f50;
  uVar2 = DAT_ffffff8008a41f40;
  uVar1 = DAT_ffffff8008a41f38;
  *(undefined8 *)(uVar6 + 0x4c) = DAT_ffffff8008a41f48;
  *(undefined8 *)(uVar6 + 0x54) = uVar3;
  *(undefined8 *)(uVar6 + 0x3c) = uVar1;
  *(undefined8 *)(uVar6 + 0x44) = uVar2;
  uVar4 = DAT_ffffff8008a41f60;
  *(undefined8 *)(uVar6 + 0x5c) = DAT_ffffff8008a41f58;
  *(undefined4 *)(uVar6 + 100) = uVar4;
  if (iVar5 != 0) {
    *(uint *)(uVar6 + 0x3c) = *(uint *)(uVar6 + 0x3c) | 0x4000;
  }
  *(undefined8 *)(uVar6 + 0x68) = 6;
  FUN_ffffff800832f418(uVar6,&DAT_ffffff80086e8790);
  iVar5 = FUN_ffffff80083316b8(_DAT_ffffff8008acd910);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Couldn_t_register_console_driver_ffffff80087b4438);
  }
  FUN_ffffff8008871f78();
  FUN_ffffff8008872074();
  return 0;
}

