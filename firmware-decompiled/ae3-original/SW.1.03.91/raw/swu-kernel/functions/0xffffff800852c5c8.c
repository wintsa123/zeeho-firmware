// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800852c5c8
// address: 0xffffff800852c5c8
// body: available
// range: 0xffffff800852c5c8-0xffffff800852c733 inclusive
// range: 0xffffff800852c738-0xffffff800852c773 inclusive
// range: 0xffffff800852c778-0xffffff800852c78f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined ** FUN_ffffff800852c5c8(undefined8 *param_1,long param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  undefined **ppuVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  undefined **ppuVar10;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008086b80();
  uVar2 = *(uint *)(param_1 + 1);
  while ((uVar2 & 1) != 0) {
    Yield();
    uVar2 = *(uint *)(param_1 + 1);
  }
  DataMemoryBarrier(2,1);
  ppuVar6 = (undefined **)*param_1;
  if (ppuVar6 != &PTR_s_le_kernel__s_at_virtual_address___ffffff8008785561_0xf_ffffff8008705570) {
    iVar9 = 0x28;
    iVar7 = 2;
    if (*(short *)(param_2 + 0x10) != 2) {
      iVar7 = 4;
    }
    do {
      ppuVar10 = ppuVar6 + 2;
      lVar8 = 0;
      while (uVar3 = *(uint *)(param_2 + lVar8 * 4), uVar3 == *(uint *)ppuVar10) {
        lVar8 = lVar8 + 1;
        ppuVar10 = (undefined **)((long)ppuVar10 + 4);
        if (iVar7 <= (int)lVar8) {
          iVar7 = *(int *)((long)ppuVar6 + 0x9c);
          if (iVar7 == -1) goto LAB_ffffff800852c66c;
          piVar1 = (int *)((long)ppuVar6 + 0x9c);
          Hint_Prefetch(piVar1,2,0,1);
          goto LAB_ffffff800852c6c8;
        }
      }
      if (uVar3 < *(uint *)ppuVar10) {
        ppuVar6 = (undefined **)*ppuVar6;
      }
      else {
        ppuVar6 = (undefined **)ppuVar6[1];
      }
    } while ((iVar9 != 1) &&
            (iVar9 = iVar9 + -1,
            ppuVar6 !=
            &PTR_s_le_kernel__s_at_virtual_address___ffffff8008785561_0xf_ffffff8008705570));
  }
LAB_ffffff800852c66c:
  ppuVar6 = (undefined **)0x0;
  goto LAB_ffffff800852c670;
  while( true ) {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = iVar7 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
    if (cVar4 == '\0') break;
LAB_ffffff800852c6c8:
    iVar9 = *piVar1;
    if (*piVar1 != iVar7) goto LAB_ffffff800852c6e4;
  }
  DataMemoryBarrier(2,3);
  iVar9 = iVar7;
LAB_ffffff800852c6e4:
  if (iVar7 != iVar9) {
    do {
      if (iVar9 == -1) goto LAB_ffffff800852c66c;
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar7 = *piVar1;
        if (*piVar1 != iVar9) goto LAB_ffffff800852c710;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar9 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      iVar7 = iVar9;
LAB_ffffff800852c710:
      bVar5 = iVar7 != iVar9;
      iVar9 = iVar7;
    } while (bVar5);
  }
LAB_ffffff800852c670:
  DataMemoryBarrier(2,1);
  uVar3 = *(uint *)(param_1 + 1);
  FUN_ffffff8008086d88();
  if ((ppuVar6 == (undefined **)0x0) && (uVar3 != uVar2 || param_3 != 0)) {
    ppuVar6 = (undefined **)FUN_ffffff800852c1a0(param_1,param_2,param_3);
    return ppuVar6;
  }
  return ppuVar6;
}

