// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800854f738
// address: 0xffffff800854f738
// body: available
// range: 0xffffff800854f738-0xffffff800854f8cb inclusive
// range: 0xffffff800854f8d0-0xffffff800854f8f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800854f738(long param_1,undefined4 param_2)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined4 uVar10;
  
  FUN_ffffff8008014090();
  lVar6 = FUN_ffffff80084cc840(0x110,param_2,0,0xffffffff);
  if (lVar6 == 0) {
    puVar8 = (undefined8 *)sp_el0;
    *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
    lVar9 = tpidr_el1;
    lVar6 = *(long *)(*(long *)(param_1 + 0x30) + 400) + 0x200;
  }
  else {
    *(int *)(lVar6 + 0xb8) = *(int *)(lVar6 + 0xb8) + 0x110;
    *(long *)(lVar6 + 200) = *(long *)(lVar6 + 200) + 0x110;
    iVar2 = *(int *)(param_1 + 0x4ec);
    iVar5 = *(int *)(param_1 + 0x500) + *(int *)(param_1 + 0x564);
    *(byte *)(lVar6 + 0x89) = *(byte *)(lVar6 + 0x89) | 3;
    *(undefined1 *)(lVar6 + 0x34) = 0x14;
    if (iVar5 - iVar2 < 0) {
      iVar2 = iVar5;
    }
    *(undefined2 *)(lVar6 + 0x30) = 1;
    *(undefined1 *)(lVar6 + 0x35) = 0;
    *(int *)(lVar6 + 0x28) = iVar2;
    *(int *)(lVar6 + 0x2c) = iVar2;
    *(undefined4 *)(lVar6 + 0x8c) = 0;
    uVar7 = FUN_ffffff80080a3b20();
    uVar10 = (undefined4)DAT_ffffff80089b6a80;
    *(int *)(lVar6 + 0x10) = (int)(uVar7 / 1000);
    *(undefined4 *)(lVar6 + 0x14) = uVar10;
    iVar5 = FUN_ffffff800854bf38(param_1,lVar6,0,param_2,*(undefined4 *)(param_1 + 0x4e0));
    if (iVar5 != 0) {
      puVar8 = (undefined8 *)sp_el0;
      *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
      lVar6 = tpidr_el1;
      plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x200 + lVar6);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = *plVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      iVar5 = *(int *)(puVar8 + 2);
      *(int *)(puVar8 + 2) = iVar5 + -1;
      if ((iVar5 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    puVar8 = (undefined8 *)sp_el0;
    *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
    lVar9 = tpidr_el1;
    lVar6 = *(long *)(*(long *)(param_1 + 0x30) + 0x180) + 0x70;
  }
  plVar1 = (long *)(lVar6 + lVar9);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar4) {
      *plVar1 = *plVar1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  iVar5 = *(int *)(puVar8 + 2);
  *(int *)(puVar8 + 2) = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  return;
}

