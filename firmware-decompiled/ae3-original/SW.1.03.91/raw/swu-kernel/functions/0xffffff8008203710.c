// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff8008271810。
// rea decompile_all
// name: FUN_ffffff8008203710
// address: 0xffffff8008203710
// body: available
// range: 0xffffff8008203710-0xffffff80082037a3 inclusive
// range: 0xffffff80082037a8-0xffffff80082037d3 inclusive
// range: 0xffffff80082037d8-0xffffff800820380b inclusive
// range: 0xffffff8008203810-0xffffff800820392f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008203710(long param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  
  FUN_ffffff8008014090();
  if (1 < (*(uint *)(param_2 + 4) >> 0x1d) - 2) {
    lVar3 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_tnc_read_node_nm_ffffff80086b97d0,0x191,
               *(undefined4 *)(lVar3 + 0x408));
    FUN_ffffff8008271810();
  }
  lVar3 = *(long *)(param_2 + 8);
  if (lVar3 != 0) {
    iVar4 = *(int *)(param_2 + 0x18);
    if (iVar4 == 0) {
      lVar3 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_tnc_read_node_nm_ffffff80086b97d0,0x195,
                 *(undefined4 *)(lVar3 + 0x408));
      FUN_ffffff8008271810();
      iVar4 = *(int *)(param_2 + 0x18);
      lVar3 = *(long *)(param_2 + 8);
    }
    FUN_ffffff8008270300(param_3,lVar3,(long)iVar4);
    return 0;
  }
  if ((*(byte *)(param_1 + 0xdc8) >> 2 & 1) == 0) {
    uVar2 = FUN_ffffff800821d770(param_1,param_2,param_3);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  else {
    uVar2 = FUN_ffffff80082035c8
                      (param_1,param_2,*(undefined4 *)(param_2 + 0x10),
                       *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),param_3);
    if ((int)uVar2 == 0) {
      return 0xfffffffe;
    }
    if ((int)uVar2 != 1) {
      return uVar2;
    }
  }
  if (*(long *)(param_2 + 8) != 0) {
    lVar3 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_lnc_add_ffffff80086b97e8,0x144,*(undefined4 *)(lVar3 + 0x408)
              );
    FUN_ffffff8008271810();
  }
  if (*(int *)(param_2 + 0x18) == 0) {
    lVar3 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_lnc_add_ffffff80086b97e8,0x145,*(undefined4 *)(lVar3 + 0x408)
              );
    FUN_ffffff8008271810();
  }
  if (1 < (*(uint *)(param_2 + 4) >> 0x1d) - 2) {
    lVar3 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_lnc_add_ffffff80086b97e8,0x146,*(undefined4 *)(lVar3 + 0x408)
              );
    FUN_ffffff8008271810();
  }
  uVar1 = FUN_ffffff8008207ab8(param_1,param_3);
  uVar2 = (ulong)uVar1;
  if (uVar1 == 0) {
    lVar3 = FUN_ffffff800811e8e0(param_3,(long)*(int *)(param_2 + 0x18),0x2400040);
    if (lVar3 == 0) {
      uVar2 = 0;
    }
    else {
      *(long *)(param_2 + 8) = lVar3;
      uVar2 = 0;
    }
  }
  else {
    FUN_ffffff8008271810();
    FUN_ffffff800821f968(param_1,param_3);
  }
  return uVar2;
}

