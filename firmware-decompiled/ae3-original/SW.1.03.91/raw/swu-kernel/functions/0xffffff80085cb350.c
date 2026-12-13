// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085cb350
// address: 0xffffff80085cb350
// body: available
// range: 0xffffff80085cb350-0xffffff80085cb3db inclusive
// range: 0xffffff80085cb3e0-0xffffff80085cb4fb inclusive
// range: 0xffffff80085cb500-0xffffff80085cb5b3 inclusive
// range: 0xffffff80085cb5b8-0xffffff80085cb5cb inclusive
// range: 0xffffff80085cb5d0-0xffffff80085cb64f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff80085cb350(long param_1,long *param_2)

{
  int *piVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  FUN_ffffff8008014090();
  iVar7 = FUN_ffffff80084f3220();
  if (iVar7 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv6_mcast_c_ffffff80087eb3d0,0x366);
    FUN_ffffff8008271810();
  }
  FUN_ffffff8008086b80();
  lVar9 = *(long *)(param_1 + 0x2f0);
  if (lVar9 == 0) {
    FUN_ffffff8008086d88();
    return 0xffffffea;
  }
  piVar1 = (int *)(lVar9 + 0xec);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = *piVar1 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  FUN_ffffff8008086d88();
  lVar2 = lVar9 + 0xe8;
  FUN_ffffff8008683f60(lVar2);
  if (*(int *)(lVar9 + 0xf4) != 0) {
    FUN_ffffff8008684338(lVar2);
    piVar1 = (int *)(lVar9 + 0xec);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar7 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    uVar11 = 0xffffffed;
    if (iVar7 + -1 != 0) {
      return 0xffffffed;
    }
LAB_ffffff80085cb550:
    FUN_ffffff80085ddb90(lVar9);
    return uVar11;
  }
  plVar8 = *(long **)(lVar9 + 0x18);
  uVar10 = 0;
  if (plVar8 == (long *)0x0) {
LAB_ffffff80085cb3fc:
    plVar8 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x2088020,0x98);
    if (plVar8 == (long *)0x0) {
      FUN_ffffff8008684338(lVar2);
      piVar1 = (int *)(lVar9 + 0xec);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar7 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar7 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar7 + -1 == 0) {
        uVar10 = 0xfffffff4;
        FUN_ffffff80085ddb90(lVar9);
      }
      else {
        uVar10 = 0xfffffff4;
      }
    }
    else {
      FUN_ffffff80080921b8(plVar8 + 9,0,0,0);
      *(undefined2 *)((long)plVar8 + 0x84) = 0;
      lVar4 = param_2[1];
      *plVar8 = *param_2;
      plVar8[1] = lVar4;
      lVar4 = DAT_ffffff80089b6a80;
      *(undefined2 *)((long)plVar8 + 0x86) = 0;
      plVar8[2] = lVar9;
      *(undefined4 *)(plVar8 + 6) = 0;
      plVar8[7] = 1;
      plVar8[0xc] = (long)FUN_ffffff80085caa38;
      plVar8[0xd] = (long)plVar8;
      *(undefined4 *)((long)plVar8 + 0x7c) = 1;
      *(undefined4 *)(plVar8 + 0x10) = 1;
      plVar8[0x11] = lVar4;
      plVar8[0x12] = lVar4;
      if ((*plVar8 == 0x2ff && plVar8[1] == 0x100000000000000) ||
         ((*(byte *)((long)plVar8 + 1) & 0xf) < 2)) {
        *(uint *)(plVar8 + 0xf) = *(uint *)(plVar8 + 0xf) | 8;
      }
      plVar3 = plVar8 + 0x10;
      plVar8[3] = *(long *)(lVar9 + 0x18);
      *(long **)(lVar9 + 0x18) = plVar8;
      Hint_Prefetch(plVar3,2,0,1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar3,0x10);
        if (bVar6) {
          *(int *)plVar3 = (int)*plVar3 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      FUN_ffffff8008684338(lVar2);
      FUN_ffffff80085c8288(lVar9,plVar8);
      FUN_ffffff80085c9fa8(plVar8);
      FUN_ffffff80085c8f28(plVar8);
    }
  }
  else {
    if (param_2[1] != plVar8[1] || *param_2 != *plVar8) {
      do {
        plVar8 = (long *)plVar8[3];
        if (plVar8 == (long *)0x0) goto LAB_ffffff80085cb3fc;
      } while (*param_2 != *plVar8 || param_2[1] != plVar8[1]);
    }
    *(int *)((long)plVar8 + 0x7c) = *(int *)((long)plVar8 + 0x7c) + 1;
    FUN_ffffff8008684338(lVar2);
    FUN_ffffff80085c9388(lVar9,plVar8,0,0,0,0);
    piVar1 = (int *)(lVar9 + 0xec);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar7 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    uVar11 = 0;
    if (iVar7 + -1 == 0) goto LAB_ffffff80085cb550;
  }
  return uVar10;
}

