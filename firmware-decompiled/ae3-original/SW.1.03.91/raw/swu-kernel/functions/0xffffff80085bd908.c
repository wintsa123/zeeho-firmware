// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085bd908
// address: 0xffffff80085bd908
// body: available
// range: 0xffffff80085bd908-0xffffff80085bda93 inclusive
// range: 0xffffff80085bda98-0xffffff80085bdb8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80085bd908
              (undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  char *local_10;
  
  FUN_ffffff8008014090();
  uVar9 = *param_1;
  pcVar7 = (char *)param_1[6];
  iVar4 = FUN_ffffff8008270830(uVar9,s_retrans_time_ffffff80087e44d8);
  if ((iVar4 == 0) ||
     (iVar5 = FUN_ffffff8008270830(uVar9,s_base_reachable_time_ffffff80087e4398), iVar5 == 0)) {
    if (pcVar7 == (char *)0x0) {
      local_10 = s_default_ffffff800879d650;
    }
    else {
      local_10 = pcVar7;
    }
    lVar8 = sp_el0;
    iVar5 = FUN_ffffff8008270830(0xffffff8008adb9b8,lVar8 + 0x5c8);
    if ((iVar5 != 0) && (_DAT_ffffff8008adb9c8 < 5)) {
      FUN_ffffff8008278568(0xffffff8008adb9b8,lVar8 + 0x5c8);
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087eaf78,0xffffff8008adb9b8,s_syscall_ffffff800879a950,local_10,
                 *param_1);
      uVar9 = *param_1;
      _DAT_ffffff8008adb9c8 = _DAT_ffffff8008adb9c8 + 1;
      iVar4 = FUN_ffffff8008270830(uVar9,s_retrans_time_ffffff80087e44d8);
    }
    if (iVar4 == 0) {
      iVar4 = FUN_ffffff80084ee698(param_1,param_2,param_3,param_4,param_5);
      goto LAB_ffffff80085bd9e4;
    }
    iVar4 = FUN_ffffff8008270830(uVar9,s_base_reachable_time_ffffff80087e4398);
    if (iVar4 == 0) {
      iVar4 = FUN_ffffff80084ee708(param_1,param_2,param_3,param_4,param_5);
      goto LAB_ffffff80085bd9e4;
    }
  }
  iVar4 = FUN_ffffff8008270830(uVar9,s_retrans_time_ms_ffffff80087e4578);
  if ((iVar4 != 0) &&
     (iVar4 = FUN_ffffff8008270830(uVar9,s_base_reachable_time_ms_ffffff80087e43b0), iVar4 != 0)) {
    return -1;
  }
  iVar4 = FUN_ffffff80084ee778(param_1,param_2,param_3,param_4,param_5);
LAB_ffffff80085bd9e4:
  if ((param_2 != 0 && pcVar7 != (char *)0x0) && iVar4 == 0) {
    FUN_ffffff8008086b80();
    lVar8 = *(long *)(pcVar7 + 0x2f0);
    if (lVar8 == 0) {
      iVar4 = 0;
      FUN_ffffff8008086d88();
    }
    else {
      piVar1 = (int *)(lVar8 + 0xec);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      FUN_ffffff8008086d88();
      lVar10 = *(long *)(lVar8 + 0x128);
      if (param_1[1] == lVar10 + 0x70) {
        uVar6 = FUN_ffffff80084ef488((long)*(int *)(lVar10 + 0x70));
        *(undefined4 *)(lVar10 + 0x58) = uVar6;
      }
      *(undefined8 *)(lVar8 + 0x240) = DAT_ffffff80089b6a80;
      FUN_ffffff80085afdf8(0x10,lVar8);
      piVar1 = (int *)(lVar8 + 0xec);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar5 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      iVar4 = 0;
      if (iVar5 + -1 == 0) {
        FUN_ffffff80085ddb90(lVar8);
      }
    }
  }
  return iVar4;
}

