// 功能：功能未能确认；可见将 param_3 写入 lVar3 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_ffffff800840b5a4
// address: 0xffffff800840b5a4
// body: available
// range: 0xffffff800840b5a4-0xffffff800840b703 inclusive
// range: 0xffffff800840b708-0xffffff800840b713 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800840b5a4(long param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 unaff_x30;
  undefined1 auStack_d0 [128];
  undefined4 local_c;
  long local_8;
  
  lVar2 = tpidr_el1;
  lVar1 = *(long *)(param_1 + 0x78);
  if (((*(long *)(param_1 + 0x80) != 0) || (*(long *)(lVar1 + lVar2) != 0)) &&
     (lVar3 = FUN_ffffff80080e1060(0x54,&local_8,&local_c), lVar3 != 0)) {
    *(undefined1 **)(local_8 + 0xf8) = auStack_d0 + 0x80;
    *(undefined8 *)(local_8 + 0x100) = unaff_x30;
    *(undefined1 **)(local_8 + 0xe8) = auStack_d0 + 0x80;
    *(undefined8 *)(local_8 + 0x108) = 5;
    *(undefined4 *)(lVar3 + 8) = *(undefined4 *)(param_2 + 0x48);
    *(undefined4 *)(lVar3 + 0xc) = *(undefined4 *)(param_2 + 0x4c);
    *(undefined4 *)(lVar3 + 0x10) = *(undefined4 *)(param_2 + 0x50);
    *(undefined4 *)(lVar3 + 0x14) = *(undefined4 *)(param_2 + 0x318);
    *(uint *)(lVar3 + 0x18) = *(byte *)(param_2 + 0x328) & 1;
    *(uint *)(lVar3 + 0x1c) = *(byte *)(param_2 + 0x328) >> 1 & 1;
    *(uint *)(lVar3 + 0x20) = *(byte *)(param_2 + 0x328) >> 2 & 1;
    *(uint *)(lVar3 + 0x24) = *(byte *)(param_2 + 0x328) >> 3 & 1;
    *(uint *)(lVar3 + 0x28) = *(byte *)(param_2 + 0x328) >> 4 & 1;
    *(uint *)(lVar3 + 0x2c) = *(byte *)(param_2 + 0x328) >> 6 & 1;
    *(uint *)(lVar3 + 0x30) = (uint)(*(byte *)(param_2 + 0x328) >> 7);
    *(uint *)(lVar3 + 0x34) = *(byte *)(param_2 + 0x329) & 1;
    *(uint *)(lVar3 + 0x38) = *(byte *)(param_2 + 0x329) >> 1 & 1;
    *(uint *)(lVar3 + 0x3c) = *(byte *)(param_2 + 0x329) >> 2 & 1;
    *(uint *)(lVar3 + 0x40) = *(byte *)(param_2 + 0x329) >> 3 & 1;
    *(uint *)(lVar3 + 0x44) = *(byte *)(param_2 + 0x329) >> 5 & 1;
    *(uint *)(lVar3 + 0x48) = *(byte *)(param_2 + 0x329) >> 6 & 1;
    *(uint *)(lVar3 + 0x4c) = (uint)(*(byte *)(param_2 + 0x329) >> 7);
    *(undefined4 *)(lVar3 + 0x50) = param_3;
    FUN_ffffff80080f7888(lVar3,0x54,local_c,param_1,1,local_8,lVar1 + lVar2,0);
  }
  return;
}

