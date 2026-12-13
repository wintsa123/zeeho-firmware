// 功能：功能未能确认；可见将 2 写入 param_2 偏移 0x48 处的操作。
// rea decompile_all
// name: FUN_ffffff80083d17d0
// address: 0xffffff80083d17d0
// body: available
// range: 0xffffff80083d17d0-0xffffff80083d18e3 inclusive
// range: 0xffffff80083d18e8-0xffffff80083d1967 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083d17d0(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  FUN_ffffff8008014090();
  uVar8 = *(ulong *)(param_2 + 8);
  uVar7 = *(ulong *)(param_2 + 0x10);
  uVar2 = *(uint *)(param_1 + 0x4d0);
  if ((((*(uint *)(param_1 + 0x4c4) & uVar8) == 0) && ((*(uint *)(param_1 + 0x4c4) & uVar7) == 0))
     && (uVar7 + uVar8 <= *(ulong *)(param_1 + 8))) {
    uVar5 = uVar8 >> ((ulong)*(uint *)(param_1 + 0x4a4) & 0x3f);
    uVar6 = uVar5 & 0xffffffff;
    uVar4 = *(uint *)(param_1 + 0x494) & (uint)uVar5;
    uVar8 = uVar8 >> ((ulong)*(uint *)(param_1 + 0x484) & 0x3f);
    FUN_ffffff8008681820(param_1 + -0x28);
    (**(code **)(param_1 + 0x5b0))(param_1,uVar8 & 0xffffffff);
    *(undefined1 *)(param_2 + 0x48) = 2;
    do {
      while( true ) {
        uVar1 = (int)uVar6 + (1 << (ulong)(uVar2 & 0x1f));
        uVar6 = (ulong)uVar1;
        iVar3 = (**(code **)(param_1 + 0x5f8))(param_1,uVar4);
        if (iVar3 != 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087c3d08,s_aw_rawnand_mtd_erase_ffffff80086f3650,0);
          *(undefined1 *)(param_2 + 0x48) = 0x10;
          *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(param_2 + 8);
          goto LAB_ffffff80083d18ac;
        }
        uVar4 = uVar1 & *(uint *)(param_1 + 0x494);
        uVar7 = uVar7 - *(uint *)(param_1 + 0x4b8);
        if (uVar4 == 0) break;
        if (uVar7 == 0) goto LAB_ffffff80083d18a4;
      }
      uVar8 = (ulong)((int)uVar8 + 1);
      (**(code **)(param_1 + 0x5b0))(param_1,0xffffffff);
      (**(code **)(param_1 + 0x5b0))(param_1,uVar8);
    } while (uVar7 != 0);
LAB_ffffff80083d18a4:
    *(undefined1 *)(param_2 + 0x48) = 8;
LAB_ffffff80083d18ac:
    (**(code **)(param_1 + 0x5b0))(param_1,0xffffffff);
    FUN_ffffff8008681908(param_1 + -0x28);
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087c3cc8,s_check_offs_len_ffffff80086f3640,uVar8,uVar7);
    iVar3 = -0x16;
  }
  return iVar3;
}

