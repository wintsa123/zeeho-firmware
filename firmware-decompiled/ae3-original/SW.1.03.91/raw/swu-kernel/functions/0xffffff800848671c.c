// 功能：功能未能确认；可见将 param_2 写入 lVar4 偏移 0x80 处的操作。
// rea decompile_all
// name: FUN_ffffff800848671c
// address: 0xffffff800848671c
// body: available
// range: 0xffffff800848671c-0xffffff800848671f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800848671c(undefined4 *param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  long lStack_8;
  
  FUN_ffffff8008014090();
  if ((param_1 != (undefined4 *)0x0) && (*(long *)(param_1 + 10) != 0)) {
    iVar2 = param_1[8];
    uVar3 = 3;
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    if (param_1[7] != 0) {
      uVar3 = param_1[7] & 0x10000177;
    }
    iVar2 = FUN_ffffff8008486668(&lStack_8,iVar2,uVar3,0);
    if (-1 < iVar2) {
      *(undefined4 *)(lStack_8 + 0x14) = *param_1;
      *(undefined4 *)(lStack_8 + 0x18) = param_1[1];
      *(undefined4 *)(lStack_8 + 0x1c) = param_1[2];
      lVar4 = lStack_8;
      if (*(long *)(param_1 + 4) != 0) {
        FUN_ffffff8008278a58(lStack_8 + 0x20,*(long *)(param_1 + 4),0x2c);
        lVar4 = lStack_8;
        uVar5 = *(undefined8 *)(param_1 + 4);
        lVar1 = lStack_8 + 0x20;
        iVar2 = FUN_ffffff8008270830(uVar5,lVar1);
        if (iVar2 != 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087ddb28,uVar5,lVar1);
          lVar4 = lStack_8;
        }
      }
      *(undefined4 *)(lVar4 + 0x4c) = param_1[6];
      *(undefined8 *)(lVar4 + 0x58) = *(undefined8 *)(param_1 + 10);
      *(undefined8 *)(lVar4 + 0x60) = *(undefined8 *)(param_1 + 0xc);
      *(undefined8 *)(lVar4 + 0x68) = *(undefined8 *)(param_1 + 0xe);
      *(undefined8 *)(lVar4 + 0x70) = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(lVar4 + 0x78) = *(undefined8 *)(param_1 + 0x12);
      *(undefined8 *)(lVar4 + 0x80) = param_2;
      return lVar4;
    }
  }
  return 0;
}

