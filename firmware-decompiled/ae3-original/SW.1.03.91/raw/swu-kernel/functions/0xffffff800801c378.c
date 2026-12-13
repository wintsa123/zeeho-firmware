// 功能：功能未能确认；可见对 DataSynchronizationBarrier、TLBI_VMALLE1IS 的调用。
// rea decompile_all
// name: FUN_ffffff800801c378
// address: 0xffffff800801c378
// body: available
// range: 0xffffff800801c378-0xffffff800801c41f inclusive
// range: 0xffffff800801c428-0xffffff800801c49b inclusive
// range: 0xffffff800801c4a0-0xffffff800801c4cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800801c378(ulong param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar6 = -(param_2 >> 0x1f & 1) & 0xfffff00000000000 | (param_2 & 0xffffffff) << 0xc;
  FUN_ffffff8008014090();
  if ((param_1 & 0xfff) == 0) {
    uVar5 = param_1;
  }
  else {
    uVar5 = param_1 & 0xfffffffffffff000;
    if (DAT_ffffff8008a8b4c2 == '\0') {
      DAT_ffffff8008a8b4c2 = 1;
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800801c420);
      (*pcVar1)();
    }
  }
  lVar2 = FUN_ffffff8008140bd0(param_1);
  if (((lVar2 == 0) || ((ulong)(*(long *)(lVar2 + 8) + *(long *)(lVar2 + 0x10)) < uVar5 + uVar6)) ||
     (((uint)*(undefined8 *)(lVar2 + 0x18) >> 1 & 1) == 0)) {
    uVar3 = 0xffffffea;
  }
  else {
    uVar3 = 0;
    if ((int)param_2 != 0) {
      local_10 = param_3;
      uStack_8 = param_4;
      uVar3 = FUN_ffffff8008132948(&DAT_ffffff80089e4e10,uVar5,uVar6,FUN_ffffff800801c310,&local_10)
      ;
      if (0x400000 < uVar6) {
        DataSynchronizationBarrier(2,2,0);
        TLBI_VMALLE1IS();
        DataSynchronizationBarrier(2,3,0);
        InstructionSynchronizationBarrier();
        return uVar3;
      }
      uVar4 = uVar5 >> 0xc;
      uVar6 = uVar5 + uVar6 >> 0xc;
      DataSynchronizationBarrier(2,2,0);
      if (uVar4 < uVar6) {
        do {
          TLBI_VAAE1IS(uVar4);
          uVar4 = uVar4 + 1;
        } while (uVar6 != uVar4);
      }
      DataSynchronizationBarrier(2,3,0);
      InstructionSynchronizationBarrier();
      return uVar3;
    }
  }
  return uVar3;
}

