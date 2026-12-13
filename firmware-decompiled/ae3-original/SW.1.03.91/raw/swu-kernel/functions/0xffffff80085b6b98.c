// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80085b6b98
// address: 0xffffff80085b6b98
// body: available
// range: 0xffffff80085b6b98-0xffffff80085b6cf3 inclusive
// range: 0xffffff80085b6cf8-0xffffff80085b6d0b inclusive
// range: 0xffffff80085b6d10-0xffffff80085b6d2b inclusive
// range: 0xffffff80085b6d30-0xffffff80085b6d3b inclusive
// range: 0xffffff80085b6d40-0xffffff80085b6d5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80085b6b98(undefined8 param_1,long param_2)

{
  int *piVar1;
  undefined8 uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  
  FUN_ffffff8008014090();
  lVar7 = FUN_ffffff80084ec250(&DAT_ffffff8008a75780,*(undefined8 *)(param_2 + 0x18),1,0,0);
  if (lVar7 == 0) {
    FUN_ffffff80084ec600(param_2);
    return -0xc;
  }
  *(undefined8 *)(lVar7 + 0xa0) = 0;
  *(undefined8 *)(lVar7 + 0xa8) = 0;
  *(undefined8 *)(lVar7 + 0xb0) = 0;
  *(undefined8 *)(lVar7 + 0xb8) = 0;
  *(undefined8 *)(lVar7 + 0xd0) = 0;
  *(undefined8 *)(lVar7 + 0xd8) = 0;
  *(undefined8 *)(lVar7 + 0xe0) = 0;
  *(undefined8 *)(lVar7 + 0xe8) = 0;
  *(undefined8 *)(lVar7 + 0xf0) = 0;
  *(undefined8 *)(lVar7 + 0xf8) = 0;
  *(undefined8 *)(lVar7 + 0x100) = 0;
  *(undefined8 *)(lVar7 + 0x108) = 0;
  *(undefined8 *)(lVar7 + 0x110) = 0;
  *(undefined8 *)(lVar7 + 0x118) = 0;
  *(undefined8 *)(lVar7 + 0x120) = 0;
  *(undefined8 *)(lVar7 + 0x128) = 0;
  *(undefined8 *)(lVar7 + 0x130) = 0;
  *(undefined8 *)(lVar7 + 0x138) = 0;
  *(undefined8 *)(lVar7 + 0x150) = 0;
  *(undefined8 *)(lVar7 + 0x158) = 0;
  *(undefined8 *)(lVar7 + 0x160) = 0;
  *(undefined8 *)(lVar7 + 0x168) = 0;
  *(undefined8 *)(lVar7 + 0x170) = 0;
  *(undefined8 *)(lVar7 + 0x178) = 0;
  *(long *)(lVar7 + 0xc0) = lVar7 + 0xc0;
  *(long *)(lVar7 + 200) = lVar7 + 0xc0;
  *(long *)(lVar7 + 0x140) = lVar7 + 0x140;
  *(long *)(lVar7 + 0x148) = lVar7 + 0x140;
  *(code **)(lVar7 + 0x50) = FUN_ffffff80085b1bb0;
  *(code **)(lVar7 + 0x58) = FUN_ffffff80084ebfc8;
  uVar10 = *(ulong *)(lVar7 + 0x28);
  *(undefined4 *)(lVar7 + 0x84) = 1;
  if (uVar10 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085b6d5c);
    (*pcVar6)();
  }
  puVar11 = (undefined8 *)(uVar10 & 0xfffffffffffffffc);
  if ((uVar10 & 1) != 0) {
    puVar11 = (undefined8 *)(**(code **)(*(long *)(lVar7 + 0x20) + 0x28))();
  }
  if (puVar11 != (undefined8 *)0x0) {
    puVar8 = (undefined8 *)(*(ulong *)(param_2 + 0x28) & 0xfffffffffffffffc);
    uVar2 = puVar8[1];
    *puVar11 = *puVar8;
    puVar11[1] = uVar2;
    uVar2 = puVar8[3];
    puVar11[2] = puVar8[2];
    puVar11[3] = uVar2;
    uVar2 = puVar8[5];
    puVar11[4] = puVar8[4];
    puVar11[5] = uVar2;
    uVar2 = puVar8[7];
    puVar11[6] = puVar8[6];
    puVar11[7] = uVar2;
  }
  lVar9 = *(long *)(param_2 + 0x158);
  *(long *)(lVar7 + 0x158) = lVar9;
  if (lVar9 != 0) {
    piVar1 = (int *)(lVar9 + 0xec);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  uVar2 = *(undefined8 *)(param_2 + 0xb8);
  *(undefined8 *)(lVar7 + 0xb0) = *(undefined8 *)(param_2 + 0xb0);
  *(undefined8 *)(lVar7 + 0xb8) = uVar2;
  uVar3 = *(uint *)(param_2 + 0x114);
  *(undefined4 *)(lVar7 + 0x168) = 0;
  *(uint *)(lVar7 + 0x114) = uVar3 & 0xbfffffff;
  uVar2 = *(undefined8 *)(param_2 + 0x108);
  *(undefined8 *)(lVar7 + 0x100) = *(undefined8 *)(param_2 + 0x100);
  *(undefined8 *)(lVar7 + 0x108) = uVar2;
  *(undefined4 *)(lVar7 + 0x110) = *(undefined4 *)(param_2 + 0x110);
  if (*(short *)(lVar7 + 0x66) < 1) {
    if (*(int *)(lVar7 + 0x80) == 0) {
      lVar9 = FUN_ffffff80084ec8e8(lVar7);
      if (lVar9 != 0) {
        FUN_ffffff80084ec300();
      }
    }
    else {
      FUN_ffffff80084ec300(lVar7);
    }
  }
  FUN_ffffff80084ec600(param_2);
  return lVar7;
}

