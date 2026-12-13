// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008004598
// address: 0xffffff8008004598
// body: available
// range: 0xffffff8008004598-0xffffff80080046b3 inclusive
// range: 0xffffff80080046b8-0xffffff80080046d3 inclusive
// range: 0xffffff80080046d8-0xffffff80080046db inclusive
// range: 0xffffff80080046e0-0xffffff80080046f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008004598(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  ulong *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  code *pcVar11;
  ulong uVar12;
  uint uVar13;
  
  FUN_ffffff8008014090();
  lVar7 = sp_el0;
  if ((*(int *)(lVar7 + 0x10) == 0) && (uVar9 = daif, ((uint)uVar9 >> 7 & 1) == 0)) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff80080046dc);
    (*pcVar11)();
  }
  puVar8 = (ulong *)sp_el0;
  *(int *)(puVar8 + 2) = (int)puVar8[2] + 1;
  lVar7 = tpidr_el1;
  piVar2 = (int *)(&DAT_ffffff8008978090 + lVar7);
  do {
    iVar1 = *piVar2 + 1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar4) {
      *piVar2 = iVar1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  uVar5 = (int)puVar8[2] - 1;
  uVar12 = (ulong)uVar5;
  *(uint *)(puVar8 + 2) = uVar5;
  if ((uVar5 == 0) && (uVar12 = *puVar8, ((uint)uVar12 >> 1 & 1) != 0)) {
    uVar12 = FUN_ffffff800867ff68();
    if (iVar1 == 1) goto LAB_ffffff80080046c4;
LAB_ffffff8008004618:
    if (param_1 != 1) {
      return uVar12;
    }
    uVar5 = 0;
  }
  else {
    if (iVar1 != 1) goto LAB_ffffff8008004618;
LAB_ffffff80080046c4:
    uVar13 = 0x8000;
    uVar5 = 0x8000;
    if (param_1 != 1) goto LAB_ffffff8008004680;
  }
  uVar13 = uVar5;
  puVar8 = (ulong *)sp_el0;
  *(int *)(puVar8 + 2) = (int)puVar8[2] + 1;
  lVar7 = tpidr_el1;
  piVar2 = (int *)(&DAT_ffffff8008978094 + lVar7);
  do {
    iVar1 = *piVar2;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar4) {
      *piVar2 = iVar1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  iVar6 = (int)puVar8[2] + -1;
  *(int *)(puVar8 + 2) = iVar6;
  uVar12 = 0;
  if ((iVar6 == 0) && (uVar12 = *puVar8, ((uint)uVar12 >> 1 & 1) != 0)) {
    uVar12 = FUN_ffffff800867ff68();
  }
  if (iVar1 + 1 == 1) {
    uVar13 = uVar13 | 0x2000;
  }
  else if (uVar13 == 0) {
    return uVar12;
  }
LAB_ffffff8008004680:
  if (DAT_ffffff80089c6780 == '\0') {
    return 0;
  }
  uVar10 = mdscr_el1;
  uVar9 = daif;
  uVar12 = daif;
  daif = uVar12 | 0x200;
  uVar12 = (ulong)(uVar13 | (uint)uVar10);
  mdscr_el1 = uVar12;
  daif = uVar9;
  return uVar12;
}

