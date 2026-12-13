// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080383e0
// address: 0xffffff80080383e0
// body: available
// range: 0xffffff80080383e0-0xffffff80080384b3 inclusive
// range: 0xffffff80080384b8-0xffffff8008038563 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80080383e0(long param_1,uint param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined4 local_20 [2];
  undefined2 local_18;
  undefined2 local_16;
  undefined8 ****local_10;
  undefined8 ****ppppuStack_8;
  
  FUN_ffffff8008014090();
  local_18 = 0;
  local_10 = &local_10;
  local_16 = 0;
  local_20[0] = 0;
  ppppuStack_8 = local_10;
  if (*(long *)(param_1 + 0x28) == 0) {
    if (*(code **)(param_1 + 0x50) != (code *)0x0) {
      (**(code **)(param_1 + 0x50))(param_1);
    }
    FUN_ffffff8008151e68(param_1);
    return -0x16;
  }
  Hint_Prefetch(0xffffff8008aa05a8,2,0,1);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0xffffff8008aa05a8,0x10);
    if (bVar3) {
      cVar2 = ExclusiveMonitorsStatus();
      _DAT_ffffff8008aa05a8 = _DAT_ffffff8008aa05a8 + 1;
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if (DAT_ffffff80089cdb10 == 0) {
    if (param_2 == 0) {
      *(undefined8 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x40) = 0;
      iVar5 = 0;
      FUN_ffffff800803bec0(4,DAT_ffffff80089bd908,param_1);
      goto LAB_ffffff8008038468;
    }
    *(undefined4 **)(param_1 + 0x20) = local_20;
    *(uint *)(param_1 + 0x40) = param_2;
    FUN_ffffff800803bec0(4,DAT_ffffff80089bd908,param_1);
    if ((param_2 >> 2 & 1) == 0) {
LAB_ffffff8008038510:
      FUN_ffffff8008680900(local_20);
    }
    else {
      iVar5 = FUN_ffffff80086809e8(local_20);
      if (iVar5 != 0) {
        plVar1 = (long *)(param_1 + 0x20);
        Hint_Prefetch(plVar1,2,0,1);
        do {
          lVar6 = *plVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar3) {
            *plVar1 = 0;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        if (lVar6 != 0) goto LAB_ffffff8008038468;
        goto LAB_ffffff8008038510;
      }
    }
    iVar5 = *(int *)(param_1 + 0x44);
  }
  else {
    iVar5 = -0x10;
  }
  if (*(code **)(param_1 + 0x50) != (code *)0x0) {
    (**(code **)(param_1 + 0x50))(param_1);
  }
  FUN_ffffff8008151e68(param_1);
LAB_ffffff8008038468:
  Hint_Prefetch(0xffffff8008aa05a8,2,0,1);
  do {
    iVar4 = _DAT_ffffff8008aa05a8 + -1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0xffffff8008aa05a8,0x10);
    if (bVar3) {
      cVar2 = ExclusiveMonitorsStatus();
      _DAT_ffffff8008aa05a8 = iVar4;
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar4 == 0) {
    FUN_ffffff800806db08(&DAT_ffffff80089cdb18,3,1,0);
  }
  return iVar5;
}

