// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80081214f0
// address: 0xffffff80081214f0
// body: available
// range: 0xffffff80081214f0-0xffffff80081216e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081214f0(void)

{
  long lVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  undefined8 local_b0 [7];
  undefined4 local_78;
  undefined8 local_70 [13];
  undefined4 local_8;
  
  puVar7 = (undefined8 *)sp_el0;
  FUN_ffffff8008014090();
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_b0[2] = 0;
  local_b0[3] = 0;
  local_b0[4] = 0;
  local_b0[5] = 0;
  local_70[0] = 0;
  local_70[1] = 0;
  local_70[2] = 0;
  local_70[3] = 0;
  local_70[4] = 0;
  local_70[5] = 0;
  local_70[6] = 0;
  local_70[7] = 0;
  local_70[8] = 0;
  local_70[9] = 0;
  local_70[10] = 0;
  local_70[0xb] = 0;
  local_b0[6] = 0;
  local_78 = 0;
  local_70[0xc] = 0;
  local_8 = 0;
  for (lVar9 = FUN_ffffff800811f5f0(); lVar9 != 0; lVar9 = FUN_ffffff800811f630(lVar9)) {
    if (*(long *)(lVar9 + 0x60) != 0) {
      lVar12 = *(long *)(lVar9 + 0x40);
      plVar11 = (long *)(lVar9 + 0x600);
      lVar10 = 0;
      do {
        *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
        lVar1 = tpidr_el1;
        pcVar2 = (char *)(lVar12 + lVar10 + 0x41 + lVar1);
        do {
          cVar4 = *pcVar2;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pcVar2,0x10);
          if (bVar6) {
            *pcVar2 = '\0';
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        iVar3 = *(int *)(puVar7 + 2);
        *(int *)(puVar7 + 2) = iVar3 + -1;
        if ((iVar3 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        if (cVar4 != 0) {
          Hint_Prefetch(plVar11,2,0,1);
          do {
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar11,0x10);
            if (bVar6) {
              *plVar11 = *plVar11 + (long)cVar4;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          *(int *)((long)local_b0 + lVar10 * 4) = *(int *)((long)local_b0 + lVar10 * 4) + (int)cVar4
          ;
        }
        lVar10 = lVar10 + 1;
        plVar11 = plVar11 + 1;
      } while (lVar10 != 0xf);
    }
  }
  lVar9 = FUN_ffffff800811f5f0();
  puVar7 = (undefined8 *)sp_el0;
  for (; lVar9 != 0; lVar9 = FUN_ffffff800811f610(lVar9)) {
    lVar12 = *(long *)(lVar9 + 0x1580);
    plVar11 = (long *)(lVar9 + 0x1588);
    lVar10 = 0;
    do {
      *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
      lVar1 = lVar10 + 1;
      lVar8 = tpidr_el1;
      pcVar2 = (char *)(lVar12 + lVar1 + lVar8);
      do {
        cVar4 = *pcVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pcVar2,0x10);
        if (bVar6) {
          *pcVar2 = '\0';
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      iVar3 = *(int *)(puVar7 + 2);
      *(int *)(puVar7 + 2) = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      if (cVar4 != 0) {
        Hint_Prefetch(plVar11,2,0,1);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar11,0x10);
          if (bVar6) {
            *plVar11 = *plVar11 + (long)cVar4;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        *(int *)((long)local_70 + lVar10 * 4) = *(int *)((long)local_70 + lVar10 * 4) + (int)cVar4;
      }
      plVar11 = plVar11 + 1;
      lVar10 = lVar1;
    } while (lVar1 != 0x1b);
  }
  FUN_ffffff800811f7c8(local_b0,local_70);
  return;
}

