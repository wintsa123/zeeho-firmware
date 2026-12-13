// 功能：功能未能确认；函数体调用了 FUN_ffffff800830f820、FUN_ffffff80083798c8。
// rea decompile_all
// name: FUN_ffffff8008316130
// address: 0xffffff8008316130
// body: available
// range: 0xffffff8008316130-0xffffff8008316223 inclusive
// range: 0xffffff8008316228-0xffffff80083162c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008316130(long param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 *puVar6;
  ulong uVar7;
  uint local_4;
  
  FUN_ffffff8008014090();
  puVar6 = *(undefined8 **)(param_1 + 0x240);
  uVar1 = FUN_ffffff800830f820(puVar6);
  uVar7 = (ulong)uVar1;
  if (uVar1 == 0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = (undefined8 *)FUN_ffffff80083798c8(param_1 + 0x10,uVar7 << 3,0x24080c0);
    if (puVar3 == (undefined8 *)0x0) {
      return 0xfffffff4;
    }
    FUN_ffffff80083127c0(puVar6,puVar3,uVar7);
  }
  iVar2 = FUN_ffffff800846c4e0(puVar6,s_gpio_mux_clock_ffffff80087b04b0);
  if (iVar2 == 0) {
    uVar1 = FUN_ffffff80082aee78(puVar6,s_enable_gpios_ffffff80087b0490,0,&local_4);
    if ((int)uVar1 < 0) {
      pcVar5 = s_enable_gpios_ffffff80087b0490;
LAB_ffffff8008316250:
      if (uVar1 == 0xfffffdfb) {
        return 0xfffffdfb;
      }
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087b04c0,*puVar6,s_gpio_clk_driver_probe_ffffff80086dd220,pcVar5);
      return (ulong)uVar1;
    }
    uVar4 = 0;
    if (puVar3 != (undefined8 *)0x0) {
      uVar4 = *puVar3;
    }
    uVar7 = FUN_ffffff8008316020(param_1 + 0x10,*puVar6,uVar4,uVar1,local_4 & 1,0);
  }
  else {
    uVar1 = FUN_ffffff80082aee78(puVar6,s_select_gpios_ffffff80087b04a0,0,&local_4);
    pcVar5 = s_select_gpios_ffffff80087b04a0;
    if ((int)uVar1 < 0) goto LAB_ffffff8008316250;
    uVar7 = FUN_ffffff8008315f80(param_1 + 0x10,*puVar6,puVar3,uVar7,uVar1,local_4 & 1,0);
    if (0xfffffffffffff000 < uVar7) {
      return uVar7;
    }
    uVar7 = *(ulong *)(uVar7 + 8);
  }
  if (uVar7 < 0xfffffffffffff001) {
    uVar7 = FUN_ffffff800830f670(puVar6,FUN_ffffff80083118e0,uVar7);
  }
  return uVar7;
}

