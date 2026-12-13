// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008196d38
// address: 0xffffff8008196d38
// body: available
// range: 0xffffff8008196d38-0xffffff8008196dab inclusive
// range: 0xffffff8008196db0-0xffffff8008196e5b inclusive
// range: 0xffffff8008196e60-0xffffff8008196e73 inclusive
// range: 0xffffff8008196e78-0xffffff8008196e83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008196d38(long param_1)

{
  long lVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  ulong uVar6;
  code *pcVar7;
  long lVar8;
  int iVar9;
  undefined *puVar10;
  long lVar11;
  undefined1 auStack_140 [128];
  long local_80 [16];
  
  FUN_ffffff8008014090();
  uVar5 = daif;
  if (((uint)uVar5 >> 7 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008196e84);
    (*pcVar7)();
  }
  uVar6 = daif;
  daif = uVar6 | 0x80;
  puVar10 = &DAT_ffffff8008981248;
  lVar11 = tpidr_el1;
  if (*(long *)(&DAT_ffffff8008981248 + lVar11) == param_1) {
    lVar11 = 0;
  }
  else {
    piVar2 = (int *)(param_1 + 0x60);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar4) {
        *piVar2 = *piVar2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar9 = 1;
    lVar11 = 0;
    local_80[0] = param_1;
LAB_ffffff8008196dc4:
    do {
      lVar8 = tpidr_el1;
      lVar8 = *(long *)(puVar10 + lVar8);
      if (param_1 == lVar8) {
        FUN_ffffff8008196a50(param_1);
      }
      else {
        if (iVar9 < 0x10) {
          puVar10 = puVar10 + 8;
          lVar1 = (long)iVar9;
          iVar9 = iVar9 + 1;
          local_80[lVar1] = lVar8;
          if (puVar10 == &DAT_ffffff80089812c8) break;
          goto LAB_ffffff8008196dc4;
        }
        if (lVar11 != 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008196e74);
          (*pcVar7)();
        }
        lVar11 = lVar8;
      }
      puVar10 = puVar10 + 8;
    } while (puVar10 != &DAT_ffffff80089812c8);
    if (iVar9 < 0x10) {
      do {
        lVar8 = (long)iVar9;
        iVar9 = iVar9 + 1;
        local_80[lVar8] = 0;
      } while (iVar9 != 0x10);
    }
    lVar8 = tpidr_el1;
    FUN_ffffff8008270300(&DAT_ffffff8008981248 + lVar8,local_80,0x80,auStack_140 + 0x80);
  }
  uVar6 = daif;
  daif = uVar6 & 0xffffffffffffff7f;
  if (lVar11 != 0) {
    FUN_ffffff8008196a50(lVar11);
  }
  return;
}

