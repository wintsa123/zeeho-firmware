// 功能：功能未能确认；可见将 0 写入 uVar3 偏移 0x308 处的操作。
// rea decompile_all
// name: FUN_ffffff800861dfd8
// address: 0xffffff800861dfd8
// body: available
// range: 0xffffff800861dfd8-0xffffff800861e153 inclusive
// range: 0xffffff800861e158-0xffffff800861e17b inclusive
// range: 0xffffff800861e180-0xffffff800861e1b3 inclusive
// range: 0xffffff800861e1b8-0xffffff800861e1d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800861dfd8(long param_1,short param_2)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  char local_1;
  
  FUN_ffffff8008014090();
  if (param_2 == 7) {
    uVar3 = FUN_ffffff8008610468();
    if (uVar3 == 0) {
      return 0xfffffffffffffff4;
    }
    *(undefined8 *)(uVar3 + 0x308) = 0;
    FUN_ffffff8008612900(uVar3,7);
    FUN_ffffff80086100b0(uVar3);
  }
  else {
    lVar2 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0x88);
    if (lVar2 == 0) {
      return 0xfffffffffffffff4;
    }
    uVar3 = FUN_ffffff8008233fe0(&DAT_ffffff8008783600,1,0x8f);
    if (0xfffffffffffff000 < uVar3) {
      FUN_ffffff8008621d20(s_Unable_to_create_AES_crypto_cont_ffffff80087ecfe0);
      FUN_ffffff80081276e8(lVar2);
      return uVar3;
    }
    uVar4 = FUN_ffffff800823b6d0(s_cmac_aes__ffffff80087ea2c0,0,0);
    if (0xfffffffffffff000 < uVar4) {
      FUN_ffffff8008621d20(s_Unable_to_create_CMAC_crypto_con_ffffff80087ed008);
      FUN_ffffff8008234270(uVar3,uVar3);
      FUN_ffffff80081276e8(lVar2);
      return uVar4;
    }
    *(ulong *)(lVar2 + 0x78) = uVar3;
    *(ulong *)(lVar2 + 0x80) = uVar4;
    *(undefined1 *)(lVar2 + 0x71) = 7;
    *(undefined1 *)(lVar2 + 0x72) = 0x10;
    uVar3 = FUN_ffffff8008610468();
    if (uVar3 == 0) {
      FUN_ffffff8008234270(*(undefined8 *)(lVar2 + 0x78));
      FUN_ffffff8008234270(*(long *)(lVar2 + 0x80),*(long *)(lVar2 + 0x80) + 0x80);
      FUN_ffffff80081276e8(lVar2);
      return 0xfffffffffffffff4;
    }
    *(long *)(uVar3 + 0x308) = lVar2;
    FUN_ffffff8008612900(uVar3,param_2);
    FUN_ffffff80086100b0(uVar3);
    if (param_2 == 6) {
      FUN_ffffff80085f5118(param_1,uVar3 + 0x28,&local_1);
      if (local_1 == '\0') {
        *(undefined1 *)(uVar3 + 0x2e) = 1;
      }
      else {
        *(undefined1 *)(uVar3 + 0x2e) = 2;
      }
      goto LAB_ffffff800861e0b4;
    }
  }
  *(undefined4 *)(uVar3 + 0x28) = *(undefined4 *)(param_1 + 0x4c);
  uVar1 = *(undefined4 *)(param_1 + 0x4e);
  *(undefined1 *)(uVar3 + 0x2e) = 0;
  *(undefined4 *)(uVar3 + 0x2a) = uVar1;
LAB_ffffff800861e0b4:
  *(undefined **)(uVar3 + 0x310) = &DAT_ffffff800870dbb0;
  *(undefined1 *)(uVar3 + 0x20) = 4;
  *(undefined1 *)(uVar3 + 0x3e) = 0;
  *(undefined2 *)(uVar3 + 0x38) = 0x2a0;
  *(undefined4 *)(uVar3 + 0x1c) = 2;
  return uVar3;
}

