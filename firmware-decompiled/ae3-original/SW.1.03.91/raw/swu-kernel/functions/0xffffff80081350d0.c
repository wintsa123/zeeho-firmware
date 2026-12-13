// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081350d0
// address: 0xffffff80081350d0
// body: available
// range: 0xffffff80081350d0-0xffffff8008135323 inclusive
// range: 0xffffff8008135328-0xffffff800813533b inclusive
// range: 0xffffff8008135340-0xffffff80081353f3 inclusive
// range: 0xffffff80081353f8-0xffffff8008135437 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081350d0(undefined8 *param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  int iVar13;
  ulong local_80;
  undefined8 uStack_78;
  long alStack_70 [14];
  
  FUN_ffffff8008014090();
  local_80 = 0;
  uStack_78 = 0;
  iVar2 = (int)*param_1;
  iVar13 = -iVar2;
  FUN_ffffff8008683ba8(*(long *)(param_2 + 0x38) + 0x1480);
  if (iVar2 < 1) {
    FUN_ffffff800811fb78(param_2,7,(long)iVar13);
    FUN_ffffff8008684060(*(long *)(param_2 + 0x38) + 0x1480);
    if ((int)local_80 == 0) {
      return;
    }
    iVar13 = 0;
    FUN_ffffff8008111400(&local_80);
  }
  else {
    plVar12 = param_1 + 2;
    plVar9 = plVar12;
    do {
      lVar11 = *plVar9;
      lVar8 = lVar11;
      if ((*(ulong *)(lVar11 + 0x20) & 1) != 0) {
        lVar8 = *(ulong *)(lVar11 + 0x20) - 1;
      }
      iVar5 = FUN_ffffff800826f4f0(0x16,lVar8);
      if (iVar5 == 0) {
        iVar13 = iVar13 + 1;
LAB_ffffff800813513c:
        lVar8 = *plVar9;
        *plVar9 = 0;
        alStack_70[local_80] = lVar8;
        local_80 = local_80 + 1;
      }
      else {
        cVar4 = FUN_ffffff8008134f68(lVar11,0);
        if (cVar4 == '\0') {
          FUN_ffffff8008134e48(lVar11);
          goto LAB_ffffff800813513c;
        }
      }
      plVar9 = plVar9 + 1;
    } while (plVar9 != param_1 + (ulong)(iVar2 - 1) + 3);
    FUN_ffffff800811fb78(param_2,7,(long)iVar13);
    FUN_ffffff8008684060(*(long *)(param_2 + 0x38) + 0x1480);
    if ((int)local_80 != 0) {
      FUN_ffffff8008111400(&local_80);
    }
    iVar13 = 0;
    iVar5 = 0;
LAB_ffffff8008135264:
    do {
      puVar10 = (undefined8 *)*plVar12;
      if (puVar10 != (undefined8 *)0x0) {
        puVar7 = puVar10;
        if ((puVar10[4] & 1) != 0) {
          puVar7 = (undefined8 *)(puVar10[4] - 1);
        }
        iVar6 = FUN_ffffff800826f530(0,puVar7);
        if (iVar6 != 0) {
          FUN_ffffff80080fe6a0(puVar10);
        }
        if ((((uint)*puVar10 >> 0x10 & 1) == 0) && ((puVar10[4] & 1) == 0)) {
          iVar6 = *(int *)(puVar10 + 3) + 1;
        }
        else {
          iVar6 = FUN_ffffff800811ea50(puVar10);
        }
        if ((iVar6 < 2) && (iVar6 = FUN_ffffff8008115e90(puVar10), iVar6 != 0)) {
          iVar5 = iVar5 + 1;
          plVar12 = plVar12 + 1;
          alStack_70[local_80] = (long)puVar10;
          puVar7 = puVar10;
          if ((puVar10[4] & 1) != 0) {
            puVar7 = (undefined8 *)(puVar10[4] - 1);
          }
          local_80 = local_80 + 1;
          iVar6 = FUN_ffffff800826f4f0(0x15,puVar7);
          if (iVar6 != 0) {
            iVar13 = iVar13 + 1;
          }
          FUN_ffffff80080fe170(puVar10);
          if (iVar2 <= iVar5) break;
          goto LAB_ffffff8008135264;
        }
        if ((puVar10[4] & 1) == 0) {
          puVar7 = puVar10;
        }
        else {
          puVar7 = (undefined8 *)(puVar10[4] - 1);
        }
        piVar1 = (int *)((long)puVar7 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        FUN_ffffff8008134eb0(puVar10);
        FUN_ffffff80080fe170(puVar10);
        if ((puVar10[4] & 1) != 0) {
          puVar10 = (undefined8 *)(puVar10[4] - 1);
        }
        piVar1 = (int *)((long)puVar10 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar6 = *piVar1;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar6 + -1 == 0) {
          FUN_ffffff8008110880();
        }
      }
      iVar5 = iVar5 + 1;
      plVar12 = plVar12 + 1;
    } while (iVar5 < iVar2);
  }
  if ((int)local_80 != 0) {
    puVar10 = (undefined8 *)sp_el0;
    *(int *)(puVar10 + 2) = *(int *)(puVar10 + 2) + 1;
    lVar8 = tpidr_el1;
    plVar12 = (long *)(&DAT_ffffff8008981168 + lVar8);
    do {
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar3) {
        *plVar12 = *plVar12 + (local_80 & 0xffffffff);
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    iVar2 = *(int *)(puVar10 + 2);
    *(int *)(puVar10 + 2) = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    FUN_ffffff800810fe78(&local_80);
    puVar10 = (undefined8 *)sp_el0;
    *(int *)(puVar10 + 2) = *(int *)(puVar10 + 2) + 1;
    lVar8 = tpidr_el1;
    plVar12 = (long *)(&DAT_ffffff8008981158 + lVar8);
    do {
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar3) {
        *plVar12 = *plVar12 + (long)iVar13;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    iVar13 = *(int *)(puVar10 + 2);
    *(int *)(puVar10 + 2) = iVar13 + -1;
    if ((iVar13 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  return;
}

