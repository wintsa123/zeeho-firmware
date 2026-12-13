// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085c9808
// address: 0xffffff80085c9808
// body: available
// range: 0xffffff80085c9808-0xffffff80085c9c43 inclusive
// range: 0xffffff80085c9c48-0xffffff80085c9c53 inclusive
// range: 0xffffff80085c9cc0-0xffffff80085c9d4b inclusive
// range: 0xffffff80085c9d50-0xffffff80085c9d73 inclusive
// range: 0xffffff80085c9d88-0xffffff80085c9d9b inclusive
// range: 0xffffff80085c9da0-0xffffff80085c9da7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085c9808(undefined8 *param_1,long param_2,uint param_3)

{
  long *plVar1;
  undefined8 uVar2;
  int iVar3;
  ushort uVar4;
  char cVar5;
  bool bVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  int local_a4;
  undefined8 local_a0 [10];
  undefined1 auStack_50 [80];
  
  FUN_ffffff8008014090();
  lVar16 = *(long *)(param_2 + 0x498);
  uVar4 = *(ushort *)(param_2 + 0x24c);
  iVar8 = ((uint)*(ushort *)(param_2 + 0x246) + (uint)*(ushort *)(param_2 + 0x24a) & 0xfffffff0) +
          0x10;
  lVar17 = *(long *)(lVar16 + 0xb30);
  puVar18 = param_1;
  if (param_3 == 0x84) {
    puVar18 = (undefined8 *)&DAT_ffffff800870c1c0;
  }
  FUN_ffffff8008086b80();
  if (*(long *)(param_2 + 0x2f0) != 0) {
    puVar15 = (undefined8 *)sp_el0;
    lVar14 = *(long *)(*(long *)(param_2 + 0x2f0) + 0x1f0);
    *(int *)(puVar15 + 2) = *(int *)(puVar15 + 2) + 1;
    lVar10 = tpidr_el1;
    plVar1 = (long *)(lVar14 + 0x28 + lVar10);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *plVar1 = *plVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    iVar3 = *(int *)(puVar15 + 2);
    *(int *)(puVar15 + 2) = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (((uint)*puVar15 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    puVar15 = (undefined8 *)sp_el0;
    *(int *)(puVar15 + 2) = *(int *)(puVar15 + 2) + 1;
    lVar10 = tpidr_el1;
    plVar1 = (long *)(lVar14 + 0x30 + lVar10);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *plVar1 = *plVar1 + 0x48;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    iVar3 = *(int *)(puVar15 + 2);
    *(int *)(puVar15 + 2) = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (((uint)*puVar15 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  puVar15 = (undefined8 *)sp_el0;
  lVar14 = *(long *)(lVar16 + 0x1d0);
  *(int *)(puVar15 + 2) = *(int *)(puVar15 + 2) + 1;
  lVar10 = tpidr_el1;
  plVar1 = (long *)(lVar14 + 0x28 + lVar10);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar6) {
      *plVar1 = *plVar1 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  iVar3 = *(int *)(puVar15 + 2);
  *(int *)(puVar15 + 2) = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (((uint)*puVar15 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  puVar15 = (undefined8 *)sp_el0;
  *(int *)(puVar15 + 2) = *(int *)(puVar15 + 2) + 1;
  lVar10 = tpidr_el1;
  plVar1 = (long *)(lVar14 + 0x30 + lVar10);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar6) {
      *plVar1 = *plVar1 + 0x48;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  iVar3 = *(int *)(puVar15 + 2);
  *(int *)(puVar15 + 2) = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (((uint)*puVar15 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  FUN_ffffff8008086d88();
  lVar10 = FUN_ffffff80084c5400(lVar17,iVar8 + (uint)uVar4 + 0x48,1,&local_a4);
  if (lVar10 == 0) {
    FUN_ffffff8008086b80();
    lVar17 = *(long *)(param_2 + 0x2f0);
    if (lVar17 != 0) {
      puVar18 = (undefined8 *)sp_el0;
      *(int *)(puVar18 + 2) = *(int *)(puVar18 + 2) + 1;
      lVar17 = *(long *)(lVar17 + 0x1f0);
LAB_ffffff80085c9cd8:
      lVar10 = tpidr_el1;
      plVar1 = (long *)(lVar17 + 0x70 + lVar10);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar6) {
          *plVar1 = *plVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      iVar8 = *(int *)(puVar18 + 2);
      *(int *)(puVar18 + 2) = iVar8 + -1;
      if ((iVar8 + -1 == 0) && (((uint)*puVar18 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
  }
  else {
    puVar15 = local_a0;
    *(undefined4 *)(lVar10 + 0x90) = 7;
    *(long *)(lVar10 + 200) = *(long *)(lVar10 + 200) + (long)iVar8;
    *(int *)(lVar10 + 0xb8) = *(int *)(lVar10 + 0xb8) + iVar8;
    iVar8 = FUN_ffffff80085ac490(param_2,puVar15,0x40);
    if (iVar8 != 0) {
      puVar15 = &DAT_ffffff800870c1e0;
    }
    *(long *)(lVar10 + 0x20) = param_2;
    *(undefined2 *)(lVar10 + 0xb0) = 0xdd86;
    *(short *)(lVar10 + 0xb4) =
         (short)*(undefined8 *)(lVar10 + 200) - (short)*(undefined8 *)(lVar10 + 0xc0);
    FUN_ffffff80084cdec8(lVar10,0x28);
    lVar14 = *(long *)(lVar10 + 0xc0);
    uVar4 = *(ushort *)(lVar10 + 0xb4);
    *(undefined4 *)(lVar14 + (ulong)uVar4) = 0x60;
    lVar14 = lVar14 + (ulong)uVar4;
    *(undefined1 *)(lVar14 + 6) = 0;
    *(undefined2 *)(lVar14 + 4) = 0x2000;
    lVar13 = 0;
    if ((1 << (ulong)(*(byte *)(lVar17 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
      lVar13 = *(long *)(lVar17 + 0x2a8);
    }
    *(char *)(lVar14 + 7) = (char)((long)((ulong)*(ushort *)(lVar13 + 0x38) << 0x30) >> 0x37);
    uVar2 = puVar15[1];
    *(undefined8 *)(lVar14 + 8) = *puVar15;
    *(undefined8 *)(lVar14 + 0x10) = uVar2;
    uVar2 = puVar18[1];
    *(undefined8 *)(lVar14 + 0x18) = *puVar18;
    *(undefined8 *)(lVar14 + 0x20) = uVar2;
    puVar11 = (undefined8 *)FUN_ffffff80084cdec8(lVar10,8);
    *puVar11 = 0x100000205003a;
    puVar11 = (undefined8 *)FUN_ffffff80084cdec8(lVar10,0x18);
    *puVar11 = 0;
    puVar11[1] = 0;
    puVar11[2] = 0;
    *(char *)puVar11 = (char)param_3;
    uVar2 = param_1[1];
    puVar11[1] = *param_1;
    puVar11[2] = uVar2;
    uVar9 = FUN_ffffff8008298de8(puVar11,0x18,0);
    uVar7 = FUN_ffffff80085de400(puVar15,puVar18,0x18,0x3a,uVar9);
    *(undefined2 *)((long)puVar11 + 2) = uVar7;
    FUN_ffffff8008086b80();
    lVar14 = *(long *)(lVar10 + 0xc0) + (ulong)*(ushort *)(lVar10 + 0xb4);
    lVar13 = *(long *)(*(long *)(lVar10 + 0x20) + 0x2f0);
    FUN_ffffff80085c77e0
              (lVar17,auStack_50,param_3 & 0xff,lVar14 + 8,lVar14 + 0x18,
               *(undefined4 *)(*(long *)(lVar10 + 0x20) + 0x128));
    uVar12 = FUN_ffffff80085b6e18(*(undefined8 *)(lVar10 + 0x20),auStack_50);
    if (uVar12 < 0xfffffffffffff001) {
      *(ulong *)(lVar10 + 0x58) = uVar12;
      local_a4 = (**(code **)((uVar12 & 0xfffffffffffffffe) + 0x58))(lVar16,lVar17,lVar10);
    }
    else {
      local_a4 = (int)uVar12;
      FUN_ffffff80084c9b70(lVar10);
    }
    if (local_a4 == 0) {
      if (lVar13 != 0) {
        plVar1 = (long *)(*(long *)(lVar13 + 0x200) + (long)(int)(param_3 + 0x100) * 8);
        Hint_Prefetch(plVar1,2,0,1);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar6) {
            *plVar1 = *plVar1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      plVar1 = (long *)(*(long *)(lVar16 + 0x1e0) + (long)(int)(param_3 + 0x100) * 8);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar6) {
          *plVar1 = *plVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (lVar13 != 0) {
        plVar1 = (long *)(*(long *)(lVar13 + 0x1f8) + 0x18);
        Hint_Prefetch(plVar1,2,0,1);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar6) {
            *plVar1 = *plVar1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      puVar18 = (undefined8 *)sp_el0;
      *(int *)(puVar18 + 2) = *(int *)(puVar18 + 2) + 1;
      lVar17 = tpidr_el1;
      lVar16 = *(long *)(lVar16 + 0x1d8) + 0x18;
      goto LAB_ffffff80085c9bf4;
    }
    if (lVar13 != 0) {
      puVar18 = (undefined8 *)sp_el0;
      *(int *)(puVar18 + 2) = *(int *)(puVar18 + 2) + 1;
      lVar17 = *(long *)(lVar13 + 0x1f0);
      goto LAB_ffffff80085c9cd8;
    }
  }
  puVar18 = (undefined8 *)sp_el0;
  *(int *)(puVar18 + 2) = *(int *)(puVar18 + 2) + 1;
  lVar17 = tpidr_el1;
  lVar16 = *(long *)(lVar16 + 0x1d0) + 0x70;
LAB_ffffff80085c9bf4:
  plVar1 = (long *)(lVar16 + lVar17);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar6) {
      *plVar1 = *plVar1 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  iVar8 = *(int *)(puVar18 + 2);
  *(int *)(puVar18 + 2) = iVar8 + -1;
  if ((iVar8 + -1 == 0) && (((uint)*puVar18 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  FUN_ffffff8008086d88();
  return;
}

