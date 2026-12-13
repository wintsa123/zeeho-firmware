// 功能：功能未能确认；函数体调用了 FUN_ffffff80081f3a60、FUN_ffffff8008683b40。
// rea decompile_all
// name: FUN_ffffff80081f3db8
// address: 0xffffff80081f3db8
// body: available
// range: 0xffffff80081f3db8-0xffffff80081f3e2b inclusive
// range: 0xffffff80081f3e30-0xffffff80081f3e73 inclusive
// range: 0xffffff80081f3e78-0xffffff80081f3f8b inclusive
// range: 0xffffff80081f3f90-0xffffff80081f3fb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80081f3db8(undefined8 param_1,long param_2)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  ulong uVar8;
  ulong uVar9;
  int local_4;
  
  FUN_ffffff8008014090();
  local_4 = 0;
  uVar8 = *(ulong *)(param_2 + 8);
  if (_DAT_ffffff8008abc508 != 0) {
    iVar4 = FUN_ffffff80081f3a60(uVar8 & 0xffffffff,0x14,&local_4);
    uVar9 = (ulong)iVar4;
    if (uVar9 < uVar8) {
      iVar4 = FUN_ffffff80081f3a60((int)uVar8 - iVar4,5,&local_4);
      uVar9 = uVar9 + (long)iVar4;
      if (uVar9 < uVar8) {
        iVar4 = FUN_ffffff80081f3a60((int)uVar8 - (int)uVar9,0,&local_4);
        uVar9 = uVar9 + (long)iVar4;
        if (uVar9 == 0) {
          uVar9 = -(ulong)(local_4 != 0);
        }
      }
    }
    return uVar9;
  }
  iVar4 = 0;
  FUN_ffffff8008683b40();
  ppuVar2 = (undefined **)PTR_DAT_ffffff80089eca18;
  do {
    while (ppuVar2 == &PTR_DAT_ffffff80089eca18) {
      iVar4 = iVar4 + 1;
      ppuVar2 = (undefined **)PTR_DAT_ffffff80089eca18;
      if (iVar4 == 2) {
        FUN_ffffff8008683fb8(0xffffff8008abc500);
        return 0;
      }
    }
    ppuVar1 = ppuVar2 + 2;
    iVar5 = FUN_ffffff8008680bd0(ppuVar1);
    if (iVar5 == 0) {
      FUN_ffffff8008683fb8(0xffffff8008abc500);
      return 0xffffffffffffffff;
    }
    if (((ppuVar2[-0x4b] != (undefined *)0x0) && (*(int *)(ppuVar2 + -0x109) != 5)) &&
       (((ulong)ppuVar2[-0x4d] & 6) == 0)) {
      if (*(int *)(ppuVar2 + -0x109) != 0) {
        FUN_ffffff8008683fb8(0xffffff8008abc500);
        FUN_ffffff8008681908(ppuVar1);
        return 0xffffffffffffffff;
      }
      if (iVar4 == 1) {
        puVar7 = *ppuVar2;
        puVar6 = (undefined8 *)ppuVar2[1];
        *(undefined8 **)(puVar7 + 8) = puVar6;
        *puVar6 = puVar7;
        *ppuVar2 = (undefined *)&PTR_DAT_ffffff80089eca18;
        puVar7 = PTR_DAT_ffffff80089eca20;
        ppuVar3 = ppuVar2;
        ppuVar2[1] = PTR_DAT_ffffff80089eca20;
        PTR_DAT_ffffff80089eca20 = (undefined *)ppuVar3;
        *(undefined ***)puVar7 = ppuVar2;
        FUN_ffffff8008683fb8(0xffffff8008abc500);
        FUN_ffffff8008209d48(ppuVar2 + -0x181);
        FUN_ffffff8008681908(ppuVar1);
        return 0xffffffffffffffff;
      }
    }
    FUN_ffffff8008681908(ppuVar1);
    ppuVar2 = (undefined **)*ppuVar2;
  } while( true );
}

