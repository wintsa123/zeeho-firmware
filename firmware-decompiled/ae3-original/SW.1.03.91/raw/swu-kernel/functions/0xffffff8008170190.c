// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681e38、FUN_ffffff8008681d60。
// rea decompile_all
// name: FUN_ffffff8008170190
// address: 0xffffff8008170190
// body: available
// range: 0xffffff8008170190-0xffffff800817028b inclusive
// range: 0xffffff8008170290-0xffffff8008170323 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008170190(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 uVar6;
  
  FUN_ffffff8008014090();
  lVar2 = *(long *)(param_1 + 0x20);
  if (*(long *)(*(long *)(param_1 + 0x28) + 0x38) == 0) {
    if (*(long *)(*(long *)(param_1 + 0x28) + 0x30) == 0) {
      return -0x14;
    }
    iVar4 = FUN_ffffff8008681e38(lVar2 + 0xa0);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = -2;
    if ((*(uint *)(lVar2 + 0xc) >> 4 & 1) != 0) goto LAB_ffffff8008170268;
    bVar3 = false;
    *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 0x70);
    iVar4 = (**(code **)(*(long *)(param_1 + 0x28) + 0x30))(param_1,param_2);
  }
  else {
    FUN_ffffff8008681d60(lVar2 + 0xa0);
    if ((*(uint *)(lVar2 + 0xc) >> 4 & 1) != 0) {
      iVar4 = -2;
      goto LAB_ffffff80081701dc;
    }
    bVar3 = true;
    *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 0x70);
    iVar4 = (**(code **)(*(long *)(param_1 + 0x28) + 0x38))(param_1,param_2);
  }
  uVar6 = 0x40000001;
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 8);
  lVar1 = param_1 + 0x10;
  puVar5 = *(ushort **)(*(long *)(param_1 + 0x18) + 0x30);
  if ((*puVar5 & 0xf000) != 0x4000) {
    uVar6 = 1;
  }
  if ((*(uint *)(param_1 + 0x44) >> 0x1a & 1) == 0) {
    FUN_ffffff80081a3df0(lVar1,*(long *)(param_1 + 0x18),uVar6);
    FUN_ffffff80081a3920(puVar5,uVar6,lVar1,1,0,0);
  }
  if ((*(uint *)(param_1 + 0x40) >> 0x12 & 1) == 0) {
    FUN_ffffff800817b120(lVar1);
  }
  if (!bVar3) {
LAB_ffffff8008170268:
    FUN_ffffff8008071a58(lVar2 + 0xa0);
    return iVar4;
  }
LAB_ffffff80081701dc:
  FUN_ffffff8008071a08(lVar2 + 0xa0);
  return iVar4;
}

