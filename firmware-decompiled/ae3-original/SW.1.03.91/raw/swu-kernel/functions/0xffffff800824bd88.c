// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800824bd88
// address: 0xffffff800824bd88
// body: available
// range: 0xffffff800824bd88-0xffffff800824be63 inclusive
// range: 0xffffff800824be68-0xffffff800824bee3 inclusive
// range: 0xffffff800824bee8-0xffffff800824bf03 inclusive
// range: 0xffffff800824bf08-0xffffff800824bf73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800824bd88(long param_1,char param_2)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  char cVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  bool bVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_28 [40];
  
  plVar1 = (long *)(param_1 + 0x740);
  puVar5 = (undefined8 *)sp_el0;
  FUN_ffffff8008014090();
  do {
    *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
    uVar8 = *(ulong *)(param_1 + 0x748);
    if ((uVar8 & 3) == 0) {
      *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
      lVar10 = tpidr_el1;
      plVar2 = (long *)(uVar8 + lVar10);
      do {
        cVar4 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar7) {
          *plVar2 = *plVar2 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      iVar3 = *(int *)(puVar5 + 2);
      bVar7 = true;
      *(int *)(puVar5 + 2) = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    else if ((((uint)*(undefined8 *)(param_1 + 0x748) >> 1 & 1) == 0) &&
            (lVar10 = *(long *)(param_1 + 0x740), lVar10 != 0)) {
      Hint_Prefetch(plVar1,2,0,1);
      do {
        lVar9 = *plVar1;
        if (*plVar1 != lVar10) goto LAB_ffffff800824be9c;
        cVar4 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar7) {
          *plVar1 = lVar10 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      lVar9 = lVar10;
LAB_ffffff800824be9c:
      if (lVar10 != lVar9) {
        do {
          if (lVar9 == 0) goto LAB_ffffff800824bedc;
          Hint_Prefetch(plVar1,2,0,1);
          do {
            lVar10 = *plVar1;
            if (*plVar1 != lVar9) goto LAB_ffffff800824bec8;
            cVar4 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar7) {
              *plVar1 = lVar9 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          lVar10 = lVar9;
LAB_ffffff800824bec8:
          bVar7 = lVar10 != lVar9;
          lVar9 = lVar10;
        } while (bVar7);
      }
      bVar7 = true;
    }
    else {
LAB_ffffff800824bedc:
      bVar7 = false;
    }
    puVar6 = (undefined8 *)sp_el0;
    iVar3 = *(int *)(puVar6 + 2);
    *(int *)(puVar6 + 2) = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    if (bVar7) {
      return 0;
    }
    if (param_2 != '\0') {
      return 0xfffffff0;
    }
    if ((*(int *)(param_1 + 0x6d4) != 0) && (((uint)*(undefined8 *)(param_1 + 0x440) >> 5 & 1) == 0)
       ) {
      FUN_ffffff800806dd28(auStack_28,0);
      while ((FUN_ffffff800806df28(param_1 + 0x728,auStack_28,2), *(int *)(param_1 + 0x6d4) != 0 &&
             (((uint)*(undefined8 *)(param_1 + 0x440) >> 5 & 1) == 0))) {
        FUN_ffffff800867fc20();
      }
      FUN_ffffff800806dd70(param_1 + 0x728,auStack_28);
    }
    if (((uint)*(undefined8 *)(param_1 + 0x440) >> 5 & 1) != 0) {
      return 0xffffffed;
    }
  } while( true );
}

