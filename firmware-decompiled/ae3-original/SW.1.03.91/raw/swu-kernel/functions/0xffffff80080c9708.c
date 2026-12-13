// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080c9708
// address: 0xffffff80080c9708
// body: available
// range: 0xffffff80080c9708-0xffffff80080c990b inclusive
// range: 0xffffff80080c9910-0xffffff80080c992f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080c9708(long param_1,ulong param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  undefined8 uVar8;
  int iVar9;
  ulong *puVar10;
  ulong *puVar11;
  long lVar12;
  ulong *puVar13;
  long lVar14;
  
  iVar9 = (int)param_2;
  iVar3 = iVar9 + 0x3f;
  if (-1 < iVar9) {
    iVar3 = iVar9;
  }
  if ((*(ulong *)(param_1 + 0x10 + (long)(iVar3 >> 6) * 8) >> (param_2 & 0x3f) & 1) == 0) {
    return;
  }
  piVar1 = (int *)(param_1 + 0xc);
  lVar14 = *(long *)(*(long *)(param_1 + 0x48) + (long)iVar9 * 8);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = *piVar1 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  piVar1 = (int *)(lVar14 + 4);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = *piVar1 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  FUN_ffffff8008089ed8();
  uVar8 = FUN_ffffff8008683c10(lVar14 + 0x10);
  if (*(long *)(lVar14 + 0x88) != 0) {
    piVar1 = (int *)(*(long *)(lVar14 + 8) + 8);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c9930);
    (*pcVar7)();
  }
  puVar2 = (uint *)(lVar14 + 0x14);
  Hint_Prefetch(puVar2,2,0,1);
  do {
    uVar4 = *puVar2;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(puVar2,0x10);
    if (bVar6) {
      *puVar2 = uVar4 + 0x10000;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (uVar4 != (uVar4 >> 0x10 | uVar4 << 0x10)) {
    SendEventLocally();
    do {
      WaitForEvent();
    } while ((uint)*(ushort *)puVar2 != uVar4 >> 0x10);
  }
  **(ulong **)(lVar14 + 0x28) = **(ulong **)(lVar14 + 0x28) & 0xfffffffffffffffc;
  puVar10 = *(ulong **)(lVar14 + 0x28);
  puVar13 = (ulong *)*puVar10;
  if (puVar10 != (ulong *)*puVar10) {
    do {
      puVar11 = (ulong *)(*puVar13 & 0xfffffffffffffffc);
      *puVar13 = (ulong)puVar11;
      puVar10 = *(ulong **)(lVar14 + 0x28);
      puVar13 = puVar11;
    } while (puVar11 != puVar10);
  }
  *(ulong **)(lVar14 + 0x30) = puVar10;
  puVar10[2] = 0;
  *(undefined8 *)(*(long *)(lVar14 + 0x30) + 0x20) = 0;
  *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x30) + 0x30) + 8) = 0;
  *(undefined4 *)(*(long *)(lVar14 + 0x30) + 0x18) = 0;
  lVar12 = *(long *)(lVar14 + 0x48);
  *(undefined8 *)(lVar14 + 0x38) = *(undefined8 *)(lVar14 + 0x30);
  *(undefined8 *)(lVar14 + 0x40) = *(undefined8 *)(lVar14 + 0x30);
  *(long *)lVar12 = lVar12;
  *(long *)(lVar12 + 8) = lVar12;
  *(long *)(lVar14 + 0xc0) = lVar14 + 0xc0;
  *(long *)(lVar14 + 200) = lVar14 + 0xc0;
  *(undefined8 *)(*(long *)(lVar14 + 0x48) + 0x10) = 0;
  *(undefined8 *)(*(long *)(lVar14 + 0x48) + 0x20) = 0;
  *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x48) + 0x30) + 8) = 0;
  *(undefined4 *)(*(long *)(lVar14 + 0x48) + 0x18) = 0;
  *(undefined8 *)(lVar14 + 0x60) = 0;
  *(undefined8 *)(lVar14 + 0x70) = 0;
  *(undefined8 *)(lVar14 + 0x78) = 0;
  *(undefined8 *)(lVar14 + 0x80) = 0;
  *(undefined8 *)(lVar14 + 0x68) = 0;
  *(undefined8 *)(lVar14 + 0x88) = 0;
  *(undefined8 *)(lVar14 + 0x90) = 0;
  *(undefined8 *)(lVar14 + 0x98) = 0;
  *(undefined8 *)(lVar14 + 0xa0) = 0;
  *(undefined8 *)(lVar14 + 0xa8) = 0;
  *(undefined8 *)(lVar14 + 0xb0) = 0;
  *(undefined8 *)(lVar14 + 0x50) = 0;
  *(undefined8 *)(lVar14 + 0x58) = 0;
  if (*(long *)(lVar14 + 0x30) != 0) {
    puVar13 = *(ulong **)(*(long *)(lVar14 + 0x30) + 8);
    *puVar13 = *puVar13 & 0xfffffffffffffffd | 1;
  }
  *(short *)(lVar14 + 0x14) = *(short *)(lVar14 + 0x14) + 1;
  FUN_ffffff8008684008(lVar14 + 0x10,uVar8);
  piVar1 = (int *)(lVar14 + 4);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = *piVar1 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  piVar1 = (int *)(param_1 + 0xc);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = *piVar1 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  return;
}

