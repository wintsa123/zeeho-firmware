// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008552288
// address: 0xffffff8008552288
// body: available
// range: 0xffffff8008552288-0xffffff8008552313 inclusive
// range: 0xffffff8008552318-0xffffff80085523eb inclusive
// range: 0xffffff80085523f0-0xffffff800855245b inclusive
// range: 0xffffff8008552460-0xffffff800855249b inclusive
// range: 0xffffff80085524a0-0xffffff80085524c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008552288(long param_1,long param_2)

{
  long *plVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  short sVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  if (*(char *)(param_1 + 0x12) == '\x01') {
    lVar9 = *(long *)(param_1 + 0x110);
    if (*(int *)(param_1 + 0x84) != *(int *)(param_2 + 0x98)) {
      *(int *)(param_1 + 0x84) = *(int *)(param_2 + 0x98);
    }
    *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_2 + 0xa0);
    if ((lVar9 != 0) &&
       ((*(int *)(param_1 + 0x2c8) != *(int *)(param_2 + 0x94) ||
        (lVar8 = (**(code **)(*(long *)(lVar9 + 0x20) + 0x10))(lVar9,0), lVar8 == 0)))) {
      FUN_ffffff80084ec600(lVar9);
      *(undefined8 *)(param_1 + 0x110) = 0;
    }
    FUN_ffffff8008548838
              (param_1,param_2,*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb2),
               *(undefined4 *)(param_2 + 0x78));
    return 0;
  }
  bVar2 = *(byte *)(param_2 + 0x89) & 3;
  if ((((bVar2 == 1) || ((*(byte *)(param_2 + 0x8a) >> 2 & 1) != 0)) ||
      ((bVar2 == 3 &&
       (-1 < (int)(((uint)*(ushort *)(param_2 + 0x8c) - (int)*(undefined8 *)(param_2 + 200)) +
                  (int)*(undefined8 *)(param_2 + 0xc0)))))) ||
     (sVar6 = FUN_ffffff80084d2858(param_2), sVar6 == 0)) {
    if (*(char *)(param_1 + 0x12) == '\n') {
      if (param_1 == 0) goto LAB_ffffff80085523d0;
    }
    else if (*(int *)(param_1 + 0x84) != *(int *)(param_2 + 0x98)) {
      *(int *)(param_1 + 0x84) = *(int *)(param_2 + 0x98);
    }
    iVar7 = FUN_ffffff80085491c0(param_1,param_2);
    if (iVar7 == 0) {
      return 0;
    }
    FUN_ffffff8008551b38(param_1,param_2);
    FUN_ffffff80084c9b70(param_2);
  }
  else {
    puVar5 = (undefined8 *)sp_el0;
    *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
    lVar9 = tpidr_el1;
    plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x180) + 0x78 + lVar9);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *plVar1 = *plVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar7 = *(int *)(puVar5 + 2);
    *(int *)(puVar5 + 2) = iVar7 + -1;
    if ((iVar7 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    puVar5 = (undefined8 *)sp_el0;
    *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
    lVar9 = tpidr_el1;
    plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x180) + 0x68 + lVar9);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *plVar1 = *plVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar7 = *(int *)(puVar5 + 2);
    *(int *)(puVar5 + 2) = iVar7 + -1;
    if ((iVar7 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
LAB_ffffff80085523d0:
    FUN_ffffff80084c9b70(param_2);
  }
  return 0;
}

