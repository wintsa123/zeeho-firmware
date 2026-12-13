// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084ef660
// address: 0xffffff80084ef660
// body: available
// range: 0xffffff80084ef660-0xffffff80084ef81b inclusive
// range: 0xffffff80084ef820-0xffffff80084ef833 inclusive
// range: 0xffffff80084ef838-0xffffff80084ef843 inclusive
// range: 0xffffff80084ef848-0xffffff80084ef84b inclusive
// range: 0xffffff80084ef850-0xffffff80084ef873 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff80084ef858 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff80084ef864 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff80084ef870 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 E
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80084ef660(int param_1,long param_2)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  lVar5 = param_2 + 0xe0;
  *(long *)(param_2 + 0xe8) = lVar5;
  lVar2 = DAT_ffffff80089b6a80;
  uVar4 = 0;
  *(long *)(param_2 + 0xe0) = lVar5;
  lVar7 = *(long *)(param_2 + 0xe0);
  *(long *)(lVar7 + 8) = param_2 + 0x58;
  *(long *)(param_2 + 0xe0) = param_2 + 0x58;
  *(undefined **)(param_2 + 0x48) = &DAT_ffffff8008a6a400;
  *(long *)(param_2 + 0x58) = lVar7;
  *(long *)(param_2 + 0x60) = lVar5;
  *(undefined4 *)(param_2 + 0x8c) = 1;
  if ((long)*(int *)(param_2 + 0xb8) != 0) {
    uVar4 = FUN_ffffff80084ef450((long)*(int *)(param_2 + 0xb8));
  }
  *(undefined4 *)(param_2 + 0xa0) = uVar4;
  lVar5 = FUN_ffffff8008125258(0x60,8);
  *(long *)(param_2 + 0x1c0) = lVar5;
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_cannot_create_neighbour_cache_st_ffffff80087e4318);
  }
  lVar5 = FUN_ffffff80081cbe88
                    (*(undefined8 *)(param_2 + 0x40),0,DAT_ffffff8008a6a4a8,&DAT_ffffff8008703660,
                     param_2);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_cannot_create_neighbour_proc_dir_ffffff80087e4348);
  }
  uVar6 = FUN_ffffff80084edd68(3);
  *(undefined8 *)(param_2 + 0x1c8) = uVar6;
  lVar5 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x80);
  *(long *)(param_2 + 0x1d0) = lVar5;
  if (*(long *)(param_2 + 0x1c8) == 0 || lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_cannot_allocate_neighbour_cache_h_ffffff80087e4370);
  }
  if (*(uint *)(param_2 + 4) == 0) {
    *(uint *)(param_2 + 4) = *(int *)(param_2 + 8) + 0x157U & 0xfffffff8;
  }
  else if ((*(uint *)(param_2 + 4) & 7) != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084ef84c);
    (*pcVar3)();
  }
  *(undefined4 *)(param_2 + 0x1b4) = 0;
  *(undefined8 *)(param_2 + 0x108) = 0xfffffffe0;
  *(long *)(param_2 + 0x110) = param_2 + 0x110;
  *(long *)(param_2 + 0x118) = param_2 + 0x110;
  *(code **)(param_2 + 0x120) = FUN_ffffff80084f0550;
  FUN_ffffff80080921b8(param_2 + 0x128,0x280000,0,0);
  uVar6 = DAT_ffffff80089bd918;
  *(code **)(param_2 + 0x140) = FUN_ffffff800803c040;
  *(long *)(param_2 + 0x148) = param_2 + 0x108;
  FUN_ffffff800803c1d0(4,uVar6,param_2 + 0x108,(long)*(int *)(param_2 + 0xa0));
  FUN_ffffff80080921b8(param_2 + 0x168,0,0,0);
  *(undefined2 *)(param_2 + 0x1ac) = 0;
  *(long *)(param_2 + 0x198) = param_2 + 0x198;
  *(undefined2 *)(param_2 + 0x1ae) = 0;
  *(code **)(param_2 + 0x180) = FUN_ffffff80084ee068;
  *(long *)(param_2 + 0x188) = param_2;
  *(long *)(param_2 + 0x1a0) = param_2 + 0x198;
  *(undefined4 *)(param_2 + 0x1a8) = 0;
  *(long *)(param_2 + 0x100) = lVar2;
  iVar1 = *(int *)(param_2 + 0xa0);
  (&DAT_ffffff80089c07f8)[param_1] = param_2;
  *(long *)(param_2 + 0x1b8) = lVar2 + iVar1 * 0x14;
  return;
}

