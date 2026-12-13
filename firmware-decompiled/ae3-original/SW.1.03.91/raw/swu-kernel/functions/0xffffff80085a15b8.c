// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085a15b8
// address: 0xffffff80085a15b8
// body: available
// range: 0xffffff80085a15b8-0xffffff80085a160b inclusive
// range: 0xffffff80085a1610-0xffffff80085a177f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80085a15b8(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  iVar5 = FUN_ffffff80084f3220();
  if (iVar5 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv6_anycast_c_ffffff80087ea588,0xf9);
    FUN_ffffff8008271810();
  }
  puVar1 = param_1 + 0x1d;
  FUN_ffffff8008683f60(puVar1);
  if (*(int *)((long)param_1 + 0xf4) == 0) {
    plVar7 = (long *)param_1[0x1c];
    if (plVar7 != (long *)0x0) {
      do {
        if (*param_2 == *plVar7 && param_2[1] == plVar7[1]) {
          uVar9 = 0;
          *(int *)(plVar7 + 5) = (int)plVar7[5] + 1;
          goto LAB_ffffff80085a163c;
        }
        plVar7 = (long *)plVar7[4];
      } while (plVar7 != (long *)0x0);
    }
    uVar6 = FUN_ffffff80085b75f0(param_1,param_2,1);
    if (uVar6 < 0xfffffffffffff001) {
      lVar10 = *(long *)(uVar6 + 0x158);
      plVar7 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2088020,0x40);
      if (plVar7 != (long *)0x0) {
        lVar8 = param_2[1];
        piVar2 = (int *)(lVar10 + 0xec);
        *plVar7 = *param_2;
        plVar7[1] = lVar8;
        Hint_Prefetch(piVar2,2,0,1);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = *piVar2 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        lVar8 = param_1[0x1c];
        param_1[0x1c] = plVar7;
        plVar7[4] = lVar8;
        lVar8 = DAT_ffffff80089b6a80;
        piVar2 = (int *)((long)plVar7 + 0x2c);
        plVar7[2] = lVar10;
        plVar7[3] = uVar6;
        *(undefined4 *)(plVar7 + 5) = 1;
        *(undefined4 *)((long)plVar7 + 0x2c) = 1;
        plVar7[6] = lVar8;
        plVar7[7] = lVar8;
        Hint_Prefetch(piVar2,2,0,1);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = *piVar2 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        FUN_ffffff8008684338(puVar1);
        FUN_ffffff80085b6360(uVar6);
        FUN_ffffff80085acc38(*param_1,plVar7);
        FUN_ffffff80085a1538(plVar7);
        return 0;
      }
      uVar9 = 0xfffffff4;
      FUN_ffffff80084ec600(uVar6);
    }
    else {
      uVar9 = uVar6 & 0xffffffff;
    }
  }
  else {
    uVar9 = 0xffffffed;
  }
LAB_ffffff80085a163c:
  FUN_ffffff8008684338(puVar1);
  return uVar9;
}

