// 功能：功能未能确认；函数体调用了 FUN_ffffff8008367b08、FUN_ffffff8008681820。
// rea decompile_all
// name: FUN_ffffff8008367cd8
// address: 0xffffff8008367cd8
// body: available
// range: 0xffffff8008367cd8-0xffffff8008367e13 inclusive
// range: 0xffffff8008367e18-0xffffff8008367e5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008367cd8(long param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 *puVar4;
  long *plVar5;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  uVar3 = FUN_ffffff8008367b08(param_1);
  uVar9 = uVar3;
  if (uVar3 < 0xfffffffffffff001) {
    lVar1 = uVar3 + 0x58;
    FUN_ffffff8008681820(lVar1);
    if ((*(int **)(uVar3 + 0xd0) == (int *)0x0) || (**(int **)(uVar3 + 0xd0) != 4)) {
      plVar7 = (long *)(uVar3 + 0x48);
      plVar5 = (long *)*plVar7;
      if (plVar7 == plVar5) {
        uVar9 = 0xfffffff0;
      }
      else {
        iVar6 = 0;
        do {
          plVar5 = (long *)*plVar5;
          iVar6 = iVar6 + 1;
        } while (plVar7 != plVar5);
        uVar9 = 0xfffffff0;
        if (iVar6 == 1) {
          lVar10 = *(long *)(param_1 + 0x88);
          if (((lVar10 == 0) || (*(long *)(lVar10 + 0x88) == 0)) ||
             (puVar4 = (undefined4 *)(**(code **)(*(long *)(lVar10 + 0x88) + 8))(4),
             puVar4 == (undefined4 *)0x0)) {
            uVar9 = 0xfffffff4;
          }
          else {
            uVar8 = *(undefined8 *)(lVar10 + 0x88);
            *puVar4 = 4;
            *(undefined8 *)(puVar4 + 2) = uVar8;
            *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(*(long *)(lVar10 + 0x88) + 0xb0);
            uVar2 = FUN_ffffff80083678f0(puVar4,uVar3);
            uVar9 = (ulong)uVar2;
            if (uVar2 == 0) {
              if (*(long *)(uVar3 + 0xd0) != 0) {
                (**(code **)(*(long *)(*(long *)(uVar3 + 0xd0) + 8) + 0x10))();
              }
              *(undefined4 **)(uVar3 + 0xd0) = puVar4;
              lVar10 = *(long *)(param_1 + 0x50);
              if (lVar10 == 0) {
                lVar10 = *(long *)(param_1 + 0x10);
              }
              FUN_ffffff80080fcfec(&DAT_ffffff80087b7a50,lVar10);
            }
            else {
              (**(code **)(*(long *)(puVar4 + 2) + 0x10))(puVar4);
            }
          }
        }
      }
      FUN_ffffff8008681908(lVar1);
    }
    else {
      uVar9 = 0;
      FUN_ffffff8008681908(lVar1);
    }
    if (uVar3 == 0) {
      return uVar9;
    }
    FUN_ffffff8008273d80(*(undefined8 *)(uVar3 + 0x40));
  }
  return uVar9;
}

