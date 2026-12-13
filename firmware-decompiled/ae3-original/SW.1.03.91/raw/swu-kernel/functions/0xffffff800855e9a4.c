// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800855e9a4
// address: 0xffffff800855e9a4
// body: available
// range: 0xffffff800855e9a4-0xffffff800855eae3 inclusive
// range: 0xffffff800855eae8-0xffffff800855eaeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800855e9a4(long param_1)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  ushort uVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  long *plVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x70) != 0) {
    uVar5 = *(ushort *)(param_1 + 10);
    plVar9 = *(long **)(*(long *)(param_1 + 0x28) + 0x130);
    uVar4 = *(uint *)(plVar9 + 2);
    lVar3 = plVar9[1];
    lVar2 = *plVar9 + (ulong)((uint)*(ushort *)(param_1 + 8) +
                              *(int *)(*(long *)(param_1 + 0x30) + 0xc) & uVar4) * 0x10;
    FUN_ffffff8008683ea0(lVar2 + 0xc);
    if (*(long *)(param_1 + 0x290) != 0) {
      FUN_ffffff80084ff240(param_1);
    }
    plVar9 = *(long **)(param_1 + 0x70);
    if (plVar9 != (long *)0x0) {
      lVar10 = *(long *)(param_1 + 0x68);
      *plVar9 = lVar10;
      if (lVar10 != 0) {
        *(long **)(lVar10 + 8) = plVar9;
      }
      *(undefined8 *)(param_1 + 0x70) = 0;
      if (*(int *)(param_1 + 0x80) == 1) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800855eaec);
        (*pcVar8)();
      }
      piVar1 = (int *)(param_1 + 0x80);
      lVar3 = lVar3 + (ulong)(uVar5 & uVar4) * 0x10;
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar7) {
          *piVar1 = *piVar1 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + -1;
      *(undefined2 *)(param_1 + 0xe) = 0;
      FUN_ffffff80084c4120(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x28));
      FUN_ffffff8008683b40(lVar3 + 0xc);
      plVar9 = *(long **)(param_1 + 0x20);
      if (plVar9 != (long *)0x0) {
        lVar10 = *(long *)(param_1 + 0x18);
        *plVar9 = lVar10;
        if (lVar10 != 0) {
          *(long **)(lVar10 + 8) = plVar9;
        }
        *(undefined8 *)(param_1 + 0x20) = 0;
      }
      *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + -1;
      FUN_ffffff8008683fb8(lVar3 + 0xc);
    }
    FUN_ffffff80086842b0(lVar2 + 0xc);
  }
  return;
}

