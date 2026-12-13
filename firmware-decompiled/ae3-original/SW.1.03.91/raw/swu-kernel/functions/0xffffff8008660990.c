// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008660990
// address: 0xffffff8008660990
// body: available
// range: 0xffffff8008660990-0xffffff8008660a7f inclusive
// range: 0xffffff8008660bb8-0xffffff8008660bbb inclusive
// range: 0xffffff8008660bc0-0xffffff8008660bc7 inclusive
// range: 0xffffff8008660bcc-0xffffff8008660bcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_ffffff8008660990(undefined8 param_1,long param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  FUN_ffffff8008014090();
  uVar6 = 0xb;
  if (param_4 == '\0') {
    uVar6 = 9;
  }
  iVar5 = FUN_ffffff8008660890(param_1,param_2,param_3,9);
  if (0 < iVar5) {
    cVar3 = FUN_ffffff800865fc78(param_2);
    if (cVar3 == '\0') {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008660bbc);
      (*pcVar2)();
    }
    iVar5 = FUN_ffffff80086607c8(*(undefined4 *)(param_2 + 8));
    if ((-1 < iVar5) &&
       (cVar3 = FUN_ffffff80086602a8(param_1,*(undefined4 *)(param_2 + 0xc),iVar5), cVar3 != '\0'))
    {
      iVar1 = *(int *)(param_2 + 0x10);
      if (*(int *)(param_2 + 8) == 4) {
        if (iVar1 == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008660bd0);
          (*pcVar2)();
        }
        cVar3 = FUN_ffffff80086602a8(param_1,iVar1,iVar5);
      }
      else if (iVar1 != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008660bc8);
        (*pcVar2)();
      }
      if (cVar3 != '\0') {
        uVar6 = 1;
      }
    }
  }
  uVar4 = FUN_ffffff80086604b8(param_1,param_2,uVar6);
  return uVar4;
}

