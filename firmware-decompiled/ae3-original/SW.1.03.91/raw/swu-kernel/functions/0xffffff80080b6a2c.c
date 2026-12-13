// 功能：功能未能确认；可见将 0x70014 写入 lVar3 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_ffffff80080b6a2c
// address: 0xffffff80080b6a2c
// body: available
// range: 0xffffff80080b6a2c-0xffffff80080b6ae3 inclusive
// range: 0xffffff80080b6ae8-0xffffff80080b6b0b inclusive
// range: 0xffffff80080b6b10-0xffffff80080b6b53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080b6a2c(long param_1,long param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 auStack_30 [48];
  
  uVar5 = (uint)*(undefined8 *)(param_1 + 0x48);
  if ((uVar5 >> 7 & 1) == 0) {
    if ((uVar5 >> 6 & 1) != 0) {
      FUN_ffffff80080e4890(param_1,0);
    }
    if ((uVar5 >> 5 & 1) != 0) {
      return;
    }
    if (((uVar5 >> 8 & 1) != 0) && (cVar1 = FUN_ffffff80080dcdc0(param_1), cVar1 != '\0')) {
      return;
    }
  }
  puVar4 = (undefined4 *)(param_2 + 0x11e8);
  if (puVar4 == (undefined4 *)0x0) {
    lVar3 = FUN_ffffff80080dd160(auStack_30,param_1,0x1b);
    if (lVar3 != 0) {
      puVar4 = &DAT_ffffff8008787430;
      *(undefined4 *)(lVar3 + 0x10) = 0x70014;
      *(undefined4 *)(lVar3 + 8) = *(undefined4 *)(param_2 + 0xc);
      *(short *)(lVar3 + 0xc) = (short)*(undefined4 *)(param_2 + 8);
      goto LAB_ffffff80080b6ac4;
    }
  }
  else {
    iVar2 = FUN_ffffff8008270990(puVar4);
    lVar3 = FUN_ffffff80080dd160(auStack_30,param_1,(long)(iVar2 + 1) + 0x14);
    if (lVar3 != 0) {
      *(uint *)(lVar3 + 0x10) = (iVar2 + 1) * 0x10000 | 0x14;
      *(undefined4 *)(lVar3 + 8) = *(undefined4 *)(param_2 + 0xc);
      *(short *)(lVar3 + 0xc) = (short)*(undefined4 *)(param_2 + 8);
LAB_ffffff80080b6ac4:
      FUN_ffffff8008278568(lVar3 + 0x14,puVar4);
      FUN_ffffff80080df710(auStack_30);
      return;
    }
  }
  return;
}

