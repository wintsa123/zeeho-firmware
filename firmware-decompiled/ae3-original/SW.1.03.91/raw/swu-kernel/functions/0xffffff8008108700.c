// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008108700
// address: 0xffffff8008108700
// body: available
// range: 0xffffff8008108700-0xffffff800810888b inclusive
// range: 0xffffff8008108890-0xffffff80081088fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_ffffff8008108700
                  (undefined4 param_1,int param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5,uint *param_6)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  uint uVar8;
  ulong *puVar9;
  
  FUN_ffffff8008014090();
  puVar7 = (undefined8 *)sp_el0;
  uVar3 = *(uint *)((long)puVar7 + 0x2c);
  if (param_2 == 0) {
    return (ulong *)0x0;
  }
  *(uint *)((long)puVar7 + 0x2c) = uVar3 | 0x800;
  uVar8 = FUN_ffffff800812c020(param_1,param_2,param_3,param_4,param_5);
  *param_6 = uVar8;
  *(uint *)((long)puVar7 + 0x2c) = *(uint *)((long)puVar7 + 0x2c) & 0xfffff7ff | uVar3 & 0x800;
  if (*param_6 < 3) {
    return (ulong *)0x0;
  }
  *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
  lVar1 = tpidr_el1;
  plVar2 = (long *)(&DAT_ffffff8008981128 + lVar1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
    if (bVar6) {
      *plVar2 = *plVar2 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  iVar4 = *(int *)(puVar7 + 2);
  *(int *)(puVar7 + 2) = iVar4 + -1;
  if ((iVar4 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  puVar9 = (ulong *)FUN_ffffff8008107e20(param_1,param_2,param_3,param_4);
  if (puVar9 == (ulong *)0x0) {
    puVar7 = (undefined8 *)sp_el0;
    *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
    lVar1 = tpidr_el1;
    plVar2 = (long *)(&DAT_ffffff8008981130 + lVar1);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar6) {
        *plVar2 = *plVar2 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    iVar4 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar4 + -1;
    if (iVar4 + -1 != 0) {
      return (ulong *)0x0;
    }
    if (((uint)*puVar7 >> 1 & 1) == 0) {
      return (ulong *)0x0;
    }
    puVar9 = (ulong *)0x0;
  }
  else {
    lVar1 = (*puVar9 >> 0x3e) * 0x680;
    (&DAT_ffffff8008a85c2c)[lVar1] = 0;
    FUN_ffffff800812aa28(&DAT_ffffff8008a85680 + lVar1,param_2,1);
    puVar7 = (undefined8 *)sp_el0;
    *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
    lVar1 = tpidr_el1;
    plVar2 = (long *)(&DAT_ffffff8008981138 + lVar1);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar6) {
        *plVar2 = *plVar2 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    iVar4 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar4 + -1;
    if (iVar4 + -1 != 0) {
      return puVar9;
    }
    if (((uint)*puVar7 >> 1 & 1) == 0) {
      return puVar9;
    }
  }
  FUN_ffffff800867ff68();
  return puVar9;
}

