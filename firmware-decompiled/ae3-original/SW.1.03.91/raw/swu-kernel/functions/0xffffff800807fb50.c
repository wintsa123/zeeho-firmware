// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800807fb50
// address: 0xffffff800807fb50
// body: available
// range: 0xffffff800807fb50-0xffffff800807fca3 inclusive
// range: 0xffffff800807fca8-0xffffff800807fdb3 inclusive
// range: 0xffffff800807fdb8-0xffffff800807fdcb inclusive
// range: 0xffffff800807fdd0-0xffffff800807fe4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800807fb50(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  FUN_ffffff8008014090();
  uVar1 = DAT_ffffff80089bd988;
  if ((*(uint *)(param_1 + 0x74) >> 3 & 1) != 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x70) >> 0x12 & 1) != 0) {
    return;
  }
  if (3 < param_2) {
    if (DAT_ffffff80089d33b8 < 1) {
      return;
    }
    DAT_ffffff80089d33b8 = DAT_ffffff80089d33b8 + -1;
    FUN_ffffff800807f978(param_1,param_2);
    return;
  }
  if ((param_2 >> 1 & 1) == 0) {
    if (param_2 != 0) {
      iVar8 = *(int *)(param_1 + 0x24);
      goto joined_r0xffffff800807fe38;
    }
LAB_ffffff800807fdd0:
    if ((*(long *)(param_1 + 0x88) - DAT_ffffff80089b6a80) + 0x19 < 0) {
      *(undefined4 *)(param_1 + 0x90) = 1;
    }
    else {
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
    }
    param_2 = 0;
    iVar8 = *(int *)(param_1 + 0x24);
    *(long *)(param_1 + 0x88) = DAT_ffffff80089b6a80;
    uVar1 = DAT_ffffff80089bd988;
joined_r0xffffff800807fe0c:
    if (uVar1 == 0) goto LAB_ffffff800807fc2c;
  }
  else {
    if (param_2 == 2) {
      uVar1 = *(uint *)(param_1 + 0x98);
      if (-1 < (int)uVar1) {
        *(uint *)(param_1 + 0x98) = uVar1 | 0x80000000;
        return;
      }
      uVar2 = *(uint *)(param_1 + 0x94) | 0x80000000;
      if (uVar1 == uVar2) goto LAB_ffffff800807fdd0;
      *(uint *)(param_1 + 0x98) = uVar2;
      param_2 = 1;
      iVar8 = *(int *)(param_1 + 0x24);
      uVar1 = DAT_ffffff80089bd988;
    }
    else {
      param_2 = 3;
      iVar8 = *(int *)(param_1 + 0x24);
      *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0x7fffffff;
    }
joined_r0xffffff800807fe38:
    if ((uVar1 == 0) || ((int)uVar1 < 2)) goto LAB_ffffff800807fc2c;
    if (iVar8 != 0) {
      if (*(long *)(param_1 + 0x68) == 0) goto LAB_ffffff800807fc2c;
      uVar1 = *(uint *)(*(long *)(param_1 + 0x68) + 0x3c) >> 0xc & 1;
      goto joined_r0xffffff800807fe0c;
    }
  }
  Hint_Prefetch(0xffffff8008aaaab8,2,0,1);
  do {
    iVar9 = _DAT_ffffff8008aaaab8 + 1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0xffffff8008aaaab8,0x10);
    if (bVar4) {
      cVar3 = ExclusiveMonitorsStatus();
      _DAT_ffffff8008aaaab8 = iVar9;
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar9 == 1) {
    lVar6 = tpidr_el1;
    _DAT_ffffff8008aaaabc = *(undefined4 *)(&DAT_ffffff8008978018 + lVar6);
    FUN_ffffff800807b958(0);
    if (DAT_ffffff80089d3238 < 1) goto LAB_ffffff800807fc00;
    iVar9 = 0;
    iVar10 = 0;
    uVar7 = extraout_x1;
    while( true ) {
      iVar9 = iVar9 + 1;
      lVar6 = FUN_ffffff800807b958(iVar9,uVar7);
      if (DAT_ffffff80089d3238 <= iVar9) break;
      while (uVar7 = 0, (iVar8 != iVar9 && iVar9 != 0) && lVar6 != 0) {
        iVar5 = FUN_ffffff800807f790();
        iVar9 = iVar9 + 1;
        if (iVar5 != 0) {
          iVar10 = 1;
        }
        lVar6 = FUN_ffffff800807b958(iVar9);
        if (DAT_ffffff80089d3238 <= iVar9) goto LAB_ffffff800807fc04;
      }
    }
  }
  else {
LAB_ffffff800807fc00:
    iVar10 = 0;
  }
LAB_ffffff800807fc04:
  Hint_Prefetch(0xffffff8008aaaab8,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0xffffff8008aaaab8,0x10);
    if (bVar4) {
      cVar3 = ExclusiveMonitorsStatus();
      _DAT_ffffff8008aaaab8 = _DAT_ffffff8008aaaab8 + -1;
    }
  } while (cVar3 != '\0');
  if (param_2 == 0) {
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) - iVar10;
  }
LAB_ffffff800807fc2c:
  uVar1 = *(int *)(param_1 + 0x84) + 1;
  *(uint *)(param_1 + 0x84) = uVar1;
  if (99999 < uVar1) {
    *(undefined4 *)(param_1 + 0x84) = 0;
    if (*(uint *)(param_1 + 0x90) < 0x1863d) {
      *(undefined4 *)(param_1 + 0x90) = 0;
    }
    else {
      FUN_ffffff800807f978(param_1,param_2);
      FUN_ffffff80080fcfec(&DAT_ffffff800878b348,iVar8);
      *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 2;
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
      FUN_ffffff8008081170(param_1);
      FUN_ffffff8008092968(&DAT_ffffff80089d3388,DAT_ffffff80089b6a80 + 0x19);
      *(undefined4 *)(param_1 + 0x90) = 0;
    }
  }
  return;
}

