// 功能：功能未能确认；检查条件 param_2[3] == 0。
// rea decompile_all
// name: FUN_ffffff80081d1980
// address: 0xffffff80081d1980
// body: available
// range: 0xffffff80081d1980-0xffffff80081d1a9b inclusive
// range: 0xffffff80081d1aa0-0xffffff80081d1af3 inclusive
// range: 0xffffff80081d1af8-0xffffff80081d1b27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_ffffff80081d1980(undefined8 param_1,long *param_2,long param_3)

{
  ushort uVar1;
  ushort *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  FUN_ffffff8008014090();
  lVar5 = param_2[5];
  puVar2 = (ushort *)FUN_ffffff800817aef0(param_1);
  if (puVar2 == (ushort *)0x0) {
    return (ushort *)&DAT_fffffffffffffff4;
  }
  uVar3 = FUN_ffffff80081786e0();
  *(ulong *)(puVar2 + 0x1c) = uVar3 & 0xffffffff;
  FUN_ffffff8008683b40(0xffffff8008abb398);
  if (param_2[3] == 0) {
    *(long **)(puVar2 + -0x14) = param_2;
    *(long *)(puVar2 + -0x10) = param_3;
    lVar4 = param_2[9];
    *(long *)(puVar2 + -0xc) = lVar4;
    *(long **)(puVar2 + -8) = param_2 + 9;
    param_2[9] = (long)(puVar2 + -0xc);
    if (lVar4 != 0) {
      *(ushort **)(lVar4 + 8) = puVar2 + -0xc;
    }
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + 1;
    FUN_ffffff8008683fb8(0xffffff8008abb398);
    auVar6 = FUN_ffffff8008179398(puVar2);
    *(undefined1 (*) [16])(puVar2 + 0x38) = auVar6;
    *(undefined1 (*) [16])(puVar2 + 0x28) = auVar6;
    *(undefined1 (*) [16])(puVar2 + 0x30) = auVar6;
    uVar1 = *(ushort *)(param_3 + 0x14);
    *puVar2 = uVar1;
    if ((*(ushort *)(param_3 + 0x14) & 0xf000) == 0x4000) {
      *puVar2 = uVar1 | 0x4000;
      *(undefined **)(puVar2 + 0x10) = &DAT_ffffff80086b1d80;
      *(undefined **)(puVar2 + 0xa8) = &DAT_ffffff80086b1e80;
      if (*(long *)(*param_2 + 0x18) == -0x7ff7544c60) {
        FUN_ffffff80081892c0(puVar2);
      }
    }
    else {
      *puVar2 = uVar1 | 0x8000;
      *(undefined **)(puVar2 + 0x10) = &DAT_ffffff80086b1b80;
      *(undefined **)(puVar2 + 0xa8) = &DAT_ffffff80086b1c80;
    }
    if (*(code **)(lVar5 + 0x68) == (code *)0x0) {
      return puVar2;
    }
    (**(code **)(lVar5 + 0x68))(param_2,param_3,puVar2 + 2,puVar2 + 4);
  }
  else {
    FUN_ffffff8008683fb8(0xffffff8008abb398);
    FUN_ffffff8008179be0(puVar2);
    puVar2 = (ushort *)0xfffffffffffffffe;
  }
  return puVar2;
}

