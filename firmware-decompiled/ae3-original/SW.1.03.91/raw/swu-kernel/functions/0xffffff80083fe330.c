// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xad8 处的操作。
// rea decompile_all
// name: FUN_ffffff80083fe330
// address: 0xffffff80083fe330
// body: available
// range: 0xffffff80083fe330-0xffffff80083fe413 inclusive
// range: 0xffffff80083fe418-0xffffff80083fe45b inclusive
// range: 0xffffff80083fe460-0xffffff80083fe467 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80083fe330(long param_1)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0x7f0);
  if (lVar5 == 0) {
    return;
  }
  uVar3 = FUN_ffffff8008683c10(param_1 + 0xb44);
  if (*(int *)(lVar5 + 0x334) == 0) {
    if (*(int *)(param_1 + 0xad8) == 0) goto LAB_ffffff80083fe3f4;
    *(undefined4 *)(param_1 + 0xad8) = 0;
    *(undefined4 *)(param_1 + 0xadc) = 0;
    *(undefined4 *)(param_1 + 0xae0) = 0xffffffff;
  }
  else {
    iVar4 = *(int *)(lVar5 + 0x328);
    bVar1 = iVar4 == *(int *)(param_1 + 0xae0);
    if (!bVar1) {
      *(int *)(param_1 + 0xae0) = iVar4;
    }
    if (*(int *)(lVar5 + 0x32c) == 0) {
      iVar4 = *(int *)(lVar5 + 0x324);
      iVar2 = *(int *)(param_1 + 0xad8);
      if (iVar4 != *(int *)(param_1 + 0xadc)) goto LAB_ffffff80083fe3a8;
LAB_ffffff80083fe448:
      if (iVar2 == 0) goto LAB_ffffff80083fe3b0;
      if (bVar1) {
        *(undefined4 *)(lVar5 + 0x318) = 8;
        goto LAB_ffffff80083fe3f4;
      }
    }
    else {
      FUN_ffffff8008400e88
                (*(undefined8 *)(param_1 + 0xaf0),*(undefined4 *)(lVar5 + 0x328),
                 _DAT_ffffff8008ad1fb8,DAT_ffffff8008a5b7a0);
      iVar4 = *(int *)(lVar5 + 0x324);
      iVar2 = *(int *)(param_1 + 0xad8);
      if (iVar4 == *(int *)(param_1 + 0xadc)) goto LAB_ffffff80083fe448;
LAB_ffffff80083fe3a8:
      *(int *)(param_1 + 0xadc) = iVar4;
      if (iVar2 == 0) {
LAB_ffffff80083fe3b0:
        *(undefined4 *)(param_1 + 0xad8) = *(undefined4 *)(lVar5 + 0x334);
      }
    }
    FUN_ffffff8008400dc8(*(undefined8 *)(param_1 + 0xaf0),*(undefined4 *)(param_1 + 0xae0));
    *(undefined4 *)(lVar5 + 0x318) = 8;
  }
  FUN_ffffff80083f7968(lVar5);
LAB_ffffff80083fe3f4:
  FUN_ffffff8008684008(param_1 + 0xb44,uVar3);
  return;
}

