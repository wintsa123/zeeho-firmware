// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff80082fbf20
// address: 0xffffff80082fbf20
// body: available
// range: 0xffffff80082fbf20-0xffffff80082fc19b inclusive
// range: 0xffffff80082fc1a0-0xffffff80082fc1df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80082fbf20(long param_1,int param_2,char param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  
  FUN_ffffff8008014090();
  if (DAT_ffffff8008aca220 == '\0') {
    lVar4 = 0;
  }
  else if (DAT_ffffff8008aca221 == '\0') {
    lVar4 = 1;
  }
  else {
    lVar4 = 2;
    if (DAT_ffffff8008aca222 != '\0') {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_cdc_alloc_private_ffffff80086db670,0x41);
      FUN_ffffff80080fcfec(&DAT_ffffff80087af6d0);
      return 0;
    }
  }
  (&DAT_ffffff8008aca220)[lVar4] = 1;
  lVar4 = lVar4 * 0x1e8;
  lVar1 = lVar4 + -0x7ff7536398;
  *(undefined4 *)(lVar4 + -0x7ff7536388) = 0x6c00;
  lVar2 = FUN_ffffff80082f6040(0x6c00,lVar1,param_2);
  *(long *)(lVar4 + -0x7ff7536390) = lVar2;
  if (lVar2 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_cdc_create_ffffff80086db688,0x180);
    FUN_ffffff80080fcfec(&DAT_ffffff80087af6f8,*(undefined4 *)(lVar4 + -0x7ff7536388));
    FUN_ffffff80082fb768(lVar1);
    return 0;
  }
  lVar3 = *(long *)(lVar4 + -0x7ff7536398);
  uVar5 = 0x90;
  if (param_3 == '\0') {
    uVar5 = 4;
  }
  *(undefined4 *)(lVar4 + -0x7ff7536368) = uVar5;
  *(long *)(lVar4 + -0x7ff7536348) = lVar3 + 0x1000;
  *(long *)(lVar4 + -0x7ff7536340) = lVar2 + 0x1000;
  *(long *)(lVar4 + -0x7ff7536330) = param_1 + 0x1000;
  *(long *)(lVar4 + -0x7ff7536318) = lVar3 + 0x1c00;
  *(long *)(lVar4 + -0x7ff7536310) = lVar2 + 0x1c00;
  *(long *)(lVar4 + -0x7ff7536300) = param_1 + 0x1c00;
  *(undefined4 *)(lVar4 + -0x7ff7536308) = 0xa20;
  *(long *)(lVar4 + -0x7ff75362e8) = lVar3 + 0x2800;
  *(undefined4 *)(lVar4 + -0x7ff75362d8) = 0xa20;
  *(long *)(lVar4 + -0x7ff75362d0) = param_1 + 0x2800;
  *(undefined4 *)(lVar4 + -0x7ff7536278) = 0xa20;
  *(long *)(lVar4 + -0x7ff75362b8) = lVar3 + 0x3400;
  *(long *)(lVar4 + -0x7ff75362e0) = lVar2 + 0x2800;
  *(long *)(lVar4 + -0x7ff75362a0) = param_1 + 0x3400;
  *(long *)(lVar4 + -0x7ff7536258) = lVar3 + 0x4c00;
  *(long *)(lVar4 + -0x7ff7536288) = lVar3 + 0x4000;
  *(long *)(lVar4 + -0x7ff7536240) = param_1 + 0x4c00;
  *(long *)(lVar4 + -0x7ff75362b0) = lVar2 + 0x3400;
  *(long *)(lVar4 + -0x7ff7536280) = lVar2 + 0x4000;
  *(undefined4 *)(lVar4 + -0x7ff7536338) = 0xb64;
  *(long *)(lVar4 + -0x7ff7536228) = lVar3 + 0x5800;
  *(long *)(lVar4 + -0x7ff7536378) = lVar3;
  *(long *)(lVar4 + -0x7ff7536370) = lVar2;
  *(long *)(lVar4 + -0x7ff7536360) = param_1;
  *(long *)(lVar4 + -0x7ff7536250) = lVar2 + 0x4c00;
  *(long *)(lVar4 + -0x7ff7536270) = param_1 + 0x4000;
  *(undefined4 *)(lVar4 + -0x7ff75362a8) = 0x900;
  *(undefined4 *)(lVar4 + -0x7ff7536248) = 0x900;
  *(undefined4 *)(lVar4 + -0x7ff7536218) = 0x900;
  *(long *)(lVar4 + -0x7ff7536220) = lVar2 + 0x5800;
  *(long *)(lVar4 + -0x7ff7536210) = param_1 + 0x5800;
  *(long *)(lVar4 + -0x7ff75361f8) = lVar3 + 0x6400;
  *(long *)(lVar4 + -0x7ff75361f0) = lVar2 + 0x6400;
  *(undefined4 *)(lVar4 + -0x7ff75361e8) = 0x800;
  *(char *)(lVar4 + -0x7ff75361c0) = param_3;
  *(undefined4 *)(lVar4 + -0x7ff7536380) = 9;
  *(long *)(lVar4 + -0x7ff75361e0) = param_1 + 0x6400;
  *(undefined4 *)(lVar4 + -0x7ff75361c8) = 0xff;
  *(undefined4 *)(lVar4 + -0x7ff75361c4) = 0xff;
  if (param_2 == 0) {
    *(code **)(lVar4 + -0x7ff75361b8) = FUN_ffffff80082fb720;
    return lVar1;
  }
  *(code **)(lVar4 + -0x7ff75361b8) = FUN_ffffff80082fb838;
  return lVar1;
}

