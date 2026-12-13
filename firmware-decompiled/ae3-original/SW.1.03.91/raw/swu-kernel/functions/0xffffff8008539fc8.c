// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008539fc8
// address: 0xffffff8008539fc8
// body: available
// range: 0xffffff8008539fc8-0xffffff800853a143 inclusive
// range: 0xffffff800853a148-0xffffff800853a163 inclusive
// range: 0xffffff800853a168-0xffffff800853a193 inclusive
// range: 0xffffff800853a198-0xffffff800853a1af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008539fc8(long param_1,long param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  long lVar7;
  ulong *puVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_2 + 0x70) == 0) {
    if (*(long *)(param_2 + 0xa0) == 0) {
      return;
    }
    bVar4 = false;
    iVar6 = FUN_ffffff8008091a90();
    if (iVar6 == 0) {
      return;
    }
  }
  else {
    lVar7 = *(long *)(*(long *)(param_2 + 0x28) + 0x130);
    lVar7 = *(long *)(lVar7 + 8) + (ulong)(*(uint *)(param_2 + 8) & *(uint *)(lVar7 + 0x14)) * 4;
    FUN_ffffff8008683b40(lVar7);
    puVar8 = *(ulong **)(param_2 + 0x70);
    if (puVar8 == (ulong *)0x0) {
      FUN_ffffff8008683fb8(lVar7);
      if (*(long *)(param_2 + 0xa0) == 0) {
        return;
      }
      iVar6 = FUN_ffffff8008091a90(param_2 + 0x98);
      if (iVar6 == 0) {
        return;
      }
      bVar4 = false;
    }
    else {
      uVar9 = *(ulong *)(param_2 + 0x68);
      *puVar8 = uVar9;
      if ((uVar9 & 1) == 0) {
        *(ulong **)(uVar9 + 8) = puVar8;
      }
      *(undefined8 *)(param_2 + 0x70) = 0;
      FUN_ffffff8008683fb8(lVar7);
      if (*(long *)(param_2 + 0xa0) == 0) goto LAB_ffffff800853a0d0;
      bVar4 = true;
      iVar6 = FUN_ffffff8008091a90(param_2 + 0x98);
      if (iVar6 == 0) goto LAB_ffffff800853a0d0;
    }
  }
  piVar1 = (int *)(param_2 + 0x80);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar6 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = iVar6 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar6 + -1 == 0) {
    if ((*(int *)(param_2 + 0x80) != 0) && (DAT_ffffff8008a8b6c5 == '\0')) {
      DAT_ffffff8008a8b6c5 = 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800853a1b0);
      (*pcVar5)();
    }
    (**(code **)(*(long *)(param_2 + 200) + 0x30))(param_2);
    if (*(long *)(param_2 + 0x60) != 0) {
      piVar1 = (int *)(*(long *)(param_2 + 0x60) + 0x80);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar6 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar6 + -1 == 0) {
        FUN_ffffff80084c7930();
      }
    }
    FUN_ffffff8008151e68(*(undefined8 *)(param_2 + 0xd8));
    FUN_ffffff80081518f0(*(undefined8 *)(*(long *)(param_2 + 200) + 8),param_2);
  }
  if (!bVar4) {
    return;
  }
LAB_ffffff800853a0d0:
  if ((*(byte *)(param_2 + 0x93) & 0xfe) == 0) {
    piVar1 = (int *)(param_1 + 0x370);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  piVar1 = (int *)(param_1 + 0x36c);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar2 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  piVar1 = (int *)(param_2 + 0x80);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar6 = *piVar1;
    cVar2 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar6 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar6 + -1 == 0) {
    FUN_ffffff8008539f20(param_2);
  }
  return;
}

