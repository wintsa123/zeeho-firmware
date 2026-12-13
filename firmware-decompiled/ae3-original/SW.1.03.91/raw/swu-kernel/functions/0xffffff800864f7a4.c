// 功能：功能未能确认；通过 *plVar1 + 0x2c0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff800864f7a4
// address: 0xffffff800864f7a4
// body: available
// range: 0xffffff800864f7a4-0xffffff800864f8e7 inclusive
// range: 0xffffff800864fa28-0xffffff800864fa43 inclusive
// range: 0xffffff800864fa48-0xffffff800864fa4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800864f7a4(undefined8 param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  int *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  plVar1 = *(long **)(param_2 + 0x30);
  lVar2 = *(long *)(param_2 + 0x38);
  local_18 = (int *)0x0;
  local_10 = 0;
  puVar7 = *(undefined8 **)(lVar2 + 0x300);
  if (((*(long *)(*plVar1 + 0x2c0) == 0) || ((*(uint *)((long)plVar1 + 0x2dc) >> 0x1c & 1) == 0)) ||
     ((*(int *)(puVar7 + 1) != 2 && (*(int *)(puVar7 + 1) != 8)))) {
    return 0xffffffa1;
  }
  if ((*(long *)(*(long *)(param_2 + 0x20) + 0x30) != 0) &&
     (*(long *)(*(long *)(param_2 + 0x20) + 0x6b0) != 0)) {
    uVar6 = FUN_ffffff800864f670(plVar1,param_2 + 0x20,&local_18);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    if ((*local_18 != 0) || ((uint)local_10 < 2)) {
      cVar4 = FUN_ffffff8008660c20(plVar1 + 0x54,&local_18,*(undefined4 *)(puVar7 + 1));
      if ((cVar4 != '\0') &&
         (iVar5 = FUN_ffffff8008660890(*puVar7,&local_18,*(undefined4 *)(puVar7 + 1)), iVar5 == 0))
      {
        lVar8 = *(long *)(*(long *)(param_2 + 0x20) + 0x30);
        uVar3 = *(undefined1 *)(*(long *)(*(long *)(param_2 + 0x20) + 0x6b0) + 4);
        FUN_ffffff8008681820(puVar7 + 9);
        uVar6 = (**(code **)(*plVar1 + 0x2c0))(plVar1 + 0x54,lVar2,lVar8 + 4,uVar3,&local_18);
        FUN_ffffff8008681908(puVar7 + 9);
        return uVar6 & 0xffffffff;
      }
    }
  }
  return 0xffffffea;
}

