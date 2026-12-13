// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800811b508
// address: 0xffffff800811b508
// body: available
// range: 0xffffff800811b508-0xffffff800811b75b inclusive
// range: 0xffffff800811b760-0xffffff800811b793 inclusive
// range: 0xffffff800811b798-0xffffff800811b7b3 inclusive
// range: 0xffffff800811b7b8-0xffffff800811b7bb inclusive
// range: 0xffffff800811b7c0-0xffffff800811b7c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800811b508(ulong *param_1,uint param_2)

{
  int *piVar1;
  long lVar2;
  ulong *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  code *pcVar8;
  int iVar9;
  long lVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong uVar13;
  
  FUN_ffffff8008014090();
  puVar12 = (ulong *)*param_1;
  uVar13 = puVar12[6];
  lVar10 = FUN_ffffff800811eab0(puVar12);
  puVar11 = (ulong *)FUN_ffffff800811af28(param_2 & 0xfff9ffff);
  if (puVar11 == (ulong *)0x0) {
    iVar9 = -0xc;
  }
  else {
    puVar3 = puVar11;
    if ((puVar11[4] & 1) != 0) {
      puVar3 = (ulong *)(puVar11[4] - 1);
    }
    piVar1 = (int *)((long)puVar3 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    lVar2 = sp_el0;
    *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + 1;
    *(int *)(lVar2 + 0x7e8) = *(int *)(lVar2 + 0x7e8) + 1;
    *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + 1;
    *(int *)(lVar2 + 0x7e8) = *(int *)(lVar2 + 0x7e8) + 1;
    FUN_ffffff800826fc00
              (((ulong)puVar11 & 0x40ffffffff) << 6 | 0xffffffc000000000,
               ((ulong)puVar12 & 0x40ffffffff) << 6 | 0xffffffc000000000);
    iVar9 = *(int *)(lVar2 + 0x7e8) + -1;
    *(int *)(lVar2 + 0x7e8) = iVar9;
    if (iVar9 < 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800811b7bc);
      (*pcVar8)();
    }
    puVar7 = (undefined8 *)sp_el0;
    iVar9 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar9 + -1;
    if ((iVar9 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    lVar2 = sp_el0;
    iVar9 = *(int *)(lVar2 + 0x7e8) + -1;
    *(int *)(lVar2 + 0x7e8) = iVar9;
    if (iVar9 < 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800811b7b4);
      (*pcVar8)();
    }
    puVar7 = (undefined8 *)sp_el0;
    iVar9 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar9 + -1;
    if ((iVar9 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    FUN_ffffff800801a8c8(puVar11);
    puVar3 = puVar11;
    if ((puVar11[4] & 1) != 0) {
      puVar3 = (ulong *)(puVar11[4] - 1);
    }
    *puVar3 = *puVar3 | 1;
    puVar3 = puVar11;
    if ((puVar11[4] & 1) != 0) {
      puVar3 = (ulong *)(puVar11[4] - 1);
    }
    *puVar3 = *puVar3 | 0x100000;
    DataMemoryBarrier(2,2);
    lVar2 = lVar10 + 0x18;
    FUN_ffffff800826f480(3,puVar11);
    puVar11[6] = uVar13;
    FUN_ffffff800826f480(0x11,puVar11);
    FUN_ffffff8008683ba8(lVar2);
    iVar9 = FUN_ffffff800811b008(lVar10,uVar13 & 0x1ffffffffffffff,puVar12,puVar11);
    if (iVar9 == 0) {
      FUN_ffffff8008121f68(puVar11,0xe);
      FUN_ffffff8008122180(puVar12,0xe);
      FUN_ffffff8008684060(lVar2);
      FUN_ffffff8008110d90(puVar11);
      *param_1 = (ulong)puVar11;
    }
    else {
      FUN_ffffff8008684060(lVar2);
      puVar12 = puVar11;
    }
    FUN_ffffff800826f450(0x11,puVar12);
    puVar12[6] = 0;
    FUN_ffffff80080fe170(puVar12);
    puVar11 = puVar12;
    if ((puVar12[4] & 1) != 0) {
      puVar11 = (ulong *)(puVar12[4] - 1);
    }
    piVar1 = (int *)((long)puVar11 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar4 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar4 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar4 + -1 == 0) {
      FUN_ffffff8008110880();
    }
    if ((puVar12[4] & 1) != 0) {
      puVar12 = (ulong *)(puVar12[4] - 1);
    }
    piVar1 = (int *)((long)puVar12 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar4 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar4 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar4 + -1 == 0) {
      FUN_ffffff8008110880();
    }
  }
  return iVar9;
}

