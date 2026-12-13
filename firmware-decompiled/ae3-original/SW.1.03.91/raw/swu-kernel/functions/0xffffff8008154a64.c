// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008154a64
// address: 0xffffff8008154a64
// body: available
// range: 0xffffff8008154a64-0xffffff8008154c0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008154a64(undefined8 param_1,long param_2,undefined8 *param_3,int param_4)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  bool bVar4;
  code *pcVar5;
  char cVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  if (((uint)*param_3 >> 0xd & 1) == 0) {
    uVar7 = FUN_ffffff80081549e8(param_1,param_2,param_3,param_4);
    return uVar7;
  }
  if (((uint)*param_3 >> 0xd & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008154c0c);
    (*pcVar5)();
  }
  lVar9 = param_3[6];
  uVar7 = FUN_ffffff80081545a8(param_1,param_2,param_3,lVar9,param_4,0);
  if ((int)uVar7 == 0) {
    if ((param_4 != 0) && (cVar6 = FUN_ffffff8008154478(lVar9,param_4), cVar6 == '\0')) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008154c10);
      (*pcVar5)();
    }
    FUN_ffffff800826f450(0xd,param_3);
    *(undefined8 *)(param_2 + 0x30) = param_3[6];
    param_3[6] = 0;
    puVar2 = param_3;
    if ((param_3[4] & 1) != 0) {
      puVar2 = (undefined8 *)(param_3[4] - 1);
    }
    piVar1 = (int *)((long)puVar2 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar3 = *piVar1;
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar3 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar3 + -1 == 0) {
      FUN_ffffff8008110880();
    }
    lVar8 = param_2;
    if ((*(ulong *)(param_2 + 0x20) & 1) != 0) {
      lVar8 = *(ulong *)(param_2 + 0x20) - 1;
    }
    piVar1 = (int *)(lVar8 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    lVar8 = lVar9;
    do {
      FUN_ffffff8008196090(lVar8,param_2,*(ulong *)(lVar8 + 0x28) & 0xfff);
      lVar8 = *(long *)(lVar8 + 8);
    } while (lVar9 != lVar8);
    FUN_ffffff800826f480(0xd,param_2);
    FUN_ffffff8008154198(param_2,param_3);
    lVar8 = lVar9;
    do {
      FUN_ffffff8008194f98(lVar8);
      DataMemoryBarrier(2,3);
      piVar1 = (int *)(lVar8 + 0x60);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      lVar8 = *(long *)(lVar8 + 8);
    } while (lVar9 != lVar8);
    uVar7 = 0;
  }
  return uVar7;
}

