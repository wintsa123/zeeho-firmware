// 功能：功能未能确认；通过 param_1 + 0x5b0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80083d4b80
// address: 0xffffff80083d4b80
// body: available
// range: 0xffffff80083d4b80-0xffffff80083d4caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083d4b80(long param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  
  iVar9 = 0;
  FUN_ffffff8008014090();
  uVar3 = *(uint *)(param_1 + 0x4bc);
  uVar8 = *(ulong *)(param_1 + 0x470);
  if (0 < *(int *)(param_1 + 0x468)) {
    do {
      (**(code **)(param_1 + 0x5b0))(param_1,iVar9);
      uVar7 = (uint)(uVar8 >> ((ulong)uVar3 & 0x3f));
      uVar6 = 0;
      if (0 < (int)uVar7) {
        do {
          while( true ) {
            iVar2 = (int)uVar6 >> 3;
            iVar5 = (**(code **)(param_1 + 0x5c8))(param_1,uVar6);
            if (iVar5 == 0) break;
            uVar1 = uVar6 + 1;
            (**(code **)(param_1 + 0x5d8))(param_1,uVar6);
            *(byte *)(*(long *)(param_1 + 0x5a0) + (long)iVar2) =
                 (byte)(1 << (ulong)(uVar6 & 7)) |
                 *(byte *)(*(long *)(param_1 + 0x5a0) + (long)iVar2);
            uVar6 = uVar1;
            if (uVar7 == uVar1) goto LAB_ffffff80083d4c74;
          }
          bVar4 = (byte)(1 << (ulong)(uVar6 & 7));
          uVar6 = uVar6 + 1;
          *(byte *)(*(long *)(param_1 + 0x598) + (long)iVar2) =
               *(byte *)(*(long *)(param_1 + 0x598) + (long)iVar2) & (bVar4 ^ 0xff);
          *(byte *)(*(long *)(param_1 + 0x5a0) + (long)iVar2) =
               bVar4 | *(byte *)(*(long *)(param_1 + 0x5a0) + (long)iVar2);
        } while (uVar7 != uVar6);
      }
LAB_ffffff80083d4c74:
      iVar9 = iVar9 + 1;
      (**(code **)(param_1 + 0x5b0))(param_1,0xffffffff);
    } while (iVar9 < *(int *)(param_1 + 0x468));
  }
  return 0;
}

