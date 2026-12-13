// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_ffffff8008257478
// address: 0xffffff8008257478
// body: available
// range: 0xffffff8008257478-0xffffff800825754b inclusive
// range: 0xffffff8008257550-0xffffff800825757b inclusive
// range: 0xffffff8008257580-0xffffff80082575d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008257478(long param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  char cVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  pcVar7 = *(code **)(*(long *)(param_1 + 0x30) + 0xa8);
  if (pcVar7 == (code *)0x0) {
    FUN_ffffff8008257268(param_1,*(undefined4 *)(param_1 + 0xec));
    return;
  }
  if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x30) + 0x440) >> 9 & 1) == 0) {
    (*pcVar7)(param_1);
    return;
  }
  lVar4 = sp_el0;
  lVar9 = *(long *)(param_1 + 0x38);
  *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + 1;
  lVar8 = *(long *)(param_1 + 0x30);
  lVar4 = tpidr_el1;
  uVar3 = *(uint *)(&DAT_ffffff8008978018 + lVar4);
  if (((uint)*(undefined8 *)(lVar8 + 0x440) >> 0x12 & 1) == 0) {
    cVar6 = FUN_ffffff80080509b0(uVar3,*(undefined4 *)(lVar9 + 0x80));
    uVar1 = *(uint *)(lVar9 + 0x80);
    if (cVar6 == '\0' && uVar3 != uVar1) goto LAB_ffffff80082574e4;
    lVar8 = *(long *)(param_1 + 0x30);
  }
  else {
    uVar1 = *(uint *)(lVar9 + 0x80);
    if (uVar1 != uVar3) {
LAB_ffffff80082574e4:
      uVar3 = uVar1 + 0x3f;
      if (-1 < (int)uVar1) {
        uVar3 = uVar1;
      }
      if (((ulong)(&DAT_ffffff80089bd8c8)[(int)uVar3 >> 6] >> ((ulong)uVar1 & 0x3f) & 1) != 0) {
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(code **)(param_1 + 0x18) = FUN_ffffff8008255fb8;
        *(long *)(param_1 + 0x20) = param_1;
        FUN_ffffff80080a96f0(*(undefined4 *)(lVar9 + 0x80),param_1 + 0x10);
        goto LAB_ffffff800825751c;
      }
      lVar8 = *(long *)(param_1 + 0x30);
    }
  }
  (**(code **)(lVar8 + 0xa8))(param_1);
LAB_ffffff800825751c:
  puVar5 = (undefined8 *)sp_el0;
  iVar2 = *(int *)(puVar5 + 2);
  *(int *)(puVar5 + 2) = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  return;
}

