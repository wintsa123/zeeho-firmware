// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff800865bd48。
// rea decompile_all
// name: FUN_ffffff8008644790
// address: 0xffffff8008644790
// body: available
// range: 0xffffff8008644790-0xffffff80086448c3 inclusive
// range: 0xffffff80086448c8-0xffffff80086448e3 inclusive
// range: 0xffffff80086448e8-0xffffff80086448fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008644790(undefined8 param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  ushort *puVar10;
  long lVar11;
  ushort *puVar12;
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)(param_2 + 0x20);
  plVar1 = *(long **)(param_2 + 0x30);
  lVar2 = *(long *)(param_2 + 0x38);
  puVar10 = *(ushort **)(lVar11 + 0x150);
  if (puVar10 != (ushort *)0x0) {
    puVar12 = puVar10 + 2;
    uVar7 = (uint)*puVar10;
    if (uVar7 != 4) {
      if ((int)(uVar7 - 4) < 2) {
        return 0xffffffea;
      }
      bVar3 = *(byte *)((long)puVar10 + 5);
      iVar8 = uVar7 - 6;
      if (iVar8 < (int)(uint)bVar3) {
        return 0xffffffea;
      }
      while( true ) {
        iVar5 = iVar8 - (uint)bVar3;
        iVar8 = iVar5 + -2;
        puVar12 = (ushort *)((long)puVar12 + (long)(int)(bVar3 + 2));
        if (iVar5 == 0) break;
        if (iVar5 < 2) {
          return 0xffffffea;
        }
        bVar3 = *(byte *)((long)puVar12 + 1);
        if (iVar8 < (int)(uint)bVar3) {
          return 0xffffffea;
        }
      }
    }
  }
  lVar9 = *(long *)(lVar11 + 0x30);
  if ((lVar9 == 0) || (*(long *)(lVar11 + 0x1b0) == 0)) {
    return 0xffffffea;
  }
  if ((*(long *)(*plVar1 + 0x148) == 0) ||
     (iVar8 = *(int *)(*(long *)(lVar2 + 0x300) + 8), iVar8 != 2 && iVar8 != 8)) {
    uVar6 = 0xffffffa1;
  }
  else {
    sVar4 = *(short *)(*(long *)(lVar11 + 0x1b0) + 4);
    if (sVar4 == 0) {
      return 0xffffffea;
    }
    if (puVar10 == (ushort *)0x0) {
      iVar8 = 0;
      puVar12 = (ushort *)0x0;
    }
    else {
      puVar12 = puVar10 + 2;
      iVar8 = *puVar10 - 4;
    }
    lVar11 = *(long *)(lVar11 + 0x2f8);
    FUN_ffffff8008681820(*(long *)(lVar2 + 0x300) + 0x48);
    uVar6 = FUN_ffffff800865bd48(plVar1,lVar2,lVar9 + 4,puVar12,iVar8,sVar4,lVar11 != 0);
    FUN_ffffff8008681908(*(long *)(lVar2 + 0x300) + 0x48);
  }
  return uVar6;
}

