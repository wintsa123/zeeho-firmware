// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x500 处的操作。
// rea decompile_all
// name: FUN_ffffff800852da80
// address: 0xffffff800852da80
// body: available
// range: 0xffffff800852da80-0xffffff800852db6b inclusive
// range: 0xffffff800852db70-0xffffff800852db93 inclusive
// range: 0xffffff800852db98-0xffffff800852dbb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800852da80(undefined *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  
  puVar1 = param_1 + 0x380;
  FUN_ffffff8008014090();
  *(undefined8 *)(param_1 + 0x500) = 0;
  *(undefined8 *)(param_1 + 0x380) = 0x400000;
  *(undefined8 *)(param_1 + 0x388) = 0x300000;
  *(undefined4 *)(param_1 + 0x390) = 0x1d4c;
  *(undefined4 *)(param_1 + 0x394) = 0x40;
  *(undefined1 **)(param_1 + 0x398) = &DAT_ffffff8008ad8400;
  uVar2 = FUN_ffffff8008288490(param_1 + 0x400,&DAT_ffffff8008ad8430);
  if (-1 < (int)uVar2) {
    if (param_1 == &DAT_ffffff8008a6a400) {
      lVar4 = FUN_ffffff80086779c8
                        (&DAT_ffffff8008a6a400,s_net_ipv4_ffffff80087e6e40,&DAT_ffffff8008a70510);
      if (lVar4 == 0) goto LAB_ffffff800852db78;
    }
    else {
      lVar3 = FUN_ffffff800811e8e0(&DAT_ffffff8008a70510,0x140,0x24000c0);
      if (lVar3 == 0) {
LAB_ffffff800852db78:
        FUN_ffffff8008579c20(puVar1);
        return 0xfffffff4;
      }
      *(undefined **)(lVar3 + 0x30) = param_1 + 0x388;
      *(undefined **)(lVar3 + 0x38) = &DAT_ffffff8008a6a780;
      *(undefined **)(lVar3 + 0x48) = param_1 + 0x388;
      *(undefined **)(lVar3 + 8) = puVar1;
      *(undefined **)(lVar3 + 0x78) = puVar1;
      *(undefined **)(lVar3 + 0x88) = param_1 + 0x390;
      *(undefined **)(lVar3 + 200) = param_1 + 0x394;
      lVar4 = FUN_ffffff80086779c8(param_1,s_net_ipv4_ffffff80087e6e40,lVar3);
      if (lVar4 == 0) {
        FUN_ffffff8008151e68(lVar3);
        goto LAB_ffffff800852db78;
      }
    }
    *(long *)(param_1 + 0x288) = lVar4;
    uVar2 = 0;
  }
  return uVar2;
}

