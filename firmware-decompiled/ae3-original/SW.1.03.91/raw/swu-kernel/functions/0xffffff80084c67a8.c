// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084c67a8
// address: 0xffffff80084c67a8
// body: available
// range: 0xffffff80084c67a8-0xffffff80084c68db inclusive
// range: 0xffffff80084c68e0-0xffffff80084c690f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084c67a8(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined8 uVar6;
  long lVar7;
  
  lVar7 = param_1 + -0x298;
  FUN_ffffff8008014090();
  if (*(code **)(param_1 + -0x10) != (code *)0x0) {
    (**(code **)(param_1 + -0x10))(lVar7);
  }
  if (*(long *)(param_1 + -0x1a8) != 0) {
    FUN_ffffff80084fc808(lVar7);
    *(undefined8 *)(param_1 + -0x1a8) = 0;
  }
  if (*(long *)(param_1 + -8) != 0) {
    FUN_ffffff80084ff240(lVar7);
  }
  FUN_ffffff80084c4dd8(lVar7,0x10080);
  lVar4 = *(long *)(param_1 + -0x60);
  if (lVar4 != 0) {
    if ((*(ulong *)(lVar4 + 0x20) & 1) != 0) {
      lVar4 = *(ulong *)(lVar4 + 0x20) - 1;
    }
    piVar5 = (int *)(lVar4 + 0x1c);
    Hint_Prefetch(piVar5,2,0,1);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar1 + -1 == 0) {
      FUN_ffffff8008110880();
    }
    *(undefined8 *)(param_1 + -0x60) = 0;
  }
  piVar5 = *(int **)(param_1 + -200);
  if (piVar5 != (int *)0x0) {
    Hint_Prefetch(piVar5,2,0,1);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar1 + -1 == 0) {
      FUN_ffffff8008045a48();
    }
  }
  FUN_ffffff800803fee0(*(undefined8 *)(param_1 + -0xd0));
  if ((*(byte *)(param_1 + -0x285) >> 6 & 1) != 0) {
    piVar5 = (int *)(*(long *)(param_1 + -0x268) + 4);
    Hint_Prefetch(piVar5,2,0,1);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar1 + -1 == 0) {
      FUN_ffffff80084d51d0();
    }
  }
  lVar4 = *(long *)(*(long *)(param_1 + -0xf8) + 0x108);
  uVar6 = *(undefined8 *)(*(long *)(param_1 + -0xf8) + 0x138);
  if (lVar4 == 0) {
    FUN_ffffff8008151e68(lVar7);
    FUN_ffffff80080ac0f8(uVar6);
    return;
  }
  FUN_ffffff80081518f0(lVar4,lVar7);
  FUN_ffffff80080ac0f8(uVar6);
  return;
}

