// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008345968
// address: 0xffffff8008345968
// body: available
// range: 0xffffff8008345968-0xffffff8008345b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008345968(long param_1,ushort param_2,undefined2 *param_3,short *param_4)

{
  int iVar1;
  ulong uVar2;
  short *psVar3;
  short *psVar4;
  undefined2 *puVar5;
  long lVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  undefined4 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  
  FUN_ffffff8008014090();
  FUN_ffffff80080780b8();
  iVar18 = 0;
  lVar17 = **(long **)(param_1 + 0x310);
  if (lVar17 != 0) {
    lVar6 = sp_el0;
    lVar16 = 0;
    iVar18 = 0;
    do {
      lVar15 = *(long *)(lVar17 + lVar16 * 8);
      if (lVar15 != 0) {
        lVar14 = 0;
        do {
          lVar13 = *(long *)(lVar15 + lVar14 * 8);
          if (lVar13 != 0) {
            lVar12 = 0;
            do {
              iVar1 = iVar18 + 1;
              if ((*(ushort *)(lVar13 + lVar12 * 2) < 0x200) &&
                 (bVar9 = iVar18 < (int)(uint)param_2, iVar18 = iVar1, bVar9)) {
                bVar9 = (short *)0xfffffffffffffffd < param_4;
                psVar3 = param_4 + 1;
                uVar2 = 0;
                if (!bVar9 || psVar3 == (short *)0x0) {
                  uVar2 = *(ulong *)(lVar6 + 8);
                }
                if (bVar9) {
                  psVar3 = (short *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)psVar3,~uVar2) && !CARRY8((long)psVar3 + ~uVar2,(ulong)bVar9) ||
                    psVar3 == (short *)(uVar2 + !bVar9)) {
                  psVar3 = param_4;
                  if (((ulong)param_4 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
                    psVar3 = (short *)0x0;
                  }
                  *psVar3 = (short)lVar16 * 0x800 + (short)lVar14 * 0x40 + (short)lVar12;
                }
                psVar3 = param_4 + 1;
                bVar9 = (short *)0xfffffffffffffffd < psVar3;
                psVar4 = param_4 + 2;
                uVar2 = 0;
                if (!bVar9 || psVar4 == (short *)0x0) {
                  uVar2 = *(ulong *)(lVar6 + 8);
                }
                if (bVar9) {
                  psVar4 = (short *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)psVar4,~uVar2) && !CARRY8((long)psVar4 + ~uVar2,(ulong)bVar9) ||
                    psVar4 == (short *)(uVar2 + !bVar9)) {
                  if (((ulong)psVar3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
                    psVar3 = (short *)0x0;
                  }
                  *psVar3 = *(short *)(lVar13 + lVar12 * 2);
                }
                param_4 = param_4 + 2;
              }
              lVar12 = lVar12 + 1;
            } while (lVar12 != 0x40);
          }
          lVar14 = lVar14 + 1;
        } while (lVar14 != 0x20);
      }
      lVar16 = lVar16 + 1;
    } while (lVar16 != 0x20);
  }
  lVar17 = sp_el0;
  bVar9 = (undefined2 *)0xfffffffffffffffd < param_3;
  puVar5 = param_3 + 1;
  uVar2 = 0;
  if (!bVar9 || puVar5 == (undefined2 *)0x0) {
    uVar2 = *(ulong *)(lVar17 + 8);
  }
  if (bVar9) {
    puVar5 = (undefined2 *)0xffffffffffffffff;
  }
  bVar10 = puVar5 == (undefined2 *)(uVar2 + !bVar9);
  bVar7 = !CARRY8((ulong)puVar5,~uVar2);
  bVar8 = !CARRY8((long)puVar5 + ~uVar2,(ulong)bVar9);
  bVar9 = bVar7 && bVar8 || bVar10;
  if (bVar7 && bVar8 || bVar10) {
    if (((ulong)param_3 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_3 = (undefined2 *)0x0;
    }
    bVar9 = false;
    *param_3 = (short)iVar18;
  }
  FUN_ffffff8008079870(bVar9);
  uVar11 = 0xfffffff4;
  if (iVar18 <= (int)(uint)param_2) {
    uVar11 = 0;
  }
  return uVar11;
}

