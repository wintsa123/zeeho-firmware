// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800830b328
// address: 0xffffff800830b328
// body: available
// range: 0xffffff800830b328-0xffffff800830b373 inclusive
// range: 0xffffff800830b378-0xffffff800830b493 inclusive
// range: 0xffffff800830b498-0xffffff800830b507 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800830b328(long param_1)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)(param_1 + 0x90);
  puVar8 = *(uint **)(lVar11 + 0x90);
  if (puVar8[1] == 0) {
    puVar8 = (uint *)0x0;
  }
  else {
    bVar6 = (puVar8[1] & *(uint *)(param_1 + 0x2f8)) == *puVar8;
    while (!bVar6) {
      puVar2 = puVar8 + 4;
      puVar1 = puVar8 + 5;
      puVar8 = puVar2;
      if (*puVar1 == 0) break;
      bVar6 = (*puVar1 & *(uint *)(param_1 + 0x2f8)) == *puVar2;
    }
    if (!bVar6) {
      puVar8 = (uint *)0x0;
    }
  }
  iVar7 = FUN_ffffff80083162c8(*(undefined8 *)(param_1 + 0x230),0);
  if ((iVar7 < 0) || (iVar7 = FUN_ffffff8008380020(param_1,1), iVar7 == -0x205)) {
    return iVar7;
  }
  iVar7 = FUN_ffffff800830abd8(param_1);
  if (iVar7 == 0) {
    piVar3 = (int *)(param_1 + 0x170);
    Hint_Prefetch(piVar3,2,0,1);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar6) {
        *piVar3 = *piVar3 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    FUN_ffffff80083834e8(param_1,0);
    FUN_ffffff8008381db0(param_1);
    iVar7 = (**(code **)(lVar11 + 0x78))(param_1,puVar8);
    if (iVar7 == 0) {
      return 0;
    }
    FUN_ffffff8008383300(param_1,1);
    FUN_ffffff80083834e8(param_1,2);
    iVar10 = *(int *)(param_1 + 0x170);
    if (iVar10 != 0) {
      piVar4 = (int *)(param_1 + 0x170);
      Hint_Prefetch(piVar4,2,0,1);
      do {
        iVar9 = *piVar4;
        if (*piVar4 != iVar10) goto LAB_ffffff800830b488;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar6) {
          *piVar4 = iVar10 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      iVar9 = iVar10;
LAB_ffffff800830b488:
      if (iVar10 != iVar9) {
        do {
          if (iVar9 == 0) break;
          Hint_Prefetch(piVar3,2,0,1);
          do {
            iVar10 = *piVar3;
            if (*piVar3 != iVar9) goto LAB_ffffff800830b4bc;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar6) {
              *piVar3 = iVar9 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          DataMemoryBarrier(2,3);
          iVar10 = iVar9;
LAB_ffffff800830b4bc:
          bVar6 = iVar10 != iVar9;
          iVar9 = iVar10;
        } while (bVar6);
      }
    }
    FUN_ffffff800830b170(param_1 + 0x2f0);
  }
  FUN_ffffff8008380040(param_1,1);
  return iVar7;
}

