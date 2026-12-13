// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683b40、FUN_ffffff8008285900。
// rea decompile_all
// name: FUN_ffffff800817cd08
// address: 0xffffff800817cd08
// body: available
// range: 0xffffff800817cd08-0xffffff800817cdf3 inclusive
// range: 0xffffff800817cdf8-0xffffff800817ceb3 inclusive
// range: 0xffffff800817ceb8-0xffffff800817ceeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800817cd08(long param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(param_1 + 0x80);
  do {
    puVar10 = *(uint **)(param_1 + 0x20);
    uVar1 = *puVar10;
    uVar3 = param_2;
    if (param_2 < *(uint *)(param_1 + 0x84)) {
      uVar3 = *(uint *)(param_1 + 0x84);
    }
    uVar5 = uVar3;
    if (uVar3 < uVar1) {
      iVar4 = FUN_ffffff8008285900(*(undefined8 *)(puVar10 + 8),uVar1 >> 6,uVar3 >> 6);
      uVar2 = iVar4 << 6;
      uVar5 = uVar1;
      if (uVar2 <= uVar1) {
        if (uVar2 < uVar3) {
          uVar2 = uVar3;
        }
        uVar5 = FUN_ffffff8008285900(*(undefined8 *)(puVar10 + 6),uVar1,uVar2);
      }
    }
    if (param_3 <= uVar5) {
      uVar3 = 0xffffffe8;
      goto LAB_ffffff800817cdd0;
    }
    uVar3 = FUN_ffffff800817c398(param_1,uVar5);
    if ((int)uVar3 < 0) goto LAB_ffffff800817cdd0;
  } while (uVar3 != 0);
  if (param_2 <= *(uint *)(param_1 + 0x84)) {
    *(uint *)(param_1 + 0x84) = uVar5 + 1;
  }
  uVar3 = uVar5 & 0x3f;
  uVar9 = (ulong)uVar3;
  if (-1 < (int)-uVar5) {
    uVar3 = -(-uVar5 & 0x3f);
  }
  uVar1 = uVar5 + 0x3f;
  if (-1 < (int)uVar5) {
    uVar1 = uVar5;
  }
  uVar7 = 1L << ((ulong)uVar3 & 0x3f);
  lVar6 = (long)((int)uVar1 >> 6);
  *(ulong *)(*(long *)(puVar10 + 6) + lVar6 * 8) =
       *(ulong *)(*(long *)(puVar10 + 6) + lVar6 * 8) | uVar7;
  if (*(long *)(*(long *)(puVar10 + 6) + (ulong)(uVar5 >> 6) * 8) == -1) {
    *(ulong *)(*(long *)(puVar10 + 8) + (ulong)(uVar5 >> 0xc) * 8) =
         *(ulong *)(*(long *)(puVar10 + 8) + (ulong)(uVar5 >> 0xc) * 8) |
         1L << ((ulong)(uVar5 >> 6) & 0x3f);
  }
  if ((param_4 >> 0x13 & 1) == 0) {
    lVar8 = *(long *)(puVar10 + 4);
    if ((*(ulong *)(lVar8 + lVar6 * 8) >> uVar9 & 1) != 0) {
      *(ulong *)(lVar8 + lVar6 * 8) = *(ulong *)(lVar8 + lVar6 * 8) & (uVar7 ^ 0xffffffffffffffff);
    }
  }
  else {
    *(ulong *)(*(long *)(puVar10 + 4) + lVar6 * 8) =
         *(ulong *)(*(long *)(puVar10 + 4) + lVar6 * 8) | uVar7;
  }
  uVar3 = uVar5;
  if (*(long *)(*(long *)(puVar10 + 2) + (ulong)uVar5 * 8) != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008798478,uVar5);
    *(undefined8 *)(*(long *)(puVar10 + 2) + (ulong)uVar5 * 8) = 0;
  }
LAB_ffffff800817cdd0:
  FUN_ffffff8008683fb8(param_1 + 0x80);
  return uVar3;
}

