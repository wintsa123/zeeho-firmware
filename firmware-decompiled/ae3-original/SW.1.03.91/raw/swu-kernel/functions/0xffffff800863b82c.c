// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800863b82c
// address: 0xffffff800863b82c
// body: available
// range: 0xffffff800863b82c-0xffffff800863b8b3 inclusive
// range: 0xffffff800863b8b8-0xffffff800863b96b inclusive
// range: 0xffffff800863b970-0xffffff800863b983 inclusive
// range: 0xffffff800863b988-0xffffff800863b9c3 inclusive
// range: 0xffffff800863b9c8-0xffffff800863b9eb inclusive
// range: 0xffffff800863b9f0-0xffffff800863ba17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long * FUN_ffffff800863b82c(long param_1,undefined8 param_2,long param_3)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  long lVar6;
  byte bVar7;
  code *pcVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  bVar2 = *(byte *)(param_1 + 0x29);
  bVar7 = bVar2;
  if ((bVar2 >> 2 & 1) != 0) {
    FUN_ffffff80084f33e8();
    bVar7 = *(byte *)(param_1 + 0x29);
  }
  if ((bVar7 & 1) != 0) {
    plVar10 = (long *)FUN_ffffff800863b660
                                (*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x20));
    if (plVar10 < (long *)0xfffffffffffff001) {
      *(long **)(param_3 + 0x30) = plVar10;
      return (long *)0x0;
    }
LAB_ffffff800863b970:
    if ((bVar2 & 4) == 0) {
      return plVar10;
    }
    FUN_ffffff80084f3410();
    return plVar10;
  }
  if ((bVar7 & 0x12) == 0) {
    return (long *)0x0;
  }
  iVar9 = FUN_ffffff80084f3220(0);
  if (iVar9 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_wireless_nl80211_c_ffffff80087eddb0,0x2e23);
    FUN_ffffff8008271810();
  }
  plVar10 = (long *)FUN_ffffff800863b370
                              (*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x20));
  if ((long *)0xfffffffffffff000 < plVar10) goto LAB_ffffff800863b970;
  lVar12 = *plVar10;
  lVar11 = plVar10[4];
  if (lVar12 == 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800863b9ec);
    (*pcVar8)();
  }
  if ((*(byte *)(param_1 + 0x29) >> 1 & 1) == 0) {
    *(long **)(param_3 + 0x38) = plVar10;
    if (lVar11 == 0) {
      if ((*(byte *)(param_1 + 0x29) >> 3 & 1) == 0) goto LAB_ffffff800863b944;
      if ((int)plVar10[1] == 10) {
        cVar3 = *(char *)((long)plVar10 + 0x71);
      }
      else {
        if ((int)plVar10[1] != 0xc) goto LAB_ffffff800863b944;
        cVar3 = *(char *)((long)plVar10 + 0x72);
      }
      if (cVar3 != '\0') goto LAB_ffffff800863b944;
      goto joined_r0xffffff800863b9ac;
    }
  }
  else {
    if (lVar11 == 0) {
      if ((bVar2 & 4) == 0) {
        return (long *)0xffffffea;
      }
      FUN_ffffff80084f3410();
      return (long *)0xffffffea;
    }
    *(long *)(param_3 + 0x38) = lVar11;
  }
  if (((*(byte *)(param_1 + 0x29) >> 3 & 1) == 0) || ((*(ulong *)(lVar11 + 0x48) & 1) != 0)) {
    puVar5 = (undefined8 *)sp_el0;
    *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
    lVar6 = tpidr_el1;
    piVar1 = (int *)(*(long *)(lVar11 + 0x460) + lVar6);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar9 = *(int *)(puVar5 + 2);
    *(int *)(puVar5 + 2) = iVar9 + -1;
    if ((iVar9 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
LAB_ffffff800863b944:
    *(long *)(param_3 + 0x30) = lVar12 + -0x2a0;
    return (long *)0x0;
  }
joined_r0xffffff800863b9ac:
  if ((bVar2 & 4) != 0) {
    FUN_ffffff80084f3410();
  }
  return (long *)0xffffff9c;
}

