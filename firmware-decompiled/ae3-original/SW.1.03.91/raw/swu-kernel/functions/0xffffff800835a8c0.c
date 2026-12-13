// 功能：功能未能确认；可见将 24000000 写入 param_1 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_ffffff800835a8c0
// address: 0xffffff800835a8c0
// body: available
// range: 0xffffff800835a8c0-0xffffff800835a9c3 inclusive
// range: 0xffffff800835a9c8-0xffffff800835aa23 inclusive
// range: 0xffffff800835aa28-0xffffff800835aaa7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800835a8c0(long param_1)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  FUN_ffffff8008014090();
  uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x240);
  if ((*(long *)(param_1 + 0x18) == 0) || (cVar1 = FUN_ffffff800846bfd8(uVar5), cVar1 == '\0')) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b5690,s_sunxi_scr_clk_init_ffffff80086e9e58,0x32f);
  }
  else {
    uVar3 = FUN_ffffff800830c620(uVar5,0);
    *(ulong *)(param_1 + 8) = uVar3;
    if ((uVar3 == 0) || (0xfffffffffffff000 < uVar3)) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087b56b8,s_sunxi_scr_clk_init_ffffff80086e9e58,0x335);
      return 0xffffffea;
    }
    uVar3 = FUN_ffffff800830c620(uVar5,1);
    *(ulong *)(param_1 + 0x10) = uVar3;
    if ((uVar3 == 0) || (0xfffffffffffff000 < uVar3)) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087b56e0,s_sunxi_scr_clk_init_ffffff80086e9e58,0x33b);
    }
    else {
      iVar2 = FUN_ffffff8008310b98(*(undefined8 *)(param_1 + 8),uVar3);
      if (iVar2 == 0) {
        iVar2 = FUN_ffffff800846bb20(uVar5,s_clock_frequency_ffffff80087b0308,param_1 + 0x30,1,0);
        if (iVar2 < 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087b5780,s_sunxi_scr_clk_init_ffffff80086e9e58,0x345);
          uVar4 = 24000000;
          *(undefined4 *)(param_1 + 0x30) = 24000000;
        }
        else {
          uVar4 = *(undefined4 *)(param_1 + 0x30);
        }
        iVar2 = FUN_ffffff80083113b8(*(undefined8 *)(param_1 + 8),uVar4);
        if (iVar2 == 0) {
          uVar5 = *(undefined8 *)(param_1 + 8);
          iVar2 = FUN_ffffff800830e0c8(uVar5);
          if (iVar2 == 0) {
            iVar2 = FUN_ffffff800830eaa0(uVar5);
            if (iVar2 == 0) {
              return 0;
            }
            FUN_ffffff8008310450(uVar5);
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087b57b8,s_sunxi_scr_clk_init_ffffff80086e9e58,0x34f);
        }
        else {
          FUN_ffffff80080fcfec(&DAT_ffffff80087b5750,s_sunxi_scr_clk_init_ffffff80086e9e58,0x34a);
        }
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087b5718,s_sunxi_scr_clk_init_ffffff80086e9e58,0x340);
      }
    }
  }
  return 0xffffffea;
}

