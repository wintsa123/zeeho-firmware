// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_ffffff80083b3050
// address: 0xffffff80083b3050
// body: available
// range: 0xffffff80083b3050-0xffffff80083b3113 inclusive
// range: 0xffffff80083b3118-0xffffff80083b3193 inclusive
// range: 0xffffff80083b3198-0xffffff80083b31ab inclusive
// range: 0xffffff80083b31b0-0xffffff80083b31f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80083b3050(long param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  puVar5 = *(undefined8 **)(param_1 + 0xe0);
  plVar4 = (long *)*puVar5;
  lVar6 = plVar4[1];
  cVar1 = FUN_ffffff800824c7c8(param_1,param_2,param_3);
  if ((cVar1 != '\0') ||
     ((param_4 != 0 &&
      (cVar1 = FUN_ffffff800824c7c8(*(undefined8 *)(param_1 + 0x150),param_2,param_4), cVar1 != '\0'
      )))) {
    return 1;
  }
  if (((uint)*(undefined8 *)(lVar6 + 0x440) >> 0x10 & 1) == 0) {
    lVar2 = *(long *)(param_1 + 0x38);
  }
  else {
    FUN_ffffff8008357f38(*(undefined8 *)(param_1 + 0xc0));
    lVar2 = *(long *)(param_1 + 0x38);
  }
  if (lVar2 == 0) {
    if (param_4 != 0) {
      uVar3 = *(undefined8 *)(*(long *)(puVar5[0x1d] + 0x150) + 0xe0);
      FUN_ffffff8008299bc0(uVar3,0);
      FUN_ffffff80081518f0(_DAT_ffffff8008ad0e38,uVar3);
      *(undefined8 *)(*(long *)(puVar5[0x1d] + 0x150) + 0xe0) = 0;
    }
    uVar3 = FUN_ffffff8008683c10(*(undefined8 *)(lVar6 + 0x458));
    FUN_ffffff800824cee8(param_1,param_2);
    FUN_ffffff8008684008(*(undefined8 *)(lVar6 + 0x458),uVar3);
    FUN_ffffff80083b2fe0(puVar5);
    FUN_ffffff80083acc68(puVar5);
    FUN_ffffff80083b2b88(lVar6);
  }
  else {
    FUN_ffffff80083b2f20(puVar5);
    FUN_ffffff8008255f58(param_1,param_2);
    if (((*(byte *)(plVar4[0x32] + 700) >> 1 & 1) == 0) &&
       ((long *)(*plVar4 + 0x40) == *(long **)(*plVar4 + 0x40))) {
      FUN_ffffff8008259240(lVar6,1);
    }
    else {
      FUN_ffffff800824a898(plVar4 + 0xe2);
    }
  }
  FUN_ffffff80083704c8(plVar4 + 0x32);
  return 0;
}

