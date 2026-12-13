// 功能：功能未能确认；可见返回表达式 param_3 & 8。
// rea decompile_all
// name: FUN_ffffff80085d5b48
// address: 0xffffff80085d5b48
// body: available
// range: 0xffffff80085d5b48-0xffffff80085d5bd3 inclusive
// range: 0xffffff80085d5bd8-0xffffff80085d5c33 inclusive
// range: 0xffffff80085d5c38-0xffffff80085d5d0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80085d5b48(long param_1,undefined8 *param_2,uint param_3)

{
  undefined8 uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  FUN_ffffff8008014090();
  lVar4 = 0;
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar4 = *(long *)(param_1 + 0x2a8);
  }
  if ((param_3 >> 3 & 1) != 0) {
    *(uint *)(param_2 + 2) = *(uint *)(lVar4 + 0x4c) & 0xffff0f00;
    return 0;
  }
  if ((*(byte *)(lVar4 + 0x46) >> 2 & 1) != 0) {
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(lVar4 + 0x30);
    return param_3 & 8;
  }
  lVar3 = sp_el0;
  *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 0x200;
  plVar5 = *(long **)(lVar4 + 0x68);
  if (plVar5 != (long *)0x0) {
    uVar2 = *(uint *)(plVar5[1] + 8);
    while( true ) {
      if (uVar2 == (*(uint *)(lVar4 + 0x30) & 0xffff0f00)) {
        FUN_ffffff8008683ea0(0xffffff8008adca78);
        *(undefined4 *)(param_2 + 2) = *(undefined4 *)(plVar5[1] + 8);
        uVar1 = *(undefined8 *)(plVar5[1] + 0x18);
        *param_2 = *(undefined8 *)(plVar5[1] + 0x10);
        param_2[1] = uVar1;
        lVar4 = DAT_ffffff80089b6a80;
        *(undefined1 *)((long)param_2 + 0x15) = *(undefined1 *)(plVar5[1] + 0x40);
        *(short *)(param_2 + 3) = (short)((ulong)(*(long *)(plVar5[1] + 0x58) - lVar4) / 0xfa);
        *(short *)((long)param_2 + 0x1a) = (short)(*(ulong *)(plVar5[1] + 0x28) / 0xfa);
        FUN_ffffff80086842b0(0xffffff8008adca78);
        FUN_ffffff8008026538(0xffffff80085d5c60,0x200);
        return param_3 & 8;
      }
      plVar5 = (long *)*plVar5;
      if (plVar5 == (long *)0x0) break;
      uVar2 = *(uint *)(plVar5[1] + 8);
    }
  }
  FUN_ffffff8008026538(0xffffff80085d5bf0,0x200);
  return 0xfffffffe;
}

