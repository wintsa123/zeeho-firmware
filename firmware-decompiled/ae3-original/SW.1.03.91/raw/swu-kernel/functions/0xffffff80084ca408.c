// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084ca408
// address: 0xffffff80084ca408
// body: available
// range: 0xffffff80084ca408-0xffffff80084ca47b inclusive
// range: 0xffffff80084ca480-0xffffff80084ca533 inclusive
// range: 0xffffff80084ca538-0xffffff80084ca59b inclusive
// range: 0xffffff80084ca5a0-0xffffff80084ca623 inclusive
// range: 0xffffff80084ca628-0xffffff80084ca6c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084ca408(long param_1,undefined4 param_2)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  code *pcVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  FUN_ffffff8008014090();
  uVar13 = *(uint *)(param_1 + 0xbc);
  lVar12 = *(long *)(param_1 + 0xc0);
  bVar2 = *(byte *)(lVar12 + (ulong)uVar13);
  puVar7 = *(undefined8 **)(lVar12 + (ulong)uVar13 + 0x28);
  uVar15 = (uint)bVar2;
  if (bVar2 == 0) {
    uVar8 = 0;
  }
  else {
    puVar5 = (undefined8 *)sp_el0;
    uVar14 = 0;
    uVar11 = 0;
    while( true ) {
      uVar8 = FUN_ffffff8008108e18(param_2,0,&DAT_ffffff8008a86a00,0);
      if (uVar8 == 0) {
        do {
          uVar8 = uVar11;
          if (uVar11 == 0) {
            return 0xfffffff4;
          }
          while( true ) {
            uVar11 = *(ulong *)(uVar8 + 0x30);
            if ((*(ulong *)(uVar8 + 0x20) & 1) != 0) {
              uVar8 = *(ulong *)(uVar8 + 0x20) - 1;
            }
            piVar1 = (int *)(uVar8 + 0x1c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar9 = *piVar1;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = iVar9 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar9 + -1 == 0) break;
            uVar8 = uVar11;
            if (uVar11 == 0) {
              return 0xfffffff4;
            }
          }
          FUN_ffffff8008110880();
        } while( true );
      }
      lVar12 = lVar12 + (ulong)uVar13 + (long)(int)uVar14 * 0x10;
      uVar10 = *(ulong *)(lVar12 + 0x30);
      *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
      *(int *)(puVar5 + 0xfd) = *(int *)(puVar5 + 0xfd) + 1;
      FUN_ffffff8008270300
                ((uVar8 & 0x40ffffffff) << 6 | 0xffffffc000000000,
                 ((uVar10 & 0x40ffffffff) << 6 | 0xffffffc000000000) +
                 (ulong)*(uint *)(lVar12 + 0x38),*(undefined4 *)(lVar12 + 0x3c));
      iVar9 = *(int *)(puVar5 + 0xfd);
      *(int *)(puVar5 + 0xfd) = iVar9 + -1;
      if (iVar9 + -1 < 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80084ca534);
        (*pcVar6)();
      }
      iVar9 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar9 + -1;
      if ((iVar9 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      uVar14 = uVar14 + 1;
      *(ulong *)(uVar8 + 0x30) = uVar11;
      if (bVar2 == uVar14) break;
      uVar13 = *(uint *)(param_1 + 0xbc);
      lVar12 = *(long *)(param_1 + 0xc0);
      uVar11 = uVar8;
    }
    uVar13 = 0;
    do {
      while( true ) {
        lVar12 = *(long *)(*(long *)(param_1 + 0xc0) + ((long)(int)uVar13 + 3) * 0x10 +
                          (ulong)*(uint *)(param_1 + 0xbc));
        uVar11 = *(ulong *)(lVar12 + 0x20);
        if ((uVar11 & 1) != 0) {
          lVar12 = uVar11 - 1;
        }
        piVar1 = (int *)(lVar12 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar9 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar9 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        uVar13 = uVar13 + 1;
        if (iVar9 + -1 != 0) break;
        FUN_ffffff8008110880();
        if (uVar15 == uVar13) goto LAB_ffffff80084ca608;
      }
    } while (uVar15 != uVar13);
  }
LAB_ffffff80084ca608:
  (*(code *)*puVar7)(puVar7,0);
  iVar9 = uVar15 - 1;
  if (uVar15 != 0) {
    do {
      while( true ) {
        lVar12 = (long)iVar9;
        iVar9 = iVar9 + -1;
        lVar12 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + lVar12 * 0x10;
        *(ulong *)(lVar12 + 0x30) = uVar8;
        *(undefined4 *)(lVar12 + 0x38) = 0;
        *(undefined4 *)(lVar12 + 0x3c) = *(undefined4 *)(lVar12 + 0x3c);
        uVar11 = uVar8;
        if ((*(ulong *)(uVar8 + 0x20) & 1) != 0) {
          uVar11 = *(ulong *)(uVar8 + 0x20) - 1;
        }
        if (*(long *)(uVar11 + 0x10) != -1) break;
        *(byte *)(param_1 + 0x86) = *(byte *)(param_1 + 0x86) | 0x80;
        uVar8 = *(ulong *)(uVar8 + 0x30);
        if (iVar9 == -1) goto LAB_ffffff80084ca688;
      }
      uVar8 = *(ulong *)(uVar8 + 0x30);
    } while (iVar9 != -1);
  }
LAB_ffffff80084ca688:
  lVar12 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
  *(byte *)(lVar12 + 1) = *(byte *)(lVar12 + 1) & 0xf7;
  return 0;
}

