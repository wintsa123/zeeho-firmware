// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80084ed390
// address: 0xffffff80084ed390
// body: available
// range: 0xffffff80084ed390-0xffffff80084ed46b inclusive
// range: 0xffffff80084ed470-0xffffff80084ed503 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084ed390(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  puVar7 = (undefined8 *)sp_el0;
  *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
  lVar2 = tpidr_el1;
  plVar1 = (long *)(*(long *)(*(long *)(param_1 + 8) + 0x1c0) + 0x18 + lVar2);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar6) {
      *plVar1 = *plVar1 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  iVar4 = *(int *)(puVar7 + 2);
  *(int *)(puVar7 + 2) = iVar4 + -1;
  if ((iVar4 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
    cVar5 = *(char *)(param_1 + 0x8d);
    *(undefined8 *)(param_1 + 0x20) = DAT_ffffff80089b6a80;
  }
  else {
    cVar5 = *(char *)(param_1 + 0x8d);
    *(undefined8 *)(param_1 + 0x20) = DAT_ffffff80089b6a80;
  }
  if (cVar5 == ' ') {
    plVar8 = *(long **)(param_1 + 0x30);
    plVar1 = (long *)(param_1 + 0x30);
    if (plVar8 != (long *)0x0 && plVar8 != plVar1) {
      do {
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
        lVar2 = *plVar8;
        plVar3 = (long *)plVar8[1];
        *plVar8 = 0;
        plVar8[1] = 0;
        *(long **)(lVar2 + 8) = plVar3;
        *plVar3 = lVar2;
        FUN_ffffff80086840b8(param_1 + 0x28);
        (**(code **)(*(long *)(param_1 + 0x130) + 0x10))(param_1,plVar8);
        FUN_ffffff8008683cd8(param_1 + 0x28);
        if (*(char *)(param_1 + 0x8d) != ' ') goto LAB_ffffff80084ed414;
        plVar8 = (long *)*plVar1;
      } while (plVar8 != plVar1 && plVar8 != (long *)0x0);
    }
  }
  else {
LAB_ffffff80084ed414:
    plVar1 = (long *)(param_1 + 0x30);
    plVar8 = (long *)*plVar1;
    if (plVar8 != plVar1 && plVar8 != (long *)0x0) {
      do {
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
        lVar2 = *plVar8;
        plVar3 = (long *)plVar8[1];
        *plVar8 = 0;
        plVar8[1] = 0;
        *(long **)(lVar2 + 8) = plVar3;
        *plVar3 = lVar2;
        FUN_ffffff80084c9b70(plVar8);
        plVar8 = (long *)*plVar1;
      } while (plVar8 != plVar1 && plVar8 != (long *)0x0);
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}

