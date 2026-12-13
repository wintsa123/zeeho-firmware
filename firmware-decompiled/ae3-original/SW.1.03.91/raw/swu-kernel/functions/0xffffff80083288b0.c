// 功能：功能未能确认；通过 puVar9[7] + 0x80 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80083288b0
// address: 0xffffff80083288b0
// body: available
// range: 0xffffff80083288b0-0xffffff80083289d7 inclusive
// range: 0xffffff8008328bc0-0xffffff8008328beb inclusive
// range: 0xffffff8008328bf0-0xffffff8008328c0b inclusive
// range: 0xffffff8008328c10-0xffffff8008328c83 inclusive
// range: 0xffffff8008328c88-0xffffff8008328c9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083288b0(long *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  code *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  puVar3 = (undefined8 *)param_1[0x69];
  if ((puVar3 == (undefined8 *)0x0) || (iVar1 = *(int *)((long)puVar3 + 0x6c), iVar1 == 0)) {
    puVar9 = (undefined8 *)*param_1;
    if (*(code **)(puVar9[7] + 0x80) == (code *)0x0) {
      iVar1 = *(int *)((long)puVar9 + 0xcc);
    }
    else {
      iVar1 = (**(code **)(puVar9[7] + 0x80))(param_1);
      puVar9 = (undefined8 *)*param_1;
      puVar3 = (undefined8 *)param_1[0x69];
    }
    if (-1 < iVar1) goto LAB_ffffff80083288f0;
    if (puVar3 != (undefined8 *)0x0) goto LAB_ffffff8008328c90;
LAB_ffffff8008328c50:
    puVar8 = (undefined1 *)*puVar9;
    if (puVar8 == (undefined1 *)0x0) {
      puVar8 = &DAT_ffffff800879ae00;
    }
  }
  else {
    puVar9 = (undefined8 *)*param_1;
    if (-1 < iVar1) goto LAB_ffffff80083288f0;
LAB_ffffff8008328c90:
    puVar8 = (undefined1 *)*puVar3;
    if (puVar8 == (undefined1 *)0x0) goto LAB_ffffff8008328c50;
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087b24c0,puVar8,iVar1);
  puVar9 = (undefined8 *)*param_1;
  iVar1 = 0;
LAB_ffffff80083288f0:
  lVar10 = DAT_ffffff80089b6a80;
  if (*(int *)(puVar9 + 0x1a) != 0) {
    uVar4 = FUN_ffffff800808f250();
    if (((long)(lVar10 - (uVar4 + param_1[0x7e])) < 0) &&
       (uVar7 = (uVar4 + param_1[0x7e]) - lVar10, uVar7 <= uVar4)) {
      FUN_ffffff800808f098(uVar7);
      FUN_ffffff8008326558();
    }
  }
  lVar10 = param_1[0x7c];
  if (lVar10 == 0) {
    pcVar6 = *(code **)(*(long *)(*param_1 + 0x38) + 0x58);
    if (pcVar6 == (code *)0x0) {
      return 0xffffffea;
    }
    uVar5 = (*pcVar6)(param_1);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
  }
  else if ((*(byte *)(param_1 + 0x7d) & 1) == 0) {
    iVar2 = *(int *)(lVar10 + 0x18);
    if (iVar2 == 0) {
      FUN_ffffff80082abee8(*(undefined8 *)(lVar10 + 0x10),*(byte *)(lVar10 + 0x20) & 1 ^ 1);
      iVar2 = *(int *)(lVar10 + 0x18);
    }
    *(int *)(lVar10 + 0x18) = iVar2 + 1;
    *(byte *)(param_1 + 0x7d) = *(byte *)(param_1 + 0x7d) | 1;
  }
  FUN_ffffff8008326558(iVar1);
  return 0;
}

