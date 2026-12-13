// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80081159d0
// address: 0xffffff80081159d0
// body: available
// range: 0xffffff80081159d0-0xffffff8008115b93 inclusive
// range: 0xffffff8008115b98-0xffffff8008115ba3 inclusive
// range: 0xffffff8008115ba8-0xffffff8008115bd7 inclusive
// range: 0xffffff8008115be0-0xffffff8008115be7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081159d0(ulong *param_1)

{
  int *piVar1;
  ulong *puVar2;
  char cVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  undefined8 uVar12;
  
  FUN_ffffff8008014090();
  if (((param_1[4] & 1) != 0) &&
     (iVar6 = FUN_ffffff8008277110(&DAT_ffffff80089dd680,s_isolate_lru_page_ffffff80086a6350),
     iVar6 != 0)) {
    FUN_ffffff80080fcfec(s_trying_to_isolate_tail_page_ffffff8008793658);
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008115bd8);
    (*pcVar4)();
  }
  puVar2 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar2 = (ulong *)(param_1[4] - 1);
  }
  if (((uint)*puVar2 >> 5 & 1) == 0) {
    uVar12 = 0xfffffff0;
  }
  else {
    uVar12 = 0xfffffff0;
    uVar9 = *param_1 >> 0x3e;
    FUN_ffffff8008683ba8((&DAT_ffffff8008a856b8)[uVar9 * 0xd0] + 0x1480);
    lVar10 = (&DAT_ffffff8008a856b8)[uVar9 * 0xd0];
    puVar2 = param_1;
    if ((param_1[4] & 1) != 0) {
      puVar2 = (ulong *)(param_1[4] - 1);
    }
    if (((uint)*puVar2 >> 5 & 1) != 0) {
      puVar2 = param_1;
      if ((param_1[4] & 1) != 0) {
        puVar2 = (ulong *)(param_1[4] - 1);
      }
      if (((uint)*puVar2 >> 0x15 & 1) == 0) {
        puVar2 = param_1;
        if ((param_1[4] & 1) != 0) {
          puVar2 = (ulong *)(param_1[4] - 1);
        }
        bVar5 = (*puVar2 >> 0x14 & 1) != 0;
        iVar7 = 3;
        if (bVar5) {
          iVar7 = 1;
        }
        iVar11 = 0;
        if (!bVar5) {
          iVar11 = 2;
        }
        puVar2 = param_1;
        if ((param_1[4] & 1) != 0) {
          puVar2 = (ulong *)(param_1[4] - 1);
        }
        iVar6 = iVar7;
        if (((uint)*puVar2 >> 6 & 1) != 0) {
          iVar6 = iVar7 + 1;
          iVar11 = iVar7;
        }
      }
      else {
        iVar6 = 5;
        iVar11 = 4;
      }
      puVar2 = param_1;
      if ((param_1[4] & 1) != 0) {
        puVar2 = (ulong *)(param_1[4] - 1);
      }
      piVar1 = (int *)((long)puVar2 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      puVar2 = param_1;
      if ((param_1[4] & 1) != 0) {
        puVar2 = (ulong *)(param_1[4] - 1);
      }
      FUN_ffffff800826f450(5,puVar2);
      uVar8 = param_1[4];
      puVar2 = (ulong *)param_1[5];
      *(ulong **)(uVar8 + 8) = puVar2;
      *puVar2 = uVar8;
      param_1[4] = (ulong)&DAT_dead000000000100;
      param_1[5] = (ulong)&DAT_dead000000000200;
      uVar8 = *param_1;
      uVar12 = 0;
      FUN_ffffff800811fc40(lVar10,iVar11,0xffffffffffffffff);
      FUN_ffffff800811fb78(lVar10 + (uVar8 >> 0x3e) * 0x680,iVar6,0xffffffffffffffff);
      lVar10 = (&DAT_ffffff8008a856b8)[uVar9 * 0xd0];
    }
    FUN_ffffff8008684060(lVar10 + 0x1480);
  }
  return uVar12;
}

