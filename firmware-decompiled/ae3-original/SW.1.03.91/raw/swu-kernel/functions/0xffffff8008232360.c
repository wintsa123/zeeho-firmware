// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008232360
// address: 0xffffff8008232360
// body: available
// range: 0xffffff8008232360-0xffffff8008232483 inclusive
// range: 0xffffff8008232488-0xffffff80082324db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008232360(long param_1,long param_2,undefined8 *param_3,uint *param_4,uint *param_5)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_ffffff8008014090();
  lVar1 = sp_el0;
  iVar3 = FUN_ffffff8008232080
                    (*(long *)(lVar1 + 0x5c0),*(undefined8 *)(*(long *)(lVar1 + 0x5c0) + 0x58),8,1);
  if (iVar3 == 0) {
    uVar5 = *(uint *)(param_2 + 0x28);
    uVar6 = *(uint *)(param_2 + 0x2c);
    uVar4 = *(undefined8 *)param_4;
  }
  else {
    uVar5 = *(uint *)(param_2 + 0x28);
    uVar6 = *(uint *)(param_2 + 0x2c);
    uVar4 = *(undefined8 *)param_4;
    if (((uint)uVar4 & ((uVar5 | *(uint *)(param_2 + 0x30)) ^ 0xffffffff)) != 0) {
      return 0xffffffff;
    }
    if (((uint)((ulong)uVar4 >> 0x20) & ((uVar6 | *(uint *)(param_2 + 0x34)) ^ 0xffffffff)) != 0) {
      return 0xffffffff;
    }
  }
  if ((((uint)uVar4 & ((uVar5 | *(uint *)(param_2 + 0x40)) ^ 0xffffffff)) == 0) &&
     (((uint)((ulong)uVar4 >> 0x20) & ((uVar6 | *(uint *)(param_2 + 0x44)) ^ 0xffffffff)) == 0)) {
    uVar5 = (uint)*(undefined8 *)param_5;
    uVar6 = (uint)((ulong)*(undefined8 *)param_5 >> 0x20);
    if (((uVar5 & ((uint)*(undefined8 *)(param_2 + 0x30) ^ 0xffffffff)) == 0) &&
       ((uVar6 & ((uint)((ulong)*(undefined8 *)(param_2 + 0x30) >> 0x20) ^ 0xffffffff)) == 0)) {
      uVar4 = *param_3;
      if ((((uint)uVar4 & (uVar5 ^ 0xffffffff)) == 0) &&
         (((uint)((ulong)uVar4 >> 0x20) & (uVar6 ^ 0xffffffff)) == 0)) {
        *(undefined8 *)(param_1 + 0x38) = uVar4;
        *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)param_4;
        *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)param_5;
        uVar5 = *(uint *)(param_1 + 0x48) & *param_5 & *param_4;
        uVar6 = param_5[1] & *(uint *)(param_1 + 0x4c) & param_4[1];
        *(uint *)(param_1 + 0x48) = uVar5;
        *(uint *)(param_1 + 0x4c) = uVar6;
        if (((uVar5 & (*(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) ^ 0xffffffff)) != 0) ||
           ((uVar6 & (*(uint *)(param_1 + 0x34) & *(uint *)(param_1 + 0x2c) ^ 0xffffffff)) != 0)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80082324dc);
          (*pcVar2)();
        }
        return 0;
      }
    }
  }
  return 0xffffffff;
}

