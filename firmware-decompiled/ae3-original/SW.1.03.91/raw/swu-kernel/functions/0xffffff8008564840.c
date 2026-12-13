// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008564840
// address: 0xffffff8008564840
// body: available
// range: 0xffffff8008564840-0xffffff80085649a3 inclusive
// range: 0xffffff80085649a8-0xffffff80085649e3 inclusive
// range: 0xffffff80085649e8-0xffffff8008564a57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008564840(long param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined *puVar6;
  byte bVar7;
  long lVar8;
  long lVar9;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x148);
  local_4 = 0;
  if ((*(uint *)(lVar8 + 0x230) & 0x18) != 0) {
    FUN_ffffff8008270300(param_1 + 0x150,&local_4,(long)DAT_ffffff8008a711f8);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x150);
  FUN_ffffff8008086b80();
  lVar9 = *(long *)(lVar8 + 0x2e0);
  if (lVar9 == 0) {
    FUN_ffffff8008086d88();
    return 0xffffffea;
  }
  uVar5 = FUN_ffffff8008572e38(*(undefined8 *)(lVar8 + 0x498),lVar8,uVar2);
  *(undefined1 *)(param_1 + 0x8e) = uVar5;
  lVar9 = *(long *)(lVar9 + 0xb8);
  piVar1 = (int *)(*(long *)(param_1 + 0x10) + 0x44);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  piVar1 = (int *)(lVar9 + 0x44);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  *(long *)(param_1 + 0x10) = lVar9;
  FUN_ffffff8008086d88();
  lVar9 = *(long *)(lVar8 + 0x228);
  if (lVar9 == 0) {
    *(code **)(param_1 + 0x128) = FUN_ffffff80084ee2f8;
    *(undefined **)(param_1 + 0x130) = &DAT_ffffff8008706068;
    *(undefined1 *)(param_1 + 0x8d) = 0x40;
    return 0;
  }
  if (*(char *)(param_1 + 0x8e) == '\x05') {
    *(undefined1 *)(param_1 + 0x8d) = 0x40;
    FUN_ffffff8008564688(uVar2,param_1 + 0x98,lVar8,1);
    lVar9 = *(long *)(lVar8 + 0x228);
    bVar7 = *(byte *)(param_1 + 0x8d) & 0xde;
  }
  else if ((*(uint *)(lVar8 + 0x230) & 0x88) == 0) {
    if ((*(char *)(param_1 + 0x8e) == '\x03') || ((*(uint *)(lVar8 + 0x230) >> 4 & 1) != 0)) {
      *(undefined1 *)(param_1 + 0x8d) = 0x40;
      FUN_ffffff8008270300(param_1 + 0x98,lVar8 + 0x358,*(undefined1 *)(lVar8 + 0x26f));
      bVar7 = 0x40;
      lVar8 = *(long *)(*(long *)(lVar8 + 0x228) + 0x10);
      goto joined_r0xffffff8008564914;
    }
    bVar7 = *(byte *)(param_1 + 0x8d) & 0xde;
  }
  else {
    *(undefined1 *)(param_1 + 0x8d) = 0x40;
    FUN_ffffff8008270300
              (param_1 + 0x98,*(undefined8 *)(lVar8 + 0x318),*(undefined1 *)(lVar8 + 0x26f));
    bVar7 = 0x40;
    lVar9 = *(long *)(lVar8 + 0x228);
  }
  lVar8 = *(long *)(lVar9 + 0x10);
joined_r0xffffff8008564914:
  if (lVar8 == 0) {
    *(undefined **)(param_1 + 0x130) = &DAT_ffffff8008706040;
    puVar6 = &DAT_ffffff8008706040;
  }
  else {
    puVar6 = &DAT_ffffff8008706018;
    *(undefined **)(param_1 + 0x130) = &DAT_ffffff8008706018;
  }
  if (bVar7 == 0) {
    *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(puVar6 + 0x18);
    return 0;
  }
  *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(puVar6 + 0x20);
  return 0;
}

