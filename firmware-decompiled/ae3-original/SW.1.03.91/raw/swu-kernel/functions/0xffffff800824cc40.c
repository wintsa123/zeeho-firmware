// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800824cc40
// address: 0xffffff800824cc40
// body: available
// range: 0xffffff800824cc40-0xffffff800824ce9b inclusive
// range: 0xffffff800824cea0-0xffffff800824cecb inclusive
// range: 0xffffff800824ced0-0xffffff800824cee7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800824cc40(long param_1)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  char cVar4;
  undefined8 *puVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0xc0) != 0) {
    uVar7 = (uint)*(undefined8 *)(param_1 + 0x48);
    if ((((uVar7 >> 0x19 & 1) != 0) && (*(int *)(param_1 + 0x44) == 1)) &&
       ((uVar7 >> 0x18 & 1) == 0)) {
      bVar6 = (uint)((ulong)*(undefined8 *)(param_1 + 0x48) >> 0x3d) != 0;
      lVar13 = DAT_ffffff80089b6a80 - *(long *)(param_1 + 0xd0);
      FUN_ffffff8008086b80();
      lVar9 = sp_el0;
      *(int *)(lVar9 + 0x10) = *(int *)(lVar9 + 0x10) + 1;
      lVar12 = *(long *)(param_1 + 200);
      lVar9 = tpidr_el1;
      iVar3 = *(int *)(&DAT_ffffff8008978018 + lVar9);
      lVar10 = (ulong)bVar6 * 8;
      lVar9 = *(long *)(lVar12 + 0x300) + (&DAT_ffffff80089be8c8)[iVar3] + lVar10;
      *(long *)(lVar9 + 0x10) = *(long *)(lVar9 + 0x10) + 1;
      if (*(int *)(lVar12 + 0x2e4) != 0) {
        if (lVar12 == 0) {
          lVar9 = 0;
        }
        else {
          lVar9 = *(long *)(lVar12 + 0x28) + -0x70;
        }
        lVar9 = *(long *)(lVar9 + 0x348) + (&DAT_ffffff80089be8c8)[iVar3] + lVar10;
        *(long *)(lVar9 + 0x10) = *(long *)(lVar9 + 0x10) + 1;
      }
      lVar11 = (&DAT_ffffff80089be8c8)[iVar3];
      lVar9 = *(long *)(lVar12 + 0x300) + lVar11 + lVar10;
      *(long *)(lVar9 + 0x30) = *(long *)(lVar9 + 0x30) + lVar13;
      if (*(int *)(lVar12 + 0x2e4) != 0) {
        if (lVar12 == 0) {
          lVar9 = 0;
        }
        else {
          lVar9 = *(long *)(lVar12 + 0x28) + -0x70;
        }
        lVar10 = lVar11 + *(long *)(lVar9 + 0x348) + lVar10;
        *(long *)(lVar10 + 0x30) = *(long *)(lVar10 + 0x30) + lVar13;
      }
      lVar9 = (long)(int)(uint)bVar6;
      FUN_ffffff8008249628(iVar3,lVar12);
      piVar1 = (int *)(lVar12 + (lVar9 + 0xbc) * 4 + 8);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar4 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = *piVar1 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (*(int *)(lVar12 + 0x2e4) != 0) {
        if (lVar12 == 0) {
          lVar10 = 0;
        }
        else {
          lVar10 = *(long *)(lVar12 + 0x28) + -0x70;
        }
        piVar1 = (int *)(lVar10 + (lVar9 + 0xcc) * 4 + 0x10);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = *piVar1 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
      }
      puVar5 = (undefined8 *)sp_el0;
      *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
      uVar8 = *(ulong *)(lVar12 + 0x310);
      if ((uVar8 & 3) == 0) {
        *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
        lVar9 = tpidr_el1;
        plVar2 = (long *)(uVar8 + lVar9);
        do {
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar6) {
            *plVar2 = *plVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        iVar3 = *(int *)(puVar5 + 2);
        *(int *)(puVar5 + 2) = iVar3 + -1;
        if ((iVar3 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      else {
        plVar2 = (long *)(lVar12 + 0x308);
        Hint_Prefetch(plVar2,2,0,1);
        do {
          lVar9 = *plVar2;
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar6) {
            *plVar2 = lVar9 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if (lVar9 + -1 == 0) {
          (**(code **)(lVar12 + 0x318))();
        }
      }
      puVar5 = (undefined8 *)sp_el0;
      iVar3 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      puVar5 = (undefined8 *)sp_el0;
      iVar3 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      FUN_ffffff8008086d88();
      return;
    }
  }
  return;
}

