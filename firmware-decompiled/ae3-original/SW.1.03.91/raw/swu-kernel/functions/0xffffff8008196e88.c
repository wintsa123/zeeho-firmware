// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008196e88
// address: 0xffffff8008196e88
// body: available
// range: 0xffffff8008196e88-0xffffff8008196f63 inclusive
// range: 0xffffff8008196f68-0xffffff8008196f93 inclusive
// range: 0xffffff800819702c-0xffffff800819704b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008196e88(long param_1,long param_2,ulong param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  code *pcVar7;
  ulong uVar8;
  undefined *puVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  uVar5 = daif;
  if (((uint)uVar5 >> 7 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008197030);
    (*pcVar7)();
  }
  uVar8 = daif;
  daif = uVar8 | 0x80;
  puVar9 = &DAT_ffffff8008981248;
  uVar8 = 0;
  while( true ) {
    lVar10 = tpidr_el1;
    lVar10 = *(long *)(puVar9 + lVar10);
    if ((((lVar10 != 0) && (param_2 == *(long *)(lVar10 + 0x18))) &&
        (param_1 == *(long *)(lVar10 + 0x30))) &&
       (*(ulong *)(lVar10 + 0x20) == (param_3 & 0xffffffff))) break;
    uVar4 = (int)uVar8 + 1;
    uVar8 = (ulong)uVar4;
    puVar9 = puVar9 + 8;
    if (uVar4 == 0x10) {
      lVar10 = 0;
LAB_ffffff8008196f6c:
      uVar8 = daif;
      daif = uVar8 & 0xffffffffffffff7f;
      if (lVar10 == 0) {
        lVar10 = FUN_ffffff80081957c0(param_1,param_2);
        if (lVar10 != 0) {
          FUN_ffffff8008196d38();
        }
      }
      else {
        FUN_ffffff8008110be0(*(undefined8 *)(lVar10 + 0x10));
      }
      return lVar10;
    }
  }
  if ((int)uVar8 != 0) {
    do {
      uVar4 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar4;
      lVar6 = tpidr_el1;
      *(undefined8 *)(puVar9 + lVar6) = *(undefined8 *)(&DAT_ffffff8008981248 + uVar8 * 8 + lVar6);
      puVar9 = &DAT_ffffff8008981248 + uVar8 * 8;
    } while (uVar4 != 0);
    lVar6 = tpidr_el1;
    *(long *)(&DAT_ffffff8008981248 + lVar6) = lVar10;
  }
  piVar1 = (int *)(lVar10 + 0x60);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  goto LAB_ffffff8008196f6c;
}

