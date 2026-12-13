// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085bd030
// address: 0xffffff80085bd030
// body: available
// range: 0xffffff80085bd030-0xffffff80085bd15b inclusive
// range: 0xffffff80085bd160-0xffffff80085bd16b inclusive
// range: 0xffffff80085bd170-0xffffff80085bd1a3 inclusive
// range: 0xffffff80085bd1a8-0xffffff80085bd21b inclusive
// range: 0xffffff80085bd220-0xffffff80085bd26f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085bd030(long param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined *puVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0x148);
  cVar2 = *(char *)(param_1 + 0x150);
  FUN_ffffff8008086b80();
  lVar9 = *(long *)(lVar10 + 0x2f0);
  if (lVar9 == 0) {
    FUN_ffffff8008086d88();
    return 0xffffffea;
  }
  piVar1 = (int *)(lVar9 + 0xec);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = *piVar1 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  FUN_ffffff8008086d88();
  lVar6 = *(long *)(lVar9 + 0x128);
  piVar1 = (int *)(*(long *)(param_1 + 0x10) + 0x44);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = *piVar1 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  piVar1 = (int *)(lVar6 + 0x44);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = *piVar1 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  *(long *)(param_1 + 0x10) = lVar6;
  if (cVar2 == -1) {
    *(undefined1 *)(param_1 + 0x8e) = 5;
    if (*(long *)(lVar10 + 0x228) == 0) goto LAB_ffffff80085bd180;
    *(undefined1 *)(param_1 + 0x8d) = 0x40;
    FUN_ffffff80085bce80(param_1 + 0x150,param_1 + 0x98,lVar10,1);
    lVar6 = *(long *)(lVar10 + 0x228);
    bVar8 = *(byte *)(param_1 + 0x8d) & 0xde;
LAB_ffffff80085bd0f8:
    if (*(long *)(lVar6 + 0x10) != 0) goto LAB_ffffff80085bd100;
LAB_ffffff80085bd1e0:
    puVar7 = &DAT_ffffff800870a010;
    *(undefined **)(param_1 + 0x130) = &DAT_ffffff800870a010;
  }
  else {
    *(undefined1 *)(param_1 + 0x8e) = 1;
    lVar6 = *(long *)(lVar10 + 0x228);
    if (lVar6 == 0) {
LAB_ffffff80085bd180:
      *(undefined1 *)(param_1 + 0x8d) = 0x40;
      *(code **)(param_1 + 0x128) = FUN_ffffff80084ee2f8;
      *(undefined **)(param_1 + 0x130) = &DAT_ffffff800870a038;
      goto LAB_ffffff80085bd118;
    }
    if ((*(uint *)(lVar10 + 0x230) & 0x88) == 0) {
      if ((*(uint *)(lVar10 + 0x230) >> 4 & 1) == 0) {
        bVar8 = *(byte *)(param_1 + 0x8d) & 0xde;
        goto LAB_ffffff80085bd0f8;
      }
      *(undefined1 *)(param_1 + 0x8d) = 0x40;
      FUN_ffffff8008270300(param_1 + 0x98,lVar10 + 0x358,*(undefined1 *)(lVar10 + 0x26f));
LAB_ffffff80085bd210:
      bVar8 = 0x40;
      lVar6 = *(long *)(lVar10 + 0x228);
      goto LAB_ffffff80085bd0f8;
    }
    *(undefined1 *)(param_1 + 0x8d) = 0x40;
    FUN_ffffff8008270300
              (param_1 + 0x98,*(undefined8 *)(lVar10 + 0x318),*(undefined1 *)(lVar10 + 0x26f));
    if ((*(uint *)(lVar10 + 0x230) >> 3 & 1) == 0) goto LAB_ffffff80085bd210;
    bVar8 = 0x40;
    *(undefined1 *)(param_1 + 0x8e) = 2;
    if (*(long *)(*(long *)(lVar10 + 0x228) + 0x10) == 0) goto LAB_ffffff80085bd1e0;
LAB_ffffff80085bd100:
    puVar7 = &DAT_ffffff8008709fe8;
    *(undefined **)(param_1 + 0x130) = &DAT_ffffff8008709fe8;
  }
  if (bVar8 == 0) {
    *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(puVar7 + 0x18);
  }
  else {
    *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(puVar7 + 0x20);
  }
LAB_ffffff80085bd118:
  piVar1 = (int *)(lVar9 + 0xec);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar3 = *piVar1;
    cVar2 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = iVar3 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar3 + -1 == 0) {
    FUN_ffffff80085ddb90(lVar9);
  }
  return 0;
}

