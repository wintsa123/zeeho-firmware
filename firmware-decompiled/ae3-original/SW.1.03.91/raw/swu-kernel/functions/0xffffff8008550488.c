// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x558 处的操作。
// rea decompile_all
// name: FUN_ffffff8008550488
// address: 0xffffff8008550488
// body: available
// range: 0xffffff8008550488-0xffffff800855057b inclusive
// range: 0xffffff8008550580-0xffffff8008550593 inclusive
// range: 0xffffff8008550598-0xffffff800855062f inclusive
// range: 0xffffff8008550648-0xffffff8008550657 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008550488(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  
  FUN_ffffff8008014090();
  if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) && (0x1000 < *(int *)(param_1 + 0xd8))) {
    FUN_ffffff80084c3ca0(param_1,*(int *)(param_1 + 0xd8) + -1);
  }
  if (((0x480 >> (*(byte *)(param_1 + 0x12) & 0x1f) & 1U) == 0) &&
     (bVar4 = *(byte *)(param_1 + 0x440), (bVar4 >> 1 & 1) != 0)) {
    if (DAT_ffffff80089b6a80 - *(long *)(param_1 + 0x448) < 0) {
      FUN_ffffff80084c6980(param_1,param_1 + 1000);
    }
    else {
      plVar1 = (long *)(param_1 + 0x530);
      *(byte *)(param_1 + 0x440) = bVar4 & 0xfd;
      if (*(long **)(param_1 + 0x530) != plVar1) {
        lVar6 = tpidr_el1;
        lVar2 = *(long *)(*(long *)(param_1 + 0x30) + 400) + 0x1a8;
        *(long *)(lVar6 + lVar2) = *(long *)(lVar6 + lVar2) + 1;
        plVar7 = (long *)*plVar1;
        if (plVar7 != (long *)0x0 && plVar1 != plVar7) {
          do {
            *(int *)(param_1 + 0x540) = *(int *)(param_1 + 0x540) + -1;
            lVar2 = *plVar7;
            plVar3 = (long *)plVar7[1];
            *plVar7 = 0;
            plVar7[1] = 0;
            *(long **)(lVar2 + 8) = plVar3;
            *plVar3 = lVar2;
            (**(code **)(param_1 + 0x280))(param_1);
            plVar7 = (long *)*plVar1;
          } while (plVar7 != (long *)0x0 && plVar1 != plVar7);
        }
        bVar4 = *(byte *)(param_1 + 0x440);
        *(undefined4 *)(param_1 + 0x558) = 0;
      }
      if ((bVar4 & 1) != 0) {
        if (*(char *)(param_1 + 0x442) == '\0') {
          uVar5 = *(int *)(param_1 + 0x444) * 2;
          if (*(uint *)(param_1 + 0x418) < uVar5) {
            uVar5 = *(uint *)(param_1 + 0x418);
          }
          *(uint *)(param_1 + 0x444) = uVar5;
        }
        else {
          *(undefined1 *)(param_1 + 0x442) = 0;
          *(undefined4 *)(param_1 + 0x444) = 10;
        }
        FUN_ffffff800854fc40(param_1);
        lVar6 = tpidr_el1;
        lVar2 = *(long *)(*(long *)(param_1 + 0x30) + 400) + 0x88;
        *(long *)(lVar2 + lVar6) = *(long *)(lVar2 + lVar6) + 1;
      }
    }
  }
  if (((DAT_ffffff80089c2bc4 == 0) || (*(long *)(*(long *)(param_1 + 0x28) + 0xd0) == 0)) ||
     (*(int *)(param_1 + 0xd8) < 0x1000)) {
    return;
  }
  FUN_ffffff80084c3ca0(param_1);
  return;
}

