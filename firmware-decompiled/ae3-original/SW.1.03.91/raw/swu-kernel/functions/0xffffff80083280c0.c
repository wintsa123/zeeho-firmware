// 功能：功能未能确认；可见返回表达式 uVar8 & 0xffffffff。
// rea decompile_all
// name: FUN_ffffff80083280c0
// address: 0xffffff80083280c0
// body: available
// range: 0xffffff80083280c0-0xffffff80083281bb inclusive
// range: 0xffffff80083281c0-0xffffff80083282ab inclusive
// range: 0xffffff80083282b0-0xffffff80083283a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083280c0(long *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  long *plVar11;
  code *pcVar12;
  int iVar13;
  
  FUN_ffffff8008014090();
  cVar1 = FUN_ffffff8008324ae8(param_1,0x10);
  if (cVar1 == '\0') {
    return 0;
  }
  lVar6 = *(long *)(*param_1 + 0x38);
  if (*(long *)(lVar6 + 0xb0) == 0) {
    pcVar12 = *(code **)(lVar6 + 0xb8);
    if (pcVar12 == (code *)0x0) {
      return 0;
    }
LAB_ffffff800832819c:
    plVar7 = (long *)param_1[5];
    if (param_1 + 5 == plVar7) {
      iVar13 = *(int *)(param_1[0x69] + 0x20);
      goto LAB_ffffff8008328150;
    }
LAB_ffffff8008328124:
    iVar13 = 0;
    do {
      plVar11 = (long *)*plVar7;
      iVar13 = iVar13 + *(int *)((long)plVar7 + 0x14);
      plVar7 = plVar11;
    } while (param_1 + 5 != plVar11);
  }
  else {
    pcVar12 = *(code **)(lVar6 + 0xb8);
    if (*(long *)(lVar6 + 0x70) == 0) {
      if (pcVar12 == (code *)0x0) {
        return 0xffffffea;
      }
      goto LAB_ffffff800832819c;
    }
    plVar7 = (long *)param_1[5];
    if (param_1 + 5 != plVar7) goto LAB_ffffff8008328124;
    iVar13 = 0;
  }
  iVar13 = iVar13 + *(int *)(param_1[0x69] + 0x20);
  if (pcVar12 == (code *)0x0) {
    iVar2 = FUN_ffffff8008324998(param_1);
    if (iVar2 < 1) {
      if ((((undefined8 *)param_1[0x69] == (undefined8 *)0x0) ||
          (puVar10 = *(undefined1 **)param_1[0x69], puVar10 == (undefined1 *)0x0)) &&
         (puVar10 = *(undefined1 **)*param_1, puVar10 == (undefined1 *)0x0)) {
        puVar10 = &DAT_ffffff800879ae00;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087b23e8,puVar10);
      return 0xffffffea;
    }
    if ((param_1[0x6a] == 0) || (iVar3 = FUN_ffffff8008325268(), iVar3 < 1)) {
      puVar9 = (undefined8 *)param_1[0x69];
      iVar3 = *(int *)((long)puVar9 + 0x2c);
      if (iVar3 < 1) {
        if (((puVar9 == (undefined8 *)0x0) ||
            (puVar10 = (undefined1 *)*puVar9, puVar10 == (undefined1 *)0x0)) &&
           (puVar10 = *(undefined1 **)*param_1, puVar10 == (undefined1 *)0x0)) {
          puVar10 = &DAT_ffffff800879ae00;
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087b2410,puVar10);
        return 0xffffffea;
      }
    }
    uVar4 = (**(code **)(*(long *)(*param_1 + 0x38) + 0xb0))(param_1,iVar3,iVar2,iVar13);
    uVar5 = FUN_ffffff8008324b50(param_1);
    if ((int)uVar5 < 0) {
      if ((((undefined8 *)param_1[0x69] == (undefined8 *)0x0) ||
          (puVar10 = *(undefined1 **)param_1[0x69], puVar10 == (undefined1 *)0x0)) &&
         (puVar10 = *(undefined1 **)*param_1, puVar10 == (undefined1 *)0x0)) {
        puVar10 = &DAT_ffffff800879ae00;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087b2438,puVar10,iVar13,iVar3,iVar2);
      return (ulong)uVar5;
    }
    uVar8 = (**(code **)(*(long *)(*param_1 + 0x38) + 0x70))(param_1,uVar4);
    if (-1 < (int)uVar8) {
      return uVar8;
    }
    if ((((undefined8 *)param_1[0x69] == (undefined8 *)0x0) ||
        (puVar10 = *(undefined1 **)param_1[0x69], puVar10 == (undefined1 *)0x0)) &&
       (puVar10 = *(undefined1 **)*param_1, puVar10 == (undefined1 *)0x0)) {
      puVar10 = &DAT_ffffff800879ae00;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087b2470,puVar10,uVar4);
    return uVar8 & 0xffffffff;
  }
LAB_ffffff8008328150:
  uVar8 = (*pcVar12)(param_1,iVar13);
  if ((int)uVar8 < 0) {
    if ((((undefined8 *)param_1[0x69] == (undefined8 *)0x0) ||
        (puVar10 = *(undefined1 **)param_1[0x69], puVar10 == (undefined1 *)0x0)) &&
       (puVar10 = *(undefined1 **)*param_1, puVar10 == (undefined1 *)0x0)) {
      puVar10 = &DAT_ffffff800879ae00;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087b23c8,puVar10,iVar13);
    uVar8 = uVar8 & 0xffffffff;
  }
  return uVar8;
}

