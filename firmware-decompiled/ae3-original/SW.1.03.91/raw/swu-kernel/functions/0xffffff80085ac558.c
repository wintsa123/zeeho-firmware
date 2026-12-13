// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085ac558
// address: 0xffffff80085ac558
// body: available
// range: 0xffffff80085ac558-0xffffff80085ac5e3 inclusive
// range: 0xffffff80085ac5e8-0xffffff80085ac6d3 inclusive
// range: 0xffffff80085ac6d8-0xffffff80085ac71f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085ac558(undefined8 *param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined1 auStack_10 [16];
  
  FUN_ffffff8008014090();
  puVar7 = param_1 + 0x1d;
  uVar8 = *param_1;
  FUN_ffffff8008683cd8(puVar7);
  if ((*(int *)((long)param_1 + 0xf4) == 0) && ((int)*(uint *)(param_1 + 0x1e) < 0)) {
    if (*(int *)(param_1 + 0x26) == 0) {
      bVar3 = *(int *)((long)param_1 + 0x13c) != 0;
    }
    else {
      bVar3 = *(int *)((long)param_1 + 0x13c) == 2;
    }
    if (((bVar3) && ((*(uint *)(param_1 + 0x1e) >> 5 & 1) == 0)) &&
       (iVar4 = *(int *)((long)param_1 + 0x14c),
       bVar3 = (int)(uint)*(byte *)((long)param_1 + 0x23c) < iVar4,
       *(byte *)((long)param_1 + 0x23c) = *(byte *)((long)param_1 + 0x23c) + 1,
       (!bVar3 && iVar4 < 0) != bVar3)) {
      FUN_ffffff80086840b8(puVar7);
      iVar4 = FUN_ffffff80085ac490(uVar8,auStack_10,0x40);
      if (iVar4 != 0) goto LAB_ffffff80085ac5a4;
      FUN_ffffff80085be480(uVar8,auStack_10,&DAT_ffffff800870c1c0);
      FUN_ffffff8008683cd8(puVar7);
      iVar4 = *(int *)((long)param_1 + 0x154);
      iVar6 = *(int *)(param_1 + 0x47);
      uVar5 = FUN_ffffff800827e210();
      iVar6 = (int)(((ulong)(uVar5 + (uint)(ushort)((ulong)uVar5 / 0x30d41) * -0x30d41 + 1900000) *
                    (long)iVar6) / 1000000);
      if (iVar4 < iVar6) {
        uVar5 = FUN_ffffff800827e210();
        iVar6 = (int)(((ulong)(uVar5 + (uint)(ushort)((ulong)uVar5 / 0x30d41) * -0x30d41 + 900000) *
                      (long)iVar4) / 1000000);
      }
      *(int *)(param_1 + 0x47) = iVar6;
      if ((uint)*(byte *)((long)param_1 + 0x23c) == *(uint *)((long)param_1 + 0x14c)) {
        iVar6 = *(int *)(param_1 + 0x2b);
      }
      FUN_ffffff80085a8610(param_1,(long)iVar6);
    }
  }
  FUN_ffffff80086840b8(puVar7);
LAB_ffffff80085ac5a4:
  piVar1 = (int *)((long)param_1 + 0xec);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar4 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = iVar4 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar4 + -1 == 0) {
    FUN_ffffff80085ddb90(param_1);
  }
  return;
}

