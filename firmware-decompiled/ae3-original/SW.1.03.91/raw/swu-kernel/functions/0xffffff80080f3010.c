// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080f3010
// address: 0xffffff80080f3010
// body: available
// range: 0xffffff80080f3010-0xffffff80080f3193 inclusive
// range: 0xffffff80080f3198-0xffffff80080f31d3 inclusive
// range: 0xffffff80080f31d8-0xffffff80080f31e3 inclusive
// range: 0xffffff80080f31e8-0xffffff80080f31eb inclusive
// range: 0xffffff80080f31f0-0xffffff80080f31fb inclusive
// range: 0xffffff80080f3200-0xffffff80080f320b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff80080f3010(long param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  bool bVar8;
  
  uVar3 = daif;
  if (((uint)uVar3 >> 7 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f31ec);
    (*pcVar1)();
  }
  iVar4 = *(int *)(param_1 + -0x88);
  lVar5 = param_1 + -0x100;
  if (iVar4 == 0) {
    lVar7 = *(long *)(param_1 + -0x18);
    if ((lVar7 == 0) || (iVar4 = *(int *)(lVar7 + 0x78), iVar4 == 0)) goto LAB_ffffff80080f3064;
    bVar8 = false;
LAB_ffffff80080f30ac:
    if (*(int *)(lVar7 + 0x7c) == iVar4) goto joined_r0xffffff80080f31dc;
    bVar8 = true;
    FUN_ffffff8008683b40(param_1 + -0xf8);
  }
  else {
    lVar7 = *(long *)(param_1 + -0x18);
    bVar2 = iVar4 == *(int *)(param_1 + -0x84);
    bVar8 = !bVar2;
    if (lVar7 == 0) {
      if (bVar2) goto LAB_ffffff80080f3064;
      FUN_ffffff8008683b40(param_1 + -0xf8);
      FUN_ffffff80080f1b38(*(undefined8 *)(param_1 + -0x100));
      FUN_ffffff80080f2228(lVar5,lVar5,1);
      if (*(int *)(param_1 + -0x74) == 0) {
        FUN_ffffff80080ef2a0(lVar5);
      }
      goto LAB_ffffff80080f3108;
    }
    iVar4 = *(int *)(lVar7 + 0x78);
    if (iVar4 != 0) goto LAB_ffffff80080f30ac;
joined_r0xffffff80080f31dc:
    if (!bVar8) {
LAB_ffffff80080f3064:
      FUN_ffffff8008683b40(param_1 + -8);
      *(undefined4 *)(param_1 + 0x48) = 0;
      FUN_ffffff8008683fb8(param_1 + -8);
      return false;
    }
    FUN_ffffff8008683b40(param_1 + -0xf8);
  }
  FUN_ffffff8008683b40(lVar7 + 8);
  FUN_ffffff80080f1b38(*(undefined8 *)(param_1 + -0x100));
  FUN_ffffff80080f2228(lVar5,lVar5,1);
  FUN_ffffff80080f2228(lVar7,lVar5,1);
  if (*(int *)(param_1 + -0x74) == 0) {
    FUN_ffffff80080ef2a0(lVar5);
  }
  if (*(int *)(lVar7 + 0x8c) == 0) {
    FUN_ffffff80080ef2a0(lVar7);
  }
LAB_ffffff80080f3108:
  FUN_ffffff80080f2c80(lVar5,lVar7);
  FUN_ffffff80080f1b98(*(undefined8 *)(param_1 + -0x100));
  if (*(long *)(param_1 + -0x18) != 0) {
    FUN_ffffff8008683fb8(*(long *)(param_1 + -0x18) + 8);
  }
  FUN_ffffff8008683fb8(param_1 + -0xf8);
  FUN_ffffff8008683b40(param_1 + -8);
  uVar6 = *(undefined8 *)(param_1 + 0x40);
  uVar3 = (**(code **)(*(long *)(param_1 + 0x30) + 0x20))();
  FUN_ffffff8008093680(param_1,uVar3,uVar6);
  FUN_ffffff8008683fb8(param_1 + -8);
  return bVar8;
}

