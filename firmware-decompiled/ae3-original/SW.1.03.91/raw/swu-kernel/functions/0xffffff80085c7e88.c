// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085c7e88
// address: 0xffffff80085c7e88
// body: available
// range: 0xffffff80085c7e88-0xffffff80085c8187 inclusive
// range: 0xffffff80085c81e4-0xffffff80085c8253 inclusive
// range: 0xffffff80085c8258-0xffffff80085c8267 inclusive
// range: 0xffffff80085c8270-0xffffff80085c8283 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085c7e88(long param_1)

{
  long *plVar1;
  uint uVar2;
  ushort uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined1 auStack_50 [80];
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0xc0);
  uVar3 = *(ushort *)(param_1 + 0xb2);
  lVar12 = lVar10 + (ulong)*(ushort *)(param_1 + 0xb4);
  lVar16 = *(long *)(*(long *)(param_1 + 0x20) + 0x498);
  FUN_ffffff8008086b80();
  lVar17 = *(long *)(*(long *)(param_1 + 0x20) + 0x2f0);
  if (lVar17 != 0) {
    puVar13 = (undefined8 *)sp_el0;
    lVar15 = *(long *)(lVar17 + 0x1f0);
    *(int *)(puVar13 + 2) = *(int *)(puVar13 + 2) + 1;
    lVar6 = tpidr_el1;
    plVar1 = (long *)(lVar15 + 0x28 + lVar6);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *plVar1 = *plVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    iVar9 = *(int *)(puVar13 + 2);
    *(int *)(puVar13 + 2) = iVar9 + -1;
    if ((iVar9 + -1 == 0) && (((uint)*puVar13 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    puVar13 = (undefined8 *)sp_el0;
    *(int *)(puVar13 + 2) = *(int *)(puVar13 + 2) + 1;
    lVar6 = tpidr_el1;
    uVar2 = *(uint *)(param_1 + 0x78);
    plVar1 = (long *)(lVar15 + 0x30 + lVar6);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *plVar1 = *plVar1 + (ulong)uVar2;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    iVar9 = *(int *)(puVar13 + 2);
    *(int *)(puVar13 + 2) = iVar9 + -1;
    if ((iVar9 + -1 == 0) && (((uint)*puVar13 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  puVar13 = (undefined8 *)sp_el0;
  lVar15 = *(long *)(lVar16 + 0x1d0);
  *(int *)(puVar13 + 2) = *(int *)(puVar13 + 2) + 1;
  lVar6 = tpidr_el1;
  plVar1 = (long *)(lVar15 + 0x28 + lVar6);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar5) {
      *plVar1 = *plVar1 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  iVar9 = *(int *)(puVar13 + 2);
  *(int *)(puVar13 + 2) = iVar9 + -1;
  if ((iVar9 + -1 == 0) && (((uint)*puVar13 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  puVar13 = (undefined8 *)sp_el0;
  *(int *)(puVar13 + 2) = *(int *)(puVar13 + 2) + 1;
  lVar6 = tpidr_el1;
  uVar2 = *(uint *)(param_1 + 0x78);
  plVar1 = (long *)(lVar15 + 0x30 + lVar6);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar5) {
      *plVar1 = *plVar1 + (ulong)uVar2;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  iVar9 = *(int *)(puVar13 + 2);
  *(int *)(puVar13 + 2) = iVar9 + -1;
  if ((iVar9 + -1 == 0) && (((uint)*puVar13 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  iVar9 = (*(int *)(param_1 + 0xb8) - (uint)*(ushort *)(param_1 + 0xb4)) + -0x28;
  iVar14 = *(int *)(param_1 + 0xb8) - (uint)*(ushort *)(param_1 + 0xb2);
  *(ushort *)(lVar12 + 4) = (short)iVar9 * 0x100 | (ushort)((uint)iVar9 >> 8) & 0xff;
  uVar8 = FUN_ffffff8008298de8
                    (*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2),iVar14,0);
  uVar7 = FUN_ffffff80085de400(lVar12 + 8,lVar12 + 0x18,iVar14,0x3a,uVar8);
  *(undefined2 *)(lVar10 + (ulong)uVar3 + 2) = uVar7;
  lVar12 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
  FUN_ffffff80085c77e0
            (*(undefined8 *)(lVar16 + 0xb30),auStack_50,0xffffff8f,lVar12 + 8,lVar12 + 0x18,
             *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x128));
  uVar11 = FUN_ffffff80085b6e18(*(undefined8 *)(param_1 + 0x20),auStack_50);
  if (uVar11 < 0xfffffffffffff001) {
    *(ulong *)(param_1 + 0x58) = uVar11;
LAB_ffffff80085c809c:
    iVar9 = (**(code **)((*(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe) + 0x58))
                      (lVar16,*(undefined8 *)(lVar16 + 0xb30),param_1);
    if (iVar9 == 0) {
      if (lVar17 != 0) {
        plVar1 = (long *)(*(long *)(lVar17 + 0x200) + 0xc78);
        Hint_Prefetch(plVar1,2,0,1);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar5) {
            *plVar1 = *plVar1 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
      }
      plVar1 = (long *)(*(long *)(lVar16 + 0x1e0) + 0xc78);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *plVar1 = *plVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (lVar17 != 0) {
        plVar1 = (long *)(*(long *)(lVar17 + 0x1f8) + 0x18);
        Hint_Prefetch(plVar1,2,0,1);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar5) {
            *plVar1 = *plVar1 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
      }
      puVar13 = (undefined8 *)sp_el0;
      *(int *)(puVar13 + 2) = *(int *)(puVar13 + 2) + 1;
      lVar10 = tpidr_el1;
      lVar12 = *(long *)(lVar16 + 0x1d8) + 0x18;
      goto LAB_ffffff80085c8140;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x58) = 0;
    if ((int)uVar11 == 0) goto LAB_ffffff80085c809c;
    FUN_ffffff80084c9b70(param_1);
  }
  if (lVar17 != 0) {
    puVar13 = (undefined8 *)sp_el0;
    *(int *)(puVar13 + 2) = *(int *)(puVar13 + 2) + 1;
    lVar12 = tpidr_el1;
    plVar1 = (long *)(*(long *)(lVar17 + 0x1f0) + 0x70 + lVar12);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *plVar1 = *plVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    iVar9 = *(int *)(puVar13 + 2);
    *(int *)(puVar13 + 2) = iVar9 + -1;
    if ((iVar9 + -1 == 0) && (((uint)*puVar13 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  puVar13 = (undefined8 *)sp_el0;
  *(int *)(puVar13 + 2) = *(int *)(puVar13 + 2) + 1;
  lVar10 = tpidr_el1;
  lVar12 = *(long *)(lVar16 + 0x1d0) + 0x70;
LAB_ffffff80085c8140:
  plVar1 = (long *)(lVar12 + lVar10);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar5) {
      *plVar1 = *plVar1 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  iVar9 = *(int *)(puVar13 + 2);
  *(int *)(puVar13 + 2) = iVar9 + -1;
  if ((iVar9 + -1 == 0) && (((uint)*puVar13 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  FUN_ffffff8008086d88();
  return;
}

