// 功能：功能未能确认；可见将 1 写入 DAT_ffffff80089cf060 的操作。
// rea decompile_all
// name: FUN_ffffff8008046780
// address: 0xffffff8008046780
// body: available
// range: 0xffffff8008046780-0xffffff800804686b inclusive
// range: 0xffffff8008046870-0xffffff80080468d3 inclusive
// range: 0xffffff80080468d8-0xffffff800804690b inclusive
// range: 0xffffff8008046910-0xffffff8008046973 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff80080468d0 to 0xffffff8008023c30 FUN_ffffff8008023c30 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff80080468fc to 0xffffff8008023c30 FUN_ffffff8008023c30 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008046780(int param_1,int param_2,uint param_3,undefined8 param_4)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined1 auStack_100 [255];
  undefined1 local_1;
  
  FUN_ffffff8008014090();
  uVar1 = sp_el0;
  lVar4 = FUN_ffffff800803fea0(uVar1);
  cVar2 = FUN_ffffff800802b3e0(*(undefined8 *)(lVar4 + 0x860),0x16);
  if (cVar2 == '\0') {
    return -1;
  }
  if ((param_1 != -0x11e2153) ||
     ((param_2 != 0x28121969 && param_2 != 0x5121996 &&
      (param_2 != 0x16041998 && param_2 != 0x20112000)))) {
    return -0x16;
  }
  if (param_3 == 0x4321fedc) {
    if (_DAT_ffffff8008a9f0b8 != 0) {
      FUN_ffffff8008681820(&DAT_ffffff80089cf038);
      FUN_ffffff80080466a8();
                    /* WARNING: Subroutine does not return */
      FUN_ffffff8008023c30(0);
    }
    FUN_ffffff8008681820(&DAT_ffffff80089cf038);
LAB_ffffff80080468c8:
    FUN_ffffff8008046640();
                    /* WARNING: Subroutine does not return */
    FUN_ffffff8008023c30(0);
  }
  FUN_ffffff8008681820(&DAT_ffffff80089cf038);
  if (param_3 == 0x89abcdef) {
    lVar4 = 0;
    DAT_ffffff80089cf060 = 1;
    goto LAB_ffffff8008046848;
  }
  if (param_3 < 0x89abcdf0) {
    if (param_3 == 0) {
      lVar4 = 0;
      DAT_ffffff80089cf060 = 0;
      goto LAB_ffffff8008046848;
    }
    if (param_3 == 0x1234567) {
      lVar4 = 0;
      FUN_ffffff8008046558(0);
      goto LAB_ffffff8008046848;
    }
  }
  else {
    if (param_3 == 0xa1b2c3d4) {
      lVar4 = -0xe;
      iVar3 = FUN_ffffff8008299688(auStack_100,param_4,0xff);
      if (-1 < iVar3) {
        local_1 = 0;
        lVar4 = (long)iVar3;
        FUN_ffffff8008046558(auStack_100);
      }
      goto LAB_ffffff8008046848;
    }
    if (param_3 == 0xcdef0123) goto LAB_ffffff80080468c8;
  }
  lVar4 = -0x16;
LAB_ffffff8008046848:
  FUN_ffffff8008681908(&DAT_ffffff80089cf038);
  return lVar4;
}

