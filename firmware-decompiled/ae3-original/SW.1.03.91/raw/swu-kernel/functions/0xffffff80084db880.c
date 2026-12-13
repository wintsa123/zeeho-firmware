// 功能：功能未能确认；函数体调用了 FUN_ffffff8008086b80、FUN_ffffff80084d7820。
// rea decompile_all
// name: FUN_ffffff80084db880
// address: 0xffffff80084db880
// body: available
// range: 0xffffff80084db880-0xffffff80084db9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80084db880(long param_1,long param_2)

{
  ushort uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  
  FUN_ffffff8008014090();
  lVar3 = *(long *)(param_2 + 0x18);
  if (lVar3 == 0) {
    uVar6 = 0xffffffff;
LAB_ffffff80084db8bc:
    FUN_ffffff8008086b80();
    lVar2 = *(long *)(param_1 + 0x428);
  }
  else {
    uVar6 = *(uint *)(lVar3 + 0x78);
    if (((int)uVar6 < 0) || ((*(byte *)(param_2 + 0x89) >> 2 & 1) != 0)) goto LAB_ffffff80084db8bc;
    if (uVar6 < *(uint *)(param_1 + 0x40c)) {
      return uVar6;
    }
    FUN_ffffff8008086b80();
    lVar2 = *(long *)(param_1 + 0x428);
  }
  if ((lVar2 != 0) &&
     (puVar5 = *(uint **)(lVar2 + ((ulong)(*(int *)(param_2 + 0xa0) - 1) + 2) * 8),
     puVar5 != (uint *)0x0)) {
    uVar4 = *puVar5;
    if (uVar4 == 1) {
      uVar1 = (ushort)puVar5[6];
    }
    else {
      if ((*(byte *)(param_2 + 0x89) & 0x18) == 0) {
        FUN_ffffff80084d7820(param_2);
        uVar4 = *puVar5;
      }
      uVar1 = *(ushort *)
               ((long)puVar5 + ((ulong)*(uint *)(param_2 + 0x98) * (ulong)uVar4 >> 0x20) * 2 + 0x18)
      ;
    }
    if ((uint)uVar1 < *(uint *)(param_1 + 0x40c)) {
      FUN_ffffff8008086d88();
      goto LAB_ffffff80084db918;
    }
  }
  FUN_ffffff8008086d88();
  uVar1 = FUN_ffffff80084db7a8(param_1,param_2,*(undefined4 *)(param_1 + 0x40c));
LAB_ffffff80084db918:
  uVar4 = (uint)uVar1;
  if (((uVar4 != uVar6 && lVar3 != 0) &&
      ((1 << (ulong)(*(byte *)(lVar3 + 0x12) & 0x1f) & 0xffffefbfU) != 0)) &&
     (*(long *)(lVar3 + 0x118) != 0)) {
    *(uint *)(lVar3 + 0x78) = uVar4;
  }
  return uVar4;
}

