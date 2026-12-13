// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085b3038
// address: 0xffffff80085b3038
// body: available
// range: 0xffffff80085b3038-0xffffff80085b314b inclusive
// range: 0xffffff80085b3150-0xffffff80085b3213 inclusive
// range: 0xffffff80085b3218-0xffffff80085b321f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085b3038(long param_1,undefined1 param_2,int param_3)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  long lVar6;
  short sVar7;
  long lVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  uVar9 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
  if (param_3 == 9) {
    sVar7 = FUN_ffffff80085ddc70
                      (*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 0x18);
    if (sVar7 == 0) {
      lVar8 = *(long *)(uVar9 + 0x158);
      if (lVar8 != 0) {
        puVar5 = (undefined8 *)sp_el0;
        *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
        lVar6 = tpidr_el1;
        plVar1 = (long *)(*(long *)(lVar8 + 0x1f0) + 0x50 + lVar6);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar4) {
            *plVar1 = *plVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        iVar2 = *(int *)(puVar5 + 2);
        *(int *)(puVar5 + 2) = iVar2 + -1;
        if ((iVar2 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      puVar5 = (undefined8 *)sp_el0;
      *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
      lVar8 = tpidr_el1;
      plVar1 = (long *)(*(long *)(*(long *)(*(long *)(uVar9 + 0x18) + 0x498) + 0x1d0) + 0x50 + lVar8
                       );
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = *plVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      iVar2 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      goto LAB_ffffff80085b311c;
    }
  }
  else if (param_3 != 0xf) goto LAB_ffffff80085b311c;
  lVar8 = *(long *)(uVar9 + 0x158);
  if (lVar8 != 0) {
    puVar5 = (undefined8 *)sp_el0;
    *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
    lVar6 = tpidr_el1;
    plVar1 = (long *)(*(long *)(lVar8 + 0x1f0) + (long)param_3 * 8 + lVar6);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *plVar1 = *plVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar2 = *(int *)(puVar5 + 2);
    *(int *)(puVar5 + 2) = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  puVar5 = (undefined8 *)sp_el0;
  *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
  lVar8 = tpidr_el1;
  plVar1 = (long *)(*(long *)(*(long *)(*(long *)(uVar9 + 0x18) + 0x498) + 0x1d0) +
                    (long)param_3 * 8 + lVar8);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar4) {
      *plVar1 = *plVar1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  iVar2 = *(int *)(puVar5 + 2);
  *(int *)(puVar5 + 2) = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
LAB_ffffff80085b311c:
  FUN_ffffff80085de988(param_1,1,param_2,0);
  FUN_ffffff80084c9b70(param_1);
  return 0;
}

