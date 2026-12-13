// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008159c80
// address: 0xffffff8008159c80
// body: available
// range: 0xffffff8008159c80-0xffffff8008159d63 inclusive
// range: 0xffffff8008159d68-0xffffff8008159d73 inclusive
// range: 0xffffff8008159d78-0xffffff8008159d9b inclusive
// range: 0xffffff8008159da0-0xffffff8008159da7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008159c80
               (long param_1,undefined8 param_2,undefined8 *param_3,int param_4,uint param_5)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if ((param_5 & 0xfffffff8) == 0) {
    uVar1 = *(uint *)(param_1 + 0x40);
    uVar4 = (uVar1 >> 10 & 1) << 1;
    uVar3 = uVar4 | 4;
    if ((uVar1 & 0x10000) == 0) {
      uVar3 = uVar4;
    }
    if ((((uVar1 >> 0xc & 1) != 0) ||
        (((uint)*(undefined8 *)(*(long *)(**(long **)(param_1 + 0xf0) + 0x28) + 0x50) >> 4 & 1) != 0
        )) || ((*(uint *)(**(long **)(param_1 + 0xf0) + 0xc) & 1) != 0)) {
      uVar3 = uVar3 | 0x10;
    }
    local_18 = 0;
    uStack_10 = 0;
    uVar4 = uVar3 | 0x20;
    if ((uVar1 & 0x100000) == 0) {
      uVar4 = uVar3;
    }
    if ((param_5 & 1) != 0) {
      uVar4 = uVar4 | 8;
    }
    if ((param_5 >> 1 & 1) != 0) {
      uVar4 = uVar4 | 0x10;
    }
    if ((param_5 >> 2 & 1) != 0) {
      uVar4 = uVar4 | 0x30;
    }
    local_8 = (ulong)uVar4;
    local_20 = *param_3;
    local_28 = param_1;
    if (param_4 == 0) {
      lVar5 = (**(code **)(*(long *)(param_1 + 0x28) + 0x20))(&local_28,param_2);
    }
    else {
      lVar5 = (**(code **)(*(long *)(param_1 + 0x28) + 0x28))();
    }
    if (lVar5 == -0x211) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008159d9c);
      (*pcVar2)();
    }
    *param_3 = local_20;
  }
  else {
    lVar5 = -0x5f;
  }
  return lVar5;
}

