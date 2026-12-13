// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff80084a6538
// address: 0xffffff80084a6538
// body: available
// range: 0xffffff80084a6538-0xffffff80084a65bb inclusive
// range: 0xffffff80084a65c0-0xffffff80084a662b inclusive
// range: 0xffffff80084a6630-0xffffff80084a66e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084a6538(undefined8 param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  undefined8 local_50 [10];
  
  FUN_ffffff8008014090();
  iVar3 = FUN_ffffff800846dd50
                    (param_2,s_sound_dai_ffffff80087dece0,s__sound_dai_cells_ffffff80087decc8);
  if (iVar3 < 1) {
    if (iVar3 == -2) {
      FUN_ffffff8008371618(param_1,s_No__sound_dai__property_ffffff80087decf0);
      return -2;
    }
    FUN_ffffff8008371618(param_1,s_Bad_phandle_in__sound_dai__ffffff80087ded10);
    return iVar3;
  }
  lVar4 = FUN_ffffff80083798c8(param_1,(long)iVar3 * 0x18,0x24080c0);
  if (lVar4 == 0) {
    iVar3 = -0xc;
  }
  else {
    *(int *)(param_3 + 0x48) = iVar3;
    *(long *)(param_3 + 0x40) = lVar4;
    lVar4 = lVar4 + 0x10;
    uVar5 = 0;
    while( true ) {
      uVar2 = uVar5 + 1;
      iVar3 = FUN_ffffff800846e0c0
                        (param_2,s_sound_dai_ffffff80087dece0,s__sound_dai_cells_ffffff80087decc8,
                         uVar5,local_50);
      if (iVar3 != 0) break;
      *(undefined8 *)(lVar4 + -8) = local_50[0];
      iVar3 = FUN_ffffff80084a3208(local_50,lVar4);
      if (iVar3 < 0) break;
      lVar4 = lVar4 + 0x18;
      uVar5 = uVar2;
      if (*(uint *)(param_3 + 0x48) <= uVar2) {
        return 0;
      }
    }
    if ((*(int *)(param_3 + 0x48) != 0) && (*(long *)(*(long *)(param_3 + 0x40) + 8) != 0)) {
      uVar5 = 0;
      lVar4 = *(long *)(param_3 + 0x40);
      do {
        *(undefined8 *)(lVar4 + 8) = 0;
        uVar5 = uVar5 + 1;
        if (*(uint *)(param_3 + 0x48) <= uVar5) break;
        plVar1 = (long *)(lVar4 + 0x20);
        lVar4 = lVar4 + 0x18;
      } while (*plVar1 != 0);
    }
    *(undefined8 *)(param_3 + 0x40) = 0;
    *(undefined4 *)(param_3 + 0x48) = 0;
  }
  return iVar3;
}

