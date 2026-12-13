// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_ffffff800824a728
// address: 0xffffff800824a728
// body: available
// range: 0xffffff800824a728-0xffffff800824a883 inclusive
// range: 0xffffff800824a888-0xffffff800824a893 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff800824a728
          (long param_1,long param_2,long param_3,undefined4 param_4,code *param_5,
          undefined8 param_6)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  
  FUN_ffffff8008014090();
  if (param_3 == 0) {
    param_3 = _DAT_ffffff8008abc878;
  }
  plVar5 = *(long **)(param_2 + 0x68);
  while( true ) {
    if (plVar5 == (long *)0x0) {
      uVar1 = *(undefined4 *)(param_2 + 0x40);
      uVar4 = *(ulong *)(param_1 + 0x48) & 0x1fffffffffffffff;
      *(ulong *)(param_1 + 0x48) = uVar4;
      *(undefined4 *)(param_1 + 0x40) = uVar1;
      uVar4 = *(ulong *)(param_2 + 0x48) & 0xe000000000000000 | uVar4;
      *(ulong *)(param_1 + 0x48) = uVar4;
      *(ulong *)(param_1 + 0x48) = *(ulong *)(param_2 + 0x48) & 0x3ff | 0x4000 | uVar4;
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
      *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
      *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x58);
      *(undefined2 *)(param_1 + 0xd8) = *(undefined2 *)(param_2 + 0xd8);
      *(undefined2 *)(param_1 + 0xda) = *(undefined2 *)(param_2 + 0xda);
      *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_2 + 0x10c);
      return 0;
    }
    lVar3 = FUN_ffffff8008243e58(plVar5,param_4,param_3);
    if (lVar3 == 0) goto LAB_ffffff800824a854;
    if ((param_5 != (code *)0x0) && (iVar2 = (*param_5)(lVar3,plVar5,param_6), iVar2 != 0)) break;
    if (*(long *)(param_1 + 0x68) == 0) {
      *(long *)(param_1 + 0x68) = lVar3;
      *(long *)(param_1 + 0x70) = lVar3;
      plVar5 = (long *)*plVar5;
    }
    else {
      **(long **)(param_1 + 0x70) = lVar3;
      *(long *)(param_1 + 0x70) = lVar3;
      plVar5 = (long *)*plVar5;
    }
  }
  FUN_ffffff8008243718(lVar3);
LAB_ffffff800824a854:
  while (*(undefined8 **)(param_1 + 0x68) != (undefined8 *)0x0) {
    *(undefined8 *)(param_1 + 0x68) = **(undefined8 **)(param_1 + 0x68);
    FUN_ffffff8008243718();
  }
  return 0xfffffff4;
}

