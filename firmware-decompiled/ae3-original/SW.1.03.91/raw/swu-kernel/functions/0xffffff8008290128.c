// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008290128
// address: 0xffffff8008290128
// body: available
// range: 0xffffff8008290128-0xffffff80082901f3 inclusive
// range: 0xffffff80082901f8-0xffffff800829021b inclusive
// range: 0xffffff8008290220-0xffffff8008290247 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008290128(long param_1,long param_2,int param_3)

{
  long lVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  bool bVar7;
  long lVar8;
  uint uVar9;
  ushort uVar10;
  int iVar11;
  
  lVar8 = (long)param_3;
  iVar3 = *(int *)(param_1 + 0x149c);
  param_3 = param_3 * 2;
  iVar4 = *(int *)(param_1 + lVar8 * 4 + 0xba8);
  if (param_3 <= iVar3) {
    puVar2 = (ushort *)(param_2 + (long)iVar4 * 4);
    do {
      if (param_3 < iVar3) {
        lVar1 = param_1 + (long)param_3 * 4;
        uVar9 = *(uint *)(lVar1 + 0xba8);
        uVar5 = *(uint *)(lVar1 + 0xbac);
        uVar6 = *(ushort *)(param_2 + (long)(int)uVar9 * 4);
        uVar10 = *(ushort *)(param_2 + (long)(int)uVar5 * 4);
        iVar11 = param_3 + 1;
        if (uVar10 < uVar6) goto LAB_ffffff800829016c;
        if (uVar10 == uVar6) {
          if (*(byte *)(param_1 + (int)uVar9 + 0x14a4) < *(byte *)(param_1 + (int)uVar5 + 0x14a4)) {
            iVar11 = param_3;
            uVar5 = uVar9;
          }
          goto LAB_ffffff800829016c;
        }
        uVar10 = *puVar2;
        bVar7 = uVar10 == uVar6;
        iVar11 = param_3;
        if (uVar10 < uVar6) break;
      }
      else {
        uVar5 = *(uint *)(param_1 + (long)param_3 * 4 + 0xba8);
        uVar10 = *(ushort *)
                  (param_2 + (-(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2));
        iVar11 = param_3;
LAB_ffffff800829016c:
        uVar9 = uVar5;
        uVar6 = *puVar2;
        bVar7 = uVar6 == uVar10;
        if (uVar6 < uVar10) break;
      }
      if ((bVar7) &&
         (*(byte *)(param_1 + iVar4 + 0x14a4) <= *(byte *)(param_1 + (int)uVar9 + 0x14a4))) {
        *(int *)(param_1 + lVar8 * 4 + 0xba8) = iVar4;
        return;
      }
      param_3 = iVar11 * 2;
      *(uint *)(param_1 + lVar8 * 4 + 0xba8) = uVar9;
      lVar8 = (long)iVar11;
    } while (param_3 <= iVar3);
  }
  *(int *)(param_1 + lVar8 * 4 + 0xba8) = iVar4;
  return;
}

