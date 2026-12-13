// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080430b0
// address: 0xffffff80080430b0
// body: available
// range: 0xffffff80080430b0-0xffffff800804319b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff8008043168 to 0xffffff8008023c30 FUN_ffffff8008023c30 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff8008043198 to 0xffffff8008023c30 FUN_ffffff8008023c30 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080430b0(undefined8 *param_1)

{
  long *plVar1;
  code *pcVar2;
  undefined8 uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  undefined8 local_58 [2];
  undefined8 local_48;
  undefined4 local_40;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];
  undefined1 auStack_18 [24];
  
  FUN_ffffff8008014090();
  local_58[0] = 0;
  pcVar2 = (code *)*param_1;
  uVar3 = param_1[1];
  local_20[0] = 0;
  local_48 = uVar3;
  FUN_ffffff800806d8e8(auStack_18,s__x_>wait_ffffff8008786bc8,&DAT_ffffff8008aa0888);
  local_40 = 0;
  lVar6 = sp_el0;
  FUN_ffffff800806d8e8(auStack_38,s__x_>wait_ffffff8008786bc8,&DAT_ffffff8008aa0888);
  plVar1 = param_1 + 4;
  *(undefined4 **)(lVar6 + 0x4d0) = local_20;
  Hint_Prefetch(plVar1,2,0,1);
  do {
    lVar8 = *plVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar5) {
      *plVar1 = 0;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (lVar8 == 0) {
    FUN_ffffff8008151e68(param_1);
                    /* WARNING: Subroutine does not return */
    FUN_ffffff8008023c30(0xfffffffffffffffc);
  }
  *(undefined8 *)(lVar6 + 0x18) = 2;
  param_1[3] = lVar6;
  FUN_ffffff800806e7e0();
  FUN_ffffff800867fc20();
  iVar7 = -4;
  if (((uint)local_58[0] >> 1 & 1) == 0) {
    *(byte *)(lVar6 + 0x3c8) = *(byte *)(lVar6 + 0x3c8) & 0xfb;
    FUN_ffffff8008042d58(local_58);
    iVar7 = (*pcVar2)(uVar3);
  }
                    /* WARNING: Subroutine does not return */
  FUN_ffffff8008023c30((long)iVar7);
}

