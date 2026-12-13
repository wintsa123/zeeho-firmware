// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083c64d8
// address: 0xffffff80083c64d8
// body: available
// range: 0xffffff80083c64d8-0xffffff80083c65e3 inclusive
// range: 0xffffff80083c65e8-0xffffff80083c663b inclusive
// range: 0xffffff80083c6640-0xffffff80083c6657 inclusive
// range: 0xffffff80083c6668-0xffffff80083c6683 inclusive
// range: 0xffffff80083c6688-0xffffff80083c66b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083c64d8
              (long param_1,undefined8 param_2,undefined8 param_3,long param_4,uint param_5)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  long local_18;
  ulong local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar3 = *(long *)(param_1 + 0x198);
  if (lVar3 != 0) {
    if ((*(long *)(param_1 + 400) == 0) && (*(long *)(lVar3 + 0x90) != 0)) {
      *(undefined8 *)(param_1 + 400) = *(undefined8 *)(*(long *)(lVar3 + 0x90) + 0x10);
    }
    if (*(long *)(param_1 + 0x38) == 0) {
      if (*(long *)(lVar3 + 0x50) == 0) {
        *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(lVar3 + 0x10);
      }
      else {
        *(long *)(param_1 + 0x38) = *(long *)(lVar3 + 0x50);
      }
    }
  }
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  iVar2 = FUN_ffffff80083c9bd8(param_1,param_2,&local_18,param_3);
  if (iVar2 < 0) {
    if (param_4 == 0 || param_5 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087c2538,iVar2);
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
    }
    else {
LAB_ffffff80083c65f4:
      local_8 = 0;
      local_10 = (ulong)param_5;
      local_18 = param_4;
      if (param_5 != 0) {
        goto LAB_ffffff80083c654c;
      }
    }
LAB_ffffff80083c65b4:
    iVar2 = FUN_ffffff80083c6208(param_1);
    if (iVar2 != 0) {
      FUN_ffffff80083c9d00(&local_18);
      return iVar2;
    }
  }
  else {
    if ((uint)local_10 == 0) {
      if (param_4 != 0 && param_5 != 0) goto LAB_ffffff80083c65f4;
      goto LAB_ffffff80083c65b4;
    }
    param_5 = (uint)local_10;
LAB_ffffff80083c654c:
    if ((0 < (int)param_5) && (iVar2 = FUN_ffffff80083c9ab8(param_1,local_18), iVar2 != 0))
    goto LAB_ffffff80083c6588;
  }
  if (*(long *)(param_1 + 0x138) != 0) {
    if (*(long *)(param_1 + 0x158) == 0) {
      iVar2 = 0;
      *(code **)(param_1 + 0x158) = FUN_ffffff80083c4230;
      FUN_ffffff8008046248(param_1 + 0x158);
      goto LAB_ffffff80083c6588;
    }
    if (DAT_ffffff8008a8b69d == '\0') {
      DAT_ffffff8008a8b69d = 1;
      FUN_ffffff80080fcfec(s_MTD_already_registered_ffffff80087c24e0);
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80083c6658);
      (*pcVar1)();
    }
  }
  iVar2 = 0;
LAB_ffffff80083c6588:
  FUN_ffffff80083c9d00(&local_18);
  return iVar2;
}

