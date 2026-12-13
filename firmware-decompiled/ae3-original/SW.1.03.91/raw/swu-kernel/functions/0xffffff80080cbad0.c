// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080cbad0
// address: 0xffffff80080cbad0
// body: available
// range: 0xffffff80080cbad0-0xffffff80080cbc9b inclusive
// range: 0xffffff80080cbca0-0xffffff80080cbcdb inclusive
// range: 0xffffff80080cbce0-0xffffff80080cbd73 inclusive
// range: 0xffffff80080cbd78-0xffffff80080cbd93 inclusive
// range: 0xffffff80080cbd98-0xffffff80080cbda3 inclusive
// range: 0xffffff80080cbda8-0xffffff80080cbdd3 inclusive
// range: 0xffffff80080cbdd8-0xffffff80080cbe03 inclusive
// range: 0xffffff80080cbe08-0xffffff80080cbe27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_ffffff80080cbad0(long param_1,uint param_2)

{
  long *plVar1;
  long *plVar2;
  ulong *puVar3;
  int *piVar4;
  ulong uVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  ulong uVar9;
  ulong uVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  long local_10;
  int local_8;
  
  plVar1 = (long *)(param_1 + 0x88);
  Hint_Prefetch(plVar1,2,0,1);
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar7) {
      *plVar1 = *plVar1 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  plVar2 = (long *)(param_1 + 0x90);
  Hint_Prefetch(plVar2,2,0,1);
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(plVar2,0x10);
    if (bVar7) {
      *plVar2 = *plVar2 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  local_18 = 8;
  if (param_2 != 0) {
    uVar13 = param_2 + 4;
    if (param_2 < 0x71) {
      uVar13 = param_2;
    }
    uVar13 = uVar13 + 7 & 0xfffffffc;
    local_18 = (ulong)uVar13;
    if (uVar13 == 0xc) {
      local_18 = 0x10;
    }
  }
  iVar16 = 1000;
  while( true ) {
    local_8 = 0;
    local_20 = 0;
    local_28 = (**(code **)(*(long *)(param_1 + 8) + 0x68))();
    uVar9 = local_28 - *(long *)(param_1 + 0xa8);
    if ((*(ulong *)(param_1 + 0xa8) <= local_28) &&
       (local_20 = uVar9, (uVar9 & 0xfffffffff8000000) != 0)) {
      FUN_ffffff80080cba60(param_1 + 0xa8,&local_28);
    }
    if (local_8 != 0) {
      local_18 = local_18 + 8;
    }
    lVar15 = *(long *)(param_1 + 0x38);
    puVar3 = (ulong *)(lVar15 + 0x10);
    Hint_Prefetch(puVar3,2,0,1);
    do {
      uVar9 = *puVar3;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar3,0x10);
      if (bVar7) {
        *puVar3 = uVar9 + local_18;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    uVar10 = uVar9 + local_18 & 0xfffff;
    uVar9 = uVar10 - local_18;
    if (uVar9 == 0) {
      local_20 = 0;
    }
    local_10 = lVar15;
    if (uVar10 < 0xff1) {
      iVar14 = (int)local_18;
      puVar12 = (uint *)(*(long *)(lVar15 + 0x30) + 0x10 + (uVar9 & 0xffffffff));
      uVar10 = *(ulong *)(*(long *)(param_1 + 0x40) + 0x30);
      uVar13 = 0;
      if (uVar10 == ((ulong)puVar12 & 0xfffffffffffff000)) {
        uVar5 = local_20;
        if ((ulong)(((uint)puVar12 & 0xfff) - 0x10) != (*(ulong *)(uVar10 + 8) & 0xffffffff)) {
          uVar5 = 0;
        }
        uVar13 = (uint)uVar5;
      }
      puVar11 = puVar12;
      if (local_8 == 0) {
        uVar13 = uVar13 & 0x7ffffff;
      }
      else {
        uVar10 = local_18;
        puVar12 = (uint *)FUN_ffffff80080c89a0(puVar12);
        iVar14 = (int)uVar10 + -8;
        uVar13 = 0;
      }
      *puVar12 = *puVar12 & 0x1f | uVar13 << 5;
      if (iVar14 - 4U < 0x71) {
        *(byte *)puVar12 = (byte)*puVar12 & 0xe0 | (byte)(iVar14 - 1U >> 2) & 0x1f;
      }
      else {
        puVar12[1] = iVar14 - 4U;
        *(byte *)puVar12 = (byte)*puVar12 & 0xe0;
      }
      plVar2 = (long *)(lVar15 + 0x20);
      Hint_Prefetch(plVar2,2,0,1);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar7) {
          *plVar2 = *plVar2 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (uVar9 == 0) {
        **(ulong **)(lVar15 + 0x30) = local_28;
      }
      plVar2 = (long *)(param_1 + 0x60);
      Hint_Prefetch(plVar2,2,0,1);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar7) {
          *plVar2 = *plVar2 + local_18;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
    }
    else {
      puVar11 = (uint *)FUN_ffffff80080cb3e8(param_1,uVar9,&local_18,&local_10);
    }
    if (puVar11 != (uint *)0xfffffffffffffff5) break;
    if (local_8 != 0) {
      local_18 = local_18 - 8;
    }
    iVar16 = iVar16 + -1;
    local_20 = 0;
    local_8 = 0;
    if (iVar16 == 0) {
      piVar4 = (int *)(*(long *)(param_1 + 8) + 8);
      Hint_Prefetch(piVar4,2,0,1);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar7) {
          *piVar4 = *piVar4 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80080cbd24);
      (*pcVar8)();
    }
  }
  if (puVar11 != (uint *)0x0) {
    return puVar11;
  }
  if (*(long *)(param_1 + 0x88) == 0) {
    piVar4 = (int *)(*(long *)(param_1 + 8) + 8);
    Hint_Prefetch(piVar4,2,0,1);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar7) {
        *piVar4 = *piVar4 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80080cbe28);
    (*pcVar8)();
  }
  while( true ) {
    lVar15 = *(long *)(param_1 + 0x90);
    if (*(long *)(param_1 + 0x88) == 1) {
      FUN_ffffff80080c8dd8(param_1);
    }
    Hint_Prefetch(plVar1,2,0,1);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar7) {
        *plVar1 = *plVar1 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((lVar15 == *(long *)(param_1 + 0x90)) || (*(long *)(param_1 + 0x88) != 0)) break;
    Hint_Prefetch(plVar1,2,0,1);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar7) {
        *plVar1 = *plVar1 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
  }
  return (uint *)0x0;
}

