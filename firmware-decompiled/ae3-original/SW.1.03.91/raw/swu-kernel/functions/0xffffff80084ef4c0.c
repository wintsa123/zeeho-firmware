// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80084ef4c0
// address: 0xffffff80084ef4c0
// body: available
// range: 0xffffff80084ef4c0-0xffffff80084ef5e3 inclusive
// range: 0xffffff80084ef5e8-0xffffff80084ef65b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_ffffff80084ef4c0(long param_1,long param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  code *pcVar9;
  undefined8 uVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)(param_1 + 0x210);
  uVar10 = *(undefined8 *)(param_1 + 0x498);
  puVar8 = (undefined8 *)FUN_ffffff800811e8e0(param_2 + 0x48,0x98,0x24000c0);
  if (puVar8 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  puVar8[6] = param_2;
  uVar7 = 0;
  *(undefined4 *)((long)puVar8 + 0x44) = 1;
  if ((long)*(int *)(puVar8 + 0xe) != 0) {
    uVar7 = FUN_ffffff80084ef450((long)*(int *)(puVar8 + 0xe));
  }
  *(undefined4 *)(puVar8 + 0xb) = uVar7;
  puVar4 = (undefined8 *)sp_el0;
  *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
  lVar5 = tpidr_el1;
  piVar1 = (int *)(*(long *)(param_1 + 0x460) + lVar5);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  iVar6 = *(int *)(puVar4 + 2);
  *(int *)(puVar4 + 2) = iVar6 + -1;
  if ((iVar6 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  *puVar8 = uVar10;
  puVar8[1] = param_1;
  puVar8[7] = 0;
  pcVar9 = *(code **)(lVar11 + 0x70);
  if ((pcVar9 == (code *)0x0) || (iVar6 = (*pcVar9)(param_1,puVar8), iVar6 == 0)) {
    FUN_ffffff8008683f60(param_2 + 0x1b4);
    lVar11 = *(long *)(param_2 + 0x58);
    *(undefined8 **)(lVar11 + 8) = puVar8 + 2;
    puVar8[2] = lVar11;
    puVar8[3] = param_2 + 0x58;
    *(undefined8 **)(param_2 + 0x58) = puVar8 + 2;
    FUN_ffffff8008684338(param_2 + 0x1b4);
    puVar8[0x12] = 0;
  }
  else {
    puVar4 = (undefined8 *)sp_el0;
    *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
    lVar11 = tpidr_el1;
    piVar1 = (int *)(*(long *)(param_1 + 0x460) + lVar11);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    iVar6 = *(int *)(puVar4 + 2);
    *(int *)(puVar4 + 2) = iVar6 + -1;
    if ((iVar6 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    FUN_ffffff8008151e68(puVar8);
    puVar8 = (undefined8 *)0x0;
  }
  return puVar8;
}

