// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008521908
// address: 0xffffff8008521908
// body: available
// range: 0xffffff8008521908-0xffffff80085219f3 inclusive
// range: 0xffffff80085219f8-0xffffff8008521a23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008521908(undefined8 param_1,long param_2,undefined4 param_3)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  undefined1 auStack_50 [80];
  
  FUN_ffffff8008014090();
  uVar7 = FUN_ffffff800858dcf8(param_2,auStack_50,param_3,0);
  if ((int)uVar7 < 0) {
    return uVar7;
  }
  uVar7 = *(ulong *)(param_2 + 0x58) & 0xfffffffffffffffe;
  if (*(long *)(uVar7 + 0x48) != 0) {
    uVar7 = *(ulong *)(uVar7 + 0x180);
  }
  piVar1 = (int *)(uVar7 + 0x80);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  uVar7 = FUN_ffffff80085912e0(param_1,uVar7,auStack_50,*(undefined8 *)(param_2 + 0x18),0);
  if (0xfffffffffffff000 < uVar7) {
    return uVar7;
  }
  uVar8 = *(ulong *)(param_2 + 0x58);
  if ((uVar8 == 0) || ((uVar8 & 1) != 0)) {
    *(ulong *)(param_2 + 0x58) = uVar7;
    uVar5 = (int)*(undefined8 *)(param_2 + 200) - (int)*(undefined8 *)(param_2 + 0xc0);
    uVar2 = *(ushort *)(*(long *)((uVar7 & 0xfffffffffffffffe) + 0x18) + 0x246);
    uVar9 = (uint)uVar2;
    if (uVar2 <= uVar5) {
      return 0;
    }
  }
  else {
    FUN_ffffff80084ec600(uVar8 & 0xfffffffffffffffe);
    *(ulong *)(param_2 + 0x58) = uVar7;
    uVar5 = (int)*(undefined8 *)(param_2 + 200) - (int)*(undefined8 *)(param_2 + 0xc0);
    uVar9 = (uint)*(ushort *)(*(long *)((uVar7 & 0xfffffffffffffffe) + 0x18) + 0x246);
    if (uVar9 <= uVar5) {
      return 0;
    }
  }
  iVar6 = FUN_ffffff80084ccbc8(param_2,uVar9 - uVar5,0,0x2080020);
  if (iVar6 == 0) {
    return 0;
  }
  return 0xfffffff4;
}

