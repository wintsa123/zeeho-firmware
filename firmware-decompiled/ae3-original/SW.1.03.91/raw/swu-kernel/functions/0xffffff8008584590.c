// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff8008584590
// address: 0xffffff8008584590
// body: available
// range: 0xffffff8008584590-0xffffff80085846c3 inclusive
// range: 0xffffff80085846c8-0xffffff80085846d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008584590(long param_1,long param_2,undefined2 *param_3)

{
  long lVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  byte bVar5;
  
  FUN_ffffff8008014090();
  lVar1 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
  *(short *)(param_1 + 0xb2) =
       (short)*(undefined8 *)(param_1 + 200) - (short)*(long *)(param_1 + 0xc0);
  puVar4 = (undefined8 *)FUN_ffffff80084cdec8(param_1,0x14);
  *puVar4 = 0;
  puVar4[1] = 0;
  *(undefined4 *)(puVar4 + 2) = 0;
  *(undefined2 *)puVar4 = param_3[1];
  uVar2 = *param_3;
  *(byte *)((long)puVar4 + 0xc) = *(byte *)((long)puVar4 + 0xc) & 0xf | 0x50;
  *(undefined2 *)((long)puVar4 + 2) = uVar2;
  bVar5 = *(byte *)((long)param_3 + 0xd);
  if ((bVar5 >> 4 & 1) == 0) {
    uVar3 = (*(uint *)(param_3 + 2) & 0xff00ff00) >> 8 | (*(uint *)(param_3 + 2) & 0xff00ff) << 8;
    uVar3 = (((bVar5 >> 1 & 1) + (bVar5 & 1)) -
            ((*(byte *)(*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4)) & 0xf) * 4 +
            (uint)(*(byte *)(param_3 + 6) >> 4) * 4)) +
            (uVar3 >> 0x10 | uVar3 << 0x10) + *(int *)(param_2 + 0x78);
    bVar5 = *(byte *)((long)puVar4 + 0xd) | 0x10;
    uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
    *(byte *)((long)puVar4 + 0xd) = bVar5;
    *(uint *)(puVar4 + 1) = uVar3 >> 0x10 | uVar3 << 0x10;
  }
  else {
    bVar5 = *(byte *)((long)puVar4 + 0xd);
    *(undefined4 *)((long)puVar4 + 4) = *(undefined4 *)(param_3 + 4);
  }
  *(byte *)((long)puVar4 + 0xd) = bVar5 | 4;
  uVar3 = FUN_ffffff8008298e28(*(undefined4 *)(lVar1 + 0xc),*(undefined4 *)(lVar1 + 0x10),0x14,6,0);
  *(short *)(puVar4 + 2) = (short)((uVar3 >> 0x10 | uVar3 << 0x10) + uVar3 >> 0x10);
  *(undefined2 *)(param_1 + 0x8e) = 0x10;
  *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) | 3;
  *(short *)(param_1 + 0x8c) = (short)puVar4 - (short)*(undefined8 *)(param_1 + 0xc0);
  return;
}

