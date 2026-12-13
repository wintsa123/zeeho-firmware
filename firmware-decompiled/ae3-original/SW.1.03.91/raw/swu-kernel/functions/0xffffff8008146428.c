// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008146428
// address: 0xffffff8008146428
// body: available
// range: 0xffffff8008146428-0xffffff80081464c3 inclusive
// range: 0xffffff80081464c8-0xffffff8008146513 inclusive
// range: 0xffffff8008146518-0xffffff8008146533 inclusive
// range: 0xffffff8008146538-0xffffff80081465cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008146428(long param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  puVar6 = (undefined8 *)FUN_ffffff800814b1c0(param_1);
  if (((uint)*puVar6 >> 7 & 1) == 0) {
    uVar7 = puVar6[0x1a];
    lVar8 = FUN_ffffff80081472e0(param_1);
    uVar7 = FUN_ffffff800819af70(uVar7,lVar8 << 3,param_1);
    if ((int)uVar7 != 0) {
      lVar8 = FUN_ffffff8008145de0(0x24000c0,param_1,FUN_ffffff8008145d38);
      if (lVar8 == 0) {
        FUN_ffffff80080fe170(param_1);
        return 0xfffffff4;
      }
      puVar6 = (undefined8 *)sp_el0;
      *(uint *)(lVar8 + 0x18) = *(uint *)(lVar8 + 0x18) & 0x1fffffff;
      *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
      lVar4 = tpidr_el1;
      plVar1 = (long *)(&DAT_ffffff8008981000 + lVar4);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *plVar1 = *plVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      iVar5 = *(int *)(puVar6 + 2);
      *(int *)(puVar6 + 2) = iVar5 + -1;
      if ((iVar5 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      FUN_ffffff800824c288(lVar8);
      return 0;
    }
    lVar8 = param_1;
    if ((*(ulong *)(param_1 + 0x20) & 1) != 0) {
      lVar8 = *(ulong *)(param_1 + 0x20) - 1;
    }
    iVar5 = FUN_ffffff800826f530(uVar7,lVar8);
    if (iVar5 == 0) {
      FUN_ffffff8008145ca8(param_1);
      FUN_ffffff80080fe170(param_1);
    }
  }
  else {
    uVar7 = (**(code **)(*(long *)(*(long *)(puVar6[0x1b] + 0xf0) + 0x68) + 8))
                      (puVar6[0x1b],param_1);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
  }
  puVar6 = (undefined8 *)sp_el0;
  *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
  lVar8 = tpidr_el1;
  plVar1 = (long *)(&DAT_ffffff8008981000 + lVar8);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar3) {
      *plVar1 = *plVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  iVar5 = *(int *)(puVar6 + 2);
  *(int *)(puVar6 + 2) = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
    return 0;
  }
  return 0;
}

