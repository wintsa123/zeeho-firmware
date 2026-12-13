// 功能：功能未能确认；检查函数指针 _DAT_ffffff8008adcb48 是否为空。
// rea decompile_all
// name: FUN_ffffff80085ad100
// address: 0xffffff80085ad100
// body: available
// range: 0xffffff80085ad100-0xffffff80085ad2ab inclusive
// range: 0xffffff80085ad2b0-0xffffff80085ad30b inclusive
// range: 0xffffff80085ad310-0xffffff80085ad343 inclusive
// range: 0xffffff80085ad348-0xffffff80085ad34b inclusive
// range: 0xffffff80085ad350-0xffffff80085ad377 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80085ad100(int param_1,long param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(**(long **)(param_2 + 0xa0) + 0x498);
  if (param_1 == 0) {
    lVar6 = FUN_ffffff80084cc840(0x5c,0x2080020,0,0xffffffff);
    lVar8 = lVar9;
    iVar5 = 0x14;
    if (lVar6 == 0) goto LAB_ffffff80085ad2e8;
LAB_ffffff80085ad15c:
    iVar5 = FUN_ffffff80085a7790(lVar6,param_2,0,0,iVar5,0);
    if (-1 < iVar5) {
      FUN_ffffff80084f3930(lVar6,lVar8,0,9,0,0x2080020);
      goto joined_r0xffffff80085ad264;
    }
    if (iVar5 == -0x5a) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80085ad34c);
      (*pcVar4)();
    }
    FUN_ffffff80084c9b70(lVar6);
  }
  else {
    iVar5 = FUN_ffffff80084f3220();
    if (iVar5 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv6_addrconf_c_ffffff80087ea5b8,0x155e);
      FUN_ffffff8008271810();
    }
    lVar8 = *(long *)(**(long **)(param_2 + 0xa0) + 0x498);
    lVar6 = FUN_ffffff80084cc840(0x5c,0x2080020,0,0xffffffff);
    iVar5 = param_1;
    if (lVar6 != 0) goto LAB_ffffff80085ad15c;
LAB_ffffff80085ad2e8:
    iVar5 = -0x69;
  }
  FUN_ffffff80084f39a8(lVar8,9,iVar5);
joined_r0xffffff80085ad264:
  if (param_1 == 0x14) {
    if (*(long *)(*(long *)(param_2 + 0xa8) + 0xa8) == 0) {
      FUN_ffffff80085b6360();
    }
    if (*(int *)(*(long *)(param_2 + 0xa0) + 0x130) != 0) {
      FUN_ffffff80085a8348(param_2);
    }
    if (*(long *)(param_2 + 0x100) != 0 || *(long *)(param_2 + 0x108) != 0) {
      FUN_ffffff80085acd70(param_2 + 0x100,0x80,**(undefined8 **)(param_2 + 0xa0),0,0);
    }
  }
  else if (param_1 == 0x15) {
    plVar7 = *(long **)(param_2 + 0xa0);
    if ((int)plVar7[0x26] != 0) {
      FUN_ffffff80085a8490(param_2);
      plVar7 = *(long **)(param_2 + 0xa0);
    }
    if ((*(uint *)(*plVar7 + 0x230) & 0x88) == 0) {
      FUN_ffffff80085a9e48(plVar7,param_2);
    }
    if ((*(long *)(param_2 + 0x100) != 0 || *(long *)(param_2 + 0x108) != 0) &&
       (lVar8 = FUN_ffffff80085acff8(param_2 + 0x100,0x80,**(undefined8 **)(param_2 + 0xa0),0,0),
       lVar8 != 0)) {
      FUN_ffffff80085b71c8();
    }
    if (*(long *)(param_2 + 0xa8) != 0) {
      piVar1 = (int *)(*(long *)(param_2 + 0xa8) + 0x80);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      FUN_ffffff80085b71c8(*(undefined8 *)(param_2 + 0xa8));
    }
    if (_DAT_ffffff8008adcb48 != (code *)0x0) {
      (*_DAT_ffffff8008adcb48)(lVar9);
    }
  }
  piVar1 = (int *)(lVar9 + 0xb40);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  return;
}

