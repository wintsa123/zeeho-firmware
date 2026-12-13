// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800835a328
// address: 0xffffff800835a328
// body: available
// range: 0xffffff800835a328-0xffffff800835a713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800835a328(long *param_1)

{
  FUN_ffffff8008014090();
  *(undefined1 *)((long)param_1 + 0x6c) = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 0xfffffff0;
  *(undefined4 *)(param_1 + 9) = 8;
  *(undefined4 *)((long)param_1 + 0x4c) = 8;
  *(undefined4 *)(param_1 + 10) = 3;
  *(undefined4 *)((long)param_1 + 0x54) = 3;
  *(undefined1 *)(param_1 + 0xc) = 2;
  *(undefined1 *)((long)param_1 + 0x61) = 0xff;
  *(undefined1 *)((long)param_1 + 0x62) = 0xff;
  *(undefined2 *)(param_1 + 0xe) = 1;
  *(undefined1 *)((long)param_1 + 0x74) = 1;
  *(undefined2 *)((long)param_1 + 0x6e) = 0x174;
  *(undefined4 *)(param_1 + 0xd) = 0x4b0;
  *(undefined1 *)((long)param_1 + 0x6d) = 0;
  *(uint *)(param_1 + 0xb) = *(uint *)(param_1 + 6) / 0x6d38f0 - 1;
  *(uint *)((long)param_1 + 0x5c) = (*(uint *)(param_1 + 6) / 0x6d38f0) * 0x174 + -1;
  *(undefined2 *)((long)param_1 + 0x72) = 0xdfb;
  *(undefined1 *)((long)param_1 + 0x75) = 0;
  *(undefined1 *)(param_1 + 0x13) = 0x3b;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)((long)param_1 + 0xa9) = 0;
  *(undefined4 *)((long)param_1 + 100) = 2;
  *(undefined4 *)((long)param_1 + 0xac) = 0x174;
  *(undefined4 *)((long)param_1 + 0xb4) = 0x32;
  *(undefined4 *)(param_1 + 0x17) = 5;
  *(undefined4 *)((long)param_1 + 0xbc) = 2;
  *(undefined4 *)(param_1 + 0x16) = 1;
  *(undefined1 *)((long)param_1 + 0xaa) = 4;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)*param_1 = *(uint *)*param_1 & 0xfffffffb;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(*param_1 + 4) = 0;
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(*param_1 + 8) = 0xffffffff;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*param_1 + 0xc) = *(uint *)(*param_1 + 0xc) | 4;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*param_1 + 0xc) = *(uint *)(*param_1 + 0xc) | 0x400;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*param_1 + 0x10) =
       (*(uint *)(param_1 + 9) & 0xff) << 0x10 | *(uint *)(*param_1 + 0x10) & 0xff00ffff;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*param_1 + 0x10) =
       *(uint *)(*param_1 + 0x10) & 0xffffff | *(int *)((long)param_1 + 0x4c) << 0x18;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*param_1 + 0x14) =
       *(byte *)(param_1 + 10) & 0xf | *(uint *)(*param_1 + 0x14) & 0xfffffff0;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*param_1 + 0x14) =
       (*(uint *)((long)param_1 + 0x54) & 0xf) << 4 | *(uint *)(*param_1 + 0x14) & 0xffffff0f;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*param_1 + 0x18) =
       *(uint *)(param_1 + 0xb) & 0xffff | *(uint *)(*param_1 + 0x18) & 0xffff0000;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*param_1 + 0x18) =
       *(uint *)(*param_1 + 0x18) & 0xffff | *(int *)((long)param_1 + 0x5c) << 0x10;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*param_1 + 0x1c) =
       (uint)*(byte *)(param_1 + 0xc) | *(uint *)(*param_1 + 0x1c) & 0xffffff00;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*param_1 + 0x1c) =
       *(uint *)(*param_1 + 0x1c) & 0xffff00ff | (uint)*(byte *)((long)param_1 + 0x61) << 8;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*param_1 + 0x1c) =
       *(uint *)(*param_1 + 0x1c) & 0xff00ffff | (uint)*(byte *)((long)param_1 + 0x62) << 0x10;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*param_1 + 0x20) =
       *(uint *)((long)param_1 + 100) & 0xff | *(uint *)(*param_1 + 0x20) & 0xffffff00;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*param_1 + 0x20) = *(uint *)(*param_1 + 0x20) & 0xffff | (int)param_1[0xd] << 0x10;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)*param_1 = *(uint *)*param_1 & 0xffdfffff | 0x200000;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)*param_1 = *(uint *)*param_1 & 0xffefffff | 0x100000;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)*param_1 = (*(byte *)((long)param_1 + 0x75) & 3) << 0x16 | *(uint *)*param_1 & 0xff3fffff
  ;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)*param_1 = *(uint *)*param_1 | 2;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)*param_1 = *(uint *)*param_1 | 1;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*param_1 + 4) = *(uint *)((long)param_1 + 0x44) | *(uint *)(*param_1 + 4);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)*param_1 = *(uint *)*param_1 | 4;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)*param_1 = (*(byte *)((long)param_1 + 0x74) & 1) << 0x12 | *(uint *)*param_1 & 0xfffbffff
  ;
  return;
}

