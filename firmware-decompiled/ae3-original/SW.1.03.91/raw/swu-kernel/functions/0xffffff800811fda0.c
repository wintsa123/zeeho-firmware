// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800811fda0
// address: 0xffffff800811fda0
// body: available
// range: 0xffffff800811fda0-0xffffff800811ff4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800811fda0(long param_1,ulong param_2,long param_3)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  long *plVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  bool bVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  char cVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  
  param_2 = param_2 & 0xffffffff;
  puVar9 = (undefined8 *)sp_el0;
  FUN_ffffff8008014090();
  lVar14 = *(long *)(param_1 + 0x40);
  lVar1 = lVar14 + 0x41 + param_2;
  do {
    *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
    lVar2 = tpidr_el1;
    cVar6 = *(char *)(lVar14 + 0x40 + lVar2);
    iVar5 = *(int *)(puVar9 + 2);
    *(int *)(puVar9 + 2) = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
      FUN_ffffff8008680010();
    }
    lVar13 = (long)cVar6;
    *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
    lVar2 = tpidr_el1;
    cVar6 = *(char *)(lVar1 + lVar2);
    iVar5 = *(int *)(puVar9 + 2);
    *(int *)(puVar9 + 2) = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
      FUN_ffffff8008680010();
    }
    lVar2 = param_3 + cVar6;
    lVar12 = 0;
    lVar15 = lVar2;
    if ((lVar2 <= lVar13) && (-lVar13 <= lVar2)) {
      lVar15 = 0;
      lVar12 = lVar2;
    }
    puVar10 = (undefined8 *)sp_el0;
    *(int *)(puVar10 + 2) = *(int *)(puVar10 + 2) + 1;
    lVar2 = tpidr_el1;
    pcVar3 = (char *)(lVar1 + lVar2);
    Hint_Prefetch(pcVar3,2,0,1);
    do {
      cVar11 = *pcVar3;
      if (*pcVar3 != cVar6) break;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(pcVar3,0x10);
      if (bVar8) {
        *pcVar3 = (char)lVar12;
        cVar7 = ExclusiveMonitorsStatus();
      }
      cVar11 = cVar6;
    } while (cVar7 != '\0');
    iVar5 = *(int *)(puVar10 + 2);
    *(int *)(puVar10 + 2) = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    if ((long)cVar6 == (long)cVar11) {
      if (lVar15 != 0) {
        plVar4 = (long *)(param_1 + (param_2 + 0xc0) * 8);
        Hint_Prefetch(plVar4,2,0,1);
        do {
          cVar6 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar4,0x10);
          if (bVar8) {
            *plVar4 = *plVar4 + lVar15;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        plVar4 = &DAT_ffffff80089b8400 + param_2;
        Hint_Prefetch(plVar4,2,0,1);
        do {
          cVar6 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar4,0x10);
          if (bVar8) {
            *plVar4 = *plVar4 + lVar15;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
      }
      return;
    }
  } while( true );
}

