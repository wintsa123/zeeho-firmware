// 功能：功能未能确认；检查 _DAT_ffffff8008a9f4a8 与掩码 0x10000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008352920
// address: 0xffffff8008352920
// body: available
// range: 0xffffff8008352920-0xffffff800835298f inclusive
// range: 0xffffff800835299c-0xffffff80083529eb inclusive
// range: 0xffffff80083529f0-0xffffff8008352a4f inclusive
// range: 0xffffff8008352a60-0xffffff8008352b0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008352920(long param_1)

{
  undefined8 uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  
  FUN_ffffff8008014090();
  plVar3 = (long *)FUN_ffffff8008377210(*(long *)(param_1 + 0x130) + -0x10,0x200,0);
  if (plVar3 == (long *)0x0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087b4bb8,s_sw_uart_request_port_ffffff80086e8d08,0x51b,
               *(undefined1 *)(param_1 + 0x1a0));
  }
  lVar4 = FUN_ffffff8008027cb8
                    (&DAT_ffffff80089cb608,*plVar3,(plVar3[1] + 1) - *plVar3,&DAT_ffffff80087b4be8,0
                    );
  if (lVar4 == 0) {
    iVar2 = -0x10;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087b4bf0,s_sw_uart_request_port_ffffff80086e8d08,0x521,
               *(undefined1 *)(param_1 + 0x1a0));
  }
  else {
    uVar1 = 0xe8000000000f07;
    if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
      uVar1 = 0xe8000000000707;
    }
    lVar4 = FUN_ffffff800801ab98(*plVar3,(plVar3[1] + 1) - *plVar3,uVar1);
    *(long *)(param_1 + 0x10) = lVar4;
    if (lVar4 == 0) {
      iVar2 = -0x10;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087b4c20,s_sw_uart_request_port_ffffff80086e8d08,0x527,
                 *(undefined1 *)(param_1 + 0x1a0));
      FUN_ffffff8008027f00(&DAT_ffffff80089cb608,*plVar3,(plVar3[1] + 1) - *plVar3);
    }
    else {
      if (*(char *)(param_1 + 0x200) == '\0') {
        uVar5 = FUN_ffffff80082a0188(*(undefined8 *)(param_1 + 0x130));
        *(ulong *)(param_1 + 0x1d8) = uVar5;
        if ((uVar5 == 0) || (0xfffffffffffff000 < uVar5)) {
          iVar2 = -1;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087b4c48,s_sw_uart_request_gpio_ffffff80086e8d20,0x4e7,
                     *(undefined1 *)(param_1 + 0x1a0),uVar5);
LAB_ffffff8008352a24:
          FUN_ffffff8008027f00(&DAT_ffffff80089cb608,*plVar3,(plVar3[1] + 1) - *plVar3);
          return iVar2;
        }
        iVar2 = FUN_ffffff80083522a0
                          (uVar5,s_default_ffffff800879d650,*(undefined1 *)(param_1 + 0x1a0));
        if (iVar2 < 0) goto LAB_ffffff8008352a24;
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}

