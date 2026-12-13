// 功能：功能未能确认；可见对 DataSynchronizationBarrier、InstructionSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_ffffff800829ced0
// address: 0xffffff800829ced0
// body: available
// range: 0xffffff800829ced0-0xffffff800829cf53 inclusive
// range: 0xffffff800829cf58-0xffffff800829d003 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800829ced0(undefined8 param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  if (0xf < (uint)param_2) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800829d004);
    (*pcVar3)();
  }
  DataSynchronizationBarrier(3,2,0);
  iVar8 = 0;
  do {
    iVar4 = FUN_ffffff80082858d0(param_1,4,(long)iVar8);
    if (DAT_ffffff80089bda00 <= iVar4) {
      InstructionSynchronizationBarrier();
      return;
    }
    uVar5 = (&DAT_ffffff80089c69f8)[iVar4];
    uVar7 = 0;
    uVar6 = uVar5;
    do {
      iVar8 = iVar4 + 1;
      uVar1 = 1 << (ulong)((uint)uVar6 & 0xf);
      uVar2 = uVar1 | uVar7;
      if (0xf < (uVar6 & 0xff)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800829cfac);
        (*pcVar3)();
      }
      uVar7 = uVar1 & 0xffff | uVar7;
      iVar4 = FUN_ffffff80082858d0(param_1,4,(long)iVar8,uVar6 & 0xff,uVar2);
      if (DAT_ffffff80089bda00 <= iVar4) goto LAB_ffffff800829cfac;
      uVar6 = (&DAT_ffffff80089c69f8)[iVar4];
    } while ((uVar5 & 0xffffffffffffff00) == (uVar6 & 0xffffffffffffff00));
    iVar8 = iVar4;
LAB_ffffff800829cfac:
    UnkSytemRegWrite(3,0,0xc,0xb,5,
                     (uVar5 >> 0x10 & 0xff) << 0x20 | (uVar5 >> 0x20 & 0xff) << 0x30 |
                     (param_2 & 0xff) << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (ulong)(ushort)uVar2);
  } while( true );
}

