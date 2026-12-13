// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x70 处的操作。
// rea decompile_all
// name: FUN_ffffff8008536a54
// address: 0xffffff8008536a54
// body: available
// range: 0xffffff8008536a54-0xffffff8008536b03 inclusive
// range: 0xffffff8008536b08-0xffffff8008536b5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008536a54(long param_1)

{
  ulong *puVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  lVar3 = *(long *)(*(long *)(param_1 + 0x28) + 0x130);
  if (*(long *)(param_1 + 0x70) == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x12) == '\n') {
    lVar3 = lVar3 + ((ulong)((uint)*(ushort *)(param_1 + 0xe) +
                            *(int *)(*(long *)(param_1 + 0x30) + 0xc)) & 0x1f) * 0x10 + 0x80;
    FUN_ffffff8008683ea0(lVar3);
    if (*(long *)(param_1 + 0x290) != 0) {
      FUN_ffffff80084ff240(param_1);
    }
    plVar2 = *(long **)(param_1 + 0x70);
    if (plVar2 == (long *)0x0) goto LAB_ffffff8008536aec;
    lVar5 = *(long *)(param_1 + 0x68);
    *plVar2 = lVar5;
    if (lVar5 != 0) {
      *(long **)(lVar5 + 8) = plVar2;
    }
  }
  else {
    lVar3 = *(long *)(lVar3 + 8) + (ulong)(*(uint *)(param_1 + 8) & *(uint *)(lVar3 + 0x14)) * 4;
    FUN_ffffff8008683ea0(lVar3);
    if (*(long *)(param_1 + 0x290) != 0) {
      FUN_ffffff80084ff240(param_1);
    }
    puVar1 = *(ulong **)(param_1 + 0x70);
    if (puVar1 == (ulong *)0x0) goto LAB_ffffff8008536aec;
    uVar4 = *(ulong *)(param_1 + 0x68);
    *puVar1 = uVar4;
    if ((uVar4 & 1) == 0) {
      *(ulong **)(uVar4 + 8) = puVar1;
    }
  }
  *(undefined8 *)(param_1 + 0x70) = 0;
  FUN_ffffff80084c4120(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x28),0xffffffff);
LAB_ffffff8008536aec:
  FUN_ffffff80086842b0(lVar3);
  return;
}

