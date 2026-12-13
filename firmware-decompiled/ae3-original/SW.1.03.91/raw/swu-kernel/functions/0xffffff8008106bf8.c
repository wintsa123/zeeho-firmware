// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008106bf8
// address: 0xffffff8008106bf8
// body: available
// range: 0xffffff8008106bf8-0xffffff8008106d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008106bf8(long param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  
  FUN_ffffff8008014090();
  uVar8 = *(ulong *)(param_1 + 0x48);
  uVar6 = (long)(param_2 + (DAT_ffffff80087f04b0 >> 0xc) * 0x40 + 0x4100000000) >> 6 &
          0xfffffffffffffc00;
  lVar5 = (uVar6 - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40;
  if ((uVar8 <= uVar6) && (uVar6 < uVar8 + *(long *)(param_1 + 0x58))) {
    param_2 = lVar5 - 0x4100000000;
  }
  iVar4 = 0;
  if (((uVar8 <= uVar6 + 0x3ff) && (uVar6 + 0x3ff < uVar8 + *(long *)(param_1 + 0x58))) &&
     (uVar6 = lVar5 - 0x40ffff0040, param_2 <= uVar6)) {
    do {
      while (*(int *)(param_2 + 0x18) == -0x80) {
        uVar8 = *(ulong *)(param_2 + 0x30);
        lVar5 = param_2 + 0x20;
        lVar1 = *(long *)(param_2 + 0x20);
        plVar2 = *(long **)(param_2 + 0x28);
        *(long **)(lVar1 + 8) = plVar2;
        uVar3 = 1 << (ulong)((uint)uVar8 & 0x1f);
        *plVar2 = lVar1;
        iVar4 = iVar4 + uVar3;
        lVar7 = (-((param_3 & 0xffffffff) >> 0x1f) & 0xfffffff000000000 |
                (param_3 & 0xffffffff) << 4) + (uVar8 & 0xffffffff) * 0x68;
        lVar1 = lVar7 + 0x80;
        lVar7 = *(long *)(param_1 + lVar7 + 0x80);
        *(long *)(lVar7 + 8) = lVar5;
        *(long *)(param_2 + 0x20) = lVar7;
        *(long *)(param_2 + 0x28) = param_1 + lVar1;
        param_2 = param_2 + (-(ulong)(uVar3 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar3 << 6);
        *(long *)(param_1 + lVar1) = lVar5;
        if (uVar6 < param_2) {
          return iVar4;
        }
      }
      param_2 = param_2 + 0x40;
    } while (param_2 <= uVar6);
  }
  return iVar4;
}

