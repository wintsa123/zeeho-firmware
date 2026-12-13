// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008569848
// address: 0xffffff8008569848
// body: available
// range: 0xffffff8008569848-0xffffff8008569973 inclusive
// range: 0xffffff8008569978-0xffffff800856998b inclusive
// range: 0xffffff8008569990-0xffffff800856999b inclusive
// range: 0xffffff80085699a0-0xffffff80085699cb inclusive
// range: 0xffffff80085699d0-0xffffff80085699db inclusive
// range: 0xffffff80085699e0-0xffffff8008569a0b inclusive
// range: 0xffffff8008569a10-0xffffff8008569a1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff8008569848(long param_1)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  iVar7 = FUN_ffffff80084f3220();
  if (iVar7 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv4_devinet_c_ffffff80087e79b8,0xee);
    FUN_ffffff8008271810();
  }
  plVar8 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x160);
  if (plVar8 == (long *)0x0) {
    return (long *)&DAT_fffffffffffffff4;
  }
  FUN_ffffff8008270300(plVar8 + 0x18,*(undefined8 *)(*(long *)(param_1 + 0x498) + 0x2b0),0x90);
  *plVar8 = param_1;
  plVar8[0x18] = 0;
  lVar9 = FUN_ffffff80084ef4c0(param_1,&DAT_ffffff8008a711f0);
  plVar8[0x17] = lVar9;
  if (lVar9 == 0) {
    FUN_ffffff8008151e68(plVar8);
    plVar8 = (long *)&DAT_fffffffffffffff4;
  }
  else {
    if ((int)plVar8[0x19] != 0) {
      FUN_ffffff80084e53d8(param_1);
    }
    puVar6 = (undefined8 *)sp_el0;
    *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
    lVar9 = tpidr_el1;
    piVar2 = (int *)(*(long *)(param_1 + 0x460) + lVar9);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar4) {
        *piVar2 = *piVar2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar7 = *(int *)(puVar6 + 2);
    *(int *)(puVar6 + 2) = iVar7 + -1;
    if ((iVar7 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    plVar1 = plVar8 + 1;
    Hint_Prefetch(plVar1,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)*plVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar7 = FUN_ffffff8008569788(plVar8);
    if (iVar7 == 0) {
      FUN_ffffff8008571050(plVar8);
      if ((*(uint *)(param_1 + 0x230) & 1) != 0) {
        FUN_ffffff80085710f8(plVar8);
      }
      *(long **)(param_1 + 0x2e0) = plVar8;
      return plVar8;
    }
    plVar1 = plVar8 + 1;
    *(undefined4 *)((long)plVar8 + 0xc) = 1;
    Hint_Prefetch(plVar1,2,0,1);
    do {
      iVar5 = (int)*plVar1 + -1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = iVar5;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar5 == 0) {
      FUN_ffffff8008566a40(plVar8);
    }
    plVar8 = (long *)(long)iVar7;
  }
  return plVar8;
}

