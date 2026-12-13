// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008272aa8
// address: 0xffffff8008272aa8
// body: available
// range: 0xffffff8008272aa8-0xffffff8008272c0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008272aa8(long param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  long *plVar12;
  
  lVar7 = *(long *)(param_1 + 8);
  uVar9 = (ulong)(long)param_2 / 0x3c0;
  uVar6 = (*(int *)(param_1 + 0x10) + -1) * 8;
  uVar8 = uVar6 + 8;
  uVar4 = (uint)uVar9;
  uVar11 = param_2 + uVar4 * -0x3c0;
  if (0x1f < (int)uVar8) {
    uVar8 = 0x1f;
  }
  if ((int)uVar4 <= (1 << (ulong)(uVar8 & 0x1f)) + -1) {
    if (lVar7 != 0 && 0 < (int)uVar6) {
      do {
        uVar2 = (int)uVar4 >> (uVar6 & 0x1f);
        uVar8 = uVar2 & 0xff;
        uVar3 = (ulong)(uVar8 >> 6);
        uVar6 = uVar6 - 8;
        *(ulong *)(lVar7 + 0x810 + uVar3 * 8) =
             *(ulong *)(lVar7 + 0x810 + uVar3 * 8) &
             (1L << ((ulong)uVar2 & 0x3f) ^ 0xffffffffffffffffU);
        lVar7 = *(long *)(lVar7 + (long)(int)uVar8 * 8 + 8);
      } while (0 < (int)uVar6 && lVar7 != 0);
    }
    if (lVar7 != 0) {
      lVar1 = lVar7 + 0x810;
      uVar3 = (ulong)((uVar4 & 0xff) >> 6);
      uVar10 = 1L << (uVar9 & 0x3f);
      *(ulong *)(lVar1 + uVar3 * 8) = *(ulong *)(lVar1 + uVar3 * 8) & (uVar10 ^ 0xffffffffffffffff);
      plVar12 = *(long **)(lVar7 + (long)(int)(uVar4 & 0xff) * 8 + 8);
      if (plVar12 != (long *)0x0) {
        uVar8 = uVar11 & 0x3f;
        lVar7 = (long)((int)uVar11 >> 6);
        if (((ulong)plVar12[lVar7 + 1] >> uVar8 & 1) != 0) {
          plVar12[lVar7 + 1] = plVar12[lVar7 + 1] & (1L << uVar8 ^ 0xffffffffffffffffU);
          lVar7 = *plVar12;
          *plVar12 = lVar7 + -1;
          if (lVar7 + -1 == 0) {
            *(ulong *)(lVar1 + uVar3 * 8) = *(ulong *)(lVar1 + uVar3 * 8) | uVar10;
            FUN_ffffff8008272408(param_1,uVar9 & 0xffffffff);
            FUN_ffffff8008272a28(param_1,plVar12);
            return;
          }
          return;
        }
      }
    }
  }
  FUN_ffffff80080fcfec(s_ida_remove_called_for_id__d_whic_ffffff80087a55f0);
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008272c10);
  (*pcVar5)();
}

