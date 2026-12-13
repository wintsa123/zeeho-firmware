// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085d34c8
// address: 0xffffff80085d34c8
// body: available
// range: 0xffffff80085d34c8-0xffffff80085d36f3 inclusive
// range: 0xffffff80085d36f8-0xffffff80085d376f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085d34c8(long param_1,char param_2)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  long *plVar12;
  undefined4 uVar13;
  ulong uVar14;
  undefined1 auStack_60 [16];
  ulong local_50;
  long local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  plVar12 = (long *)0x0;
  FUN_ffffff8008014090();
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    plVar12 = *(long **)(param_1 + 0x2a8);
  }
  if ((*(byte *)((long)plVar12 + 0x46) >> 1 & 1) == 0) {
    lVar11 = 0;
  }
  else {
    lVar11 = 0;
    if (((*(uint *)(plVar12 + 6) & 0xffff0f00) != 0) &&
       (lVar11 = FUN_ffffff80085d54c0(param_1), lVar11 == 0)) {
      return 0xffffffea;
    }
  }
  plVar5 = (long *)0x0;
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    plVar5 = *(long **)(param_1 + 0x2a8);
  }
  plVar1 = (long *)(param_1 + 0x38);
  local_48 = (ulong)*(byte *)(param_1 + 0x149) << 0x30;
  local_28 = *plVar1;
  local_20 = *(long *)(param_1 + 0x40);
  local_40 = 0;
  uStack_38 = 0;
  local_18 = *plVar5;
  local_10 = plVar5[1];
  local_50 = (ulong)*(uint *)(param_1 + 0x14);
  local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)(param_1 + 0x1c0));
  local_30 = (ulong)*(uint *)(param_1 + 0x1c4) << 0x20;
  _local_8 = CONCAT44(CONCAT22(*(undefined2 *)(param_1 + 0x2b8),*(undefined2 *)(param_1 + 0xc)),
                      (int)plVar5[6]);
  if (((*(uint *)(param_1 + 0x14) == 0) &&
      (local_50 = (ulong)*(uint *)(plVar5 + 4), *(uint *)(plVar5 + 4) == 0)) &&
     ((char)local_28 == -1)) {
    local_50 = (ulong)*(uint *)(plVar5 + 8);
    FUN_ffffff8008086b80();
    if (lVar11 == 0) goto LAB_ffffff80085d3720;
LAB_ffffff80085d35bc:
    lVar9 = *(long *)(lVar11 + 0x20);
  }
  else {
    FUN_ffffff8008086b80();
    if (lVar11 != 0) goto LAB_ffffff80085d35bc;
LAB_ffffff80085d3720:
    lVar9 = plVar12[0xe];
  }
  uVar6 = FUN_ffffff80085d1f50(&local_50,lVar9,auStack_60);
  FUN_ffffff8008086d88();
  uVar7 = FUN_ffffff80085a2a80(param_1,&local_50,uVar6);
  if (0xfffffffffffff000 < uVar7) goto LAB_ffffff80085d36c4;
  if (param_2 != '\0') {
    if (*plVar12 == 0 && plVar12[1] == 0) {
      *plVar12 = local_18;
      plVar12[1] = local_10;
    }
    if (*(long *)(param_1 + 0x48) == 0 && *(long *)(param_1 + 0x50) == 0) {
      *(long *)(param_1 + 0x48) = local_18;
      *(long *)(param_1 + 0x50) = local_10;
      *(undefined4 *)(param_1 + 4) = 0x600007f;
      pcVar10 = *(code **)(*(long *)(param_1 + 0x28) + 0xa8);
      if (pcVar10 != (code *)0x0) {
        (*pcVar10)(param_1);
      }
    }
  }
  lVar9 = 0;
  if (local_28 != *(long *)(param_1 + 0x38) || local_20 != *(long *)(param_1 + 0x40)) {
    plVar1 = (long *)0x0;
  }
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar9 = *(long *)(param_1 + 0x2a8);
  }
  if ((*(uint *)(uVar7 + 0x114) >> 0x1e & 1) == 0) {
    uVar14 = uVar7;
    if (((*(ushort *)(uVar7 + 0x60) >> 4 & 1) != 0) && (*(ulong *)(uVar7 + 0x40) != 0)) {
      uVar14 = *(ulong *)(uVar7 + 0x40);
    }
    FUN_ffffff8008086b80();
    lVar8 = *(long *)(uVar14 + 0xa8);
    if (lVar8 != 0) goto LAB_ffffff80085d36a4;
LAB_ffffff80085d3738:
    uVar13 = 0;
  }
  else {
    lVar8 = *(long *)(uVar7 + 0x40);
    FUN_ffffff8008086b80();
    lVar8 = *(long *)(lVar8 + 0xa8);
    if (lVar8 == 0) goto LAB_ffffff80085d3738;
LAB_ffffff80085d36a4:
    uVar13 = *(undefined4 *)(lVar8 + 0x24);
  }
  FUN_ffffff8008086d88();
  *(undefined4 *)(lVar9 + 0x50) = uVar13;
  FUN_ffffff80084c4b00(param_1,uVar7);
  *(long **)(lVar9 + 0x28) = plVar1;
  uVar7 = 0;
LAB_ffffff80085d36c4:
  if (lVar11 != 0) {
    piVar2 = (int *)(lVar11 + 0xc);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar4) {
        *piVar2 = *piVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  return uVar7;
}

