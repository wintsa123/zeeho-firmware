// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084375ac
// address: 0xffffff80084375ac
// body: available
// range: 0xffffff80084375ac-0xffffff80084375af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084375ac(ushort *param_1,long param_2)

{
  ushort uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  if (param_1 == (ushort *)0x0 || param_2 == 0) {
    FUN_ffffff80080fcfec(s_insufficent_data_ffffff80087d1628);
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008437714);
    (*pcVar2)();
  }
  uVar1 = *param_1;
  if ((uVar1 >> 5 & 1) == 0) {
    FUN_ffffff8008371700
              (param_1 + 0x10,s__s__client_slave_flag_not_set__Y_ffffff80087d1640,
               s_i2c_slave_register_ffffff80086f8e60);
    uVar1 = *param_1;
  }
  if (((uVar1 >> 4 & 1) == 0) && (0x6f < (ushort)(param_1[1] - 8))) {
    FUN_ffffff8008371618
              (param_1 + 0x10,s__s__invalid_address_ffffff80087d1688,
               s_i2c_slave_register_ffffff80086f8e60);
    return -0x16;
  }
  lVar5 = *(long *)(param_1 + 0xc);
  if (*(long *)(*(long *)(lVar5 + 0x10) + 0x18) == 0) {
    FUN_ffffff8008371618
              (param_1 + 0x10,s__s__not_supported_by_adapter_ffffff80087d15c0,
               s_i2c_slave_register_ffffff80086f8e60);
    iVar4 = -0x5f;
  }
  else {
    *(long *)(param_1 + 0x174) = param_2;
    (*(code *)**(undefined8 **)(lVar5 + 0x20))(lVar5,1);
    iVar3 = (**(code **)(*(long *)(*(long *)(param_1 + 0xc) + 0x10) + 0x18))(param_1);
    (**(code **)(*(long *)(*(long *)(param_1 + 0xc) + 0x20) + 0x10))(*(long *)(param_1 + 0xc),1);
    iVar4 = 0;
    if (iVar3 != 0) {
      param_1[0x174] = 0;
      param_1[0x175] = 0;
      param_1[0x176] = 0;
      param_1[0x177] = 0;
      FUN_ffffff8008371618
                (param_1 + 0x10,s__s__adapter_returned_error__d_ffffff80087d15e0,
                 s_i2c_slave_register_ffffff80086f8e60,iVar3);
      iVar4 = iVar3;
    }
  }
  return iVar4;
}

