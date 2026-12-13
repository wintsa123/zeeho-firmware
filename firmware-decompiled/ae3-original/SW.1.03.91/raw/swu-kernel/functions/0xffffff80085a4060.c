// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085a4060
// address: 0xffffff80085a4060
// body: available
// range: 0xffffff80085a4060-0xffffff80085a43ab inclusive
// range: 0xffffff80085a43b0-0xffffff80085a440f inclusive
// range: 0xffffff80085a4488-0xffffff80085a450b inclusive
// range: 0xffffff80085a4518-0xffffff80085a4713 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80085a4060
          (long param_1,long param_2,long param_3,undefined4 param_4,long param_5,uint param_6)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined4 uVar4;
  ushort uVar5;
  long lVar6;
  char cVar7;
  bool bVar8;
  undefined8 *puVar9;
  byte bVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  ushort uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  undefined1 local_49;
  undefined8 *local_48;
  undefined1 auStack_40 [12];
  int local_34;
  int local_28;
  
  FUN_ffffff8008014090();
  lVar16 = 0;
  lVar19 = *(long *)(param_1 + 0x30);
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar16 = *(long *)(param_1 + 0x2a8);
  }
  local_48 = (undefined8 *)(param_3 + 0x28);
  local_49 = *(undefined1 *)(param_3 + 0xe);
  uVar18 = *(ulong *)(param_2 + 0x58) & 0xfffffffffffffffe;
  uVar20 = *(uint *)(param_2 + 0x78);
  uVar13 = ((uint)*(ushort *)(*(long *)(uVar18 + 0x18) + 0x246) +
            (uint)*(ushort *)(*(long *)(uVar18 + 0x18) + 0x24a) & 0xfffffff0) + 0x38;
  if (param_5 == 0) {
    if (uVar13 <= (uint)((int)*(undefined8 *)(param_2 + 200) - (int)*(undefined8 *)(param_2 + 0xc0))
       ) goto LAB_ffffff80085a4124;
LAB_ffffff80085a44d0:
    lVar17 = FUN_ffffff80084ce3e0(param_2);
    if (lVar17 == 0) {
      lVar16 = *(long *)((*(ulong *)(param_2 + 0x58) & 0xfffffffffffffffe) + 0x158);
      if (lVar16 != 0) {
        puVar9 = (undefined8 *)sp_el0;
        *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
        lVar17 = tpidr_el1;
        plVar2 = (long *)(*(long *)(lVar16 + 0x1f0) + 0x70 + lVar17);
        do {
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar8) {
            *plVar2 = *plVar2 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        iVar1 = *(int *)(puVar9 + 2);
        *(int *)(puVar9 + 2) = iVar1 + -1;
        if ((iVar1 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      puVar9 = (undefined8 *)sp_el0;
      *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
      lVar16 = tpidr_el1;
      plVar2 = (long *)(*(long *)(lVar19 + 0x1d0) + 0x70 + lVar16);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar8) {
          *plVar2 = *plVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      iVar1 = *(int *)(puVar9 + 2);
      *(int *)(puVar9 + 2) = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      FUN_ffffff80084c9b70(param_2);
      return 0xffffff97;
    }
    if (*(long *)(param_2 + 0x18) != 0) {
      FUN_ffffff80084c4378();
    }
    FUN_ffffff80084c9e90(param_2);
    param_2 = lVar17;
    if (param_5 == 0) goto LAB_ffffff80085a4124;
    uVar15 = *(ushort *)(param_5 + 10);
    uVar5 = *(ushort *)(param_5 + 8);
    iVar1 = (uint)uVar5 + (uint)uVar15;
  }
  else {
    uVar15 = *(ushort *)(param_5 + 10);
    uVar5 = *(ushort *)(param_5 + 8);
    iVar1 = (uint)uVar15 + (uint)uVar5;
    lVar17 = param_2;
    if ((uint)((int)*(undefined8 *)(param_2 + 200) - (int)*(undefined8 *)(param_2 + 0xc0)) <
        uVar13 + iVar1) goto LAB_ffffff80085a44d0;
  }
  uVar20 = uVar20 + iVar1;
  if (uVar5 != 0) {
    FUN_ffffff80085d2d60(lVar17,param_5,&local_49);
    uVar15 = *(ushort *)(param_5 + 10);
  }
  param_2 = lVar17;
  if (uVar15 != 0) {
    FUN_ffffff80085d2940(lVar17,param_5,&local_49,&local_48);
  }
LAB_ffffff80085a4124:
  FUN_ffffff80084d0e60(param_2,0x28);
  lVar3 = *(long *)(param_2 + 0xc0);
  uVar21 = *(long *)(param_2 + 200) - lVar3;
  *(short *)(param_2 + 0xb4) = (short)uVar21;
  uVar21 = uVar21 & 0xffff;
  lVar17 = lVar3 + uVar21;
  if ((lVar16 == 0) ||
     (lVar6 = (ulong)*(ushort *)(lVar16 + 0x38) << 0x30, uVar11 = (undefined1)(lVar6 >> 0x37),
     (int)(lVar6 >> 0x37) < 0)) {
    uVar11 = FUN_ffffff80085def88(uVar18);
  }
  uVar13 = *(uint *)(param_3 + 0x48);
  bVar10 = *(byte *)(lVar16 + 0x47) >> 3 & 1;
  if ((*(byte *)(lVar16 + 0x47) >> 4 & 1) == 0) {
    bVar10 = FUN_ffffff80085a4010(lVar19);
  }
  uVar13 = uVar13 & 0xffff0f00;
  if (uVar13 == 0) {
    if ((*(int *)(lVar19 + 0x6d0) == 0) || (bVar10 < (*(int *)(lVar19 + 0x6d0) != 3))) {
      uVar13 = 0;
      uVar12 = param_6 << 0x14 | 0x60000000;
    }
    else {
      if ((*(byte *)(param_2 + 0x89) & 0x18) == 0) {
        uVar13 = FUN_ffffff80084d7fa0(param_3,auStack_40);
        *(uint *)(param_2 + 0x98) = uVar13;
        *(byte *)(param_2 + 0x89) =
             *(byte *)(param_2 + 0x89) & 0xf0 |
             *(byte *)(param_2 + 0x89) & 7 | (local_28 != 0 || local_34 != 0) << 3 | 0x10;
      }
      else {
        uVar13 = *(uint *)(param_2 + 0x98);
      }
      uVar12 = uVar13 >> 0x10 & 0xffff0f00 | uVar13 << 0x10;
      uVar13 = uVar12 | 0x800;
      if (*(int *)(lVar19 + 0x6ec) == 0) {
        uVar13 = uVar12;
      }
      uVar12 = param_6 << 0x14 | 0x60000000;
    }
  }
  else {
    uVar12 = param_6 << 0x14 | 0x60000000;
  }
  *(uint *)(lVar3 + uVar21) = uVar13 | uVar12 >> 0x18 | (param_6 & 0xf) << 0xc;
  *(undefined1 *)(lVar17 + 7) = uVar11;
  *(ushort *)(lVar17 + 4) = (ushort)(uVar20 >> 8) & 0xff | (ushort)((uVar20 & 0xff00ff) << 8);
  *(undefined1 *)(lVar17 + 6) = local_49;
  uVar14 = *(undefined8 *)(param_3 + 0x40);
  *(undefined8 *)(lVar17 + 8) = *(undefined8 *)(param_3 + 0x38);
  *(undefined8 *)(lVar17 + 0x10) = uVar14;
  uVar14 = local_48[1];
  *(undefined8 *)(lVar17 + 0x18) = *local_48;
  *(undefined8 *)(lVar17 + 0x20) = uVar14;
  *(undefined2 *)(param_2 + 0xb0) = 0xdd86;
  uVar4 = *(undefined4 *)(param_1 + 0x1bc);
  *(undefined4 *)(param_2 + 0xa4) = param_4;
  *(undefined4 *)(param_2 + 0x90) = uVar4;
  uVar13 = (**(code **)(*(long *)(uVar18 + 0x20) + 0x20))(uVar18);
  if (((uVar13 < *(uint *)(param_2 + 0x78)) && ((*(byte *)(param_2 + 0x88) >> 3 & 1) == 0)) &&
     (*(short *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc) + 2) == 0)) {
    *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)(uVar18 + 0x18);
    FUN_ffffff80085d3ce0(param_1,0x5a,param_3,uVar13);
    lVar16 = *(long *)((*(ulong *)(param_2 + 0x58) & 0xfffffffffffffffe) + 0x158);
    if (lVar16 != 0) {
      puVar9 = (undefined8 *)sp_el0;
      *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
      lVar17 = tpidr_el1;
      plVar2 = (long *)(*(long *)(lVar16 + 0x1f0) + 0xa8 + lVar17);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar8) {
          *plVar2 = *plVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      iVar1 = *(int *)(puVar9 + 2);
      *(int *)(puVar9 + 2) = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    puVar9 = (undefined8 *)sp_el0;
    *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
    lVar16 = tpidr_el1;
    plVar2 = (long *)(*(long *)(lVar19 + 0x1d0) + 0xa8 + lVar16);
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar8) {
        *plVar2 = *plVar2 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    iVar1 = *(int *)(puVar9 + 2);
    *(int *)(puVar9 + 2) = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    FUN_ffffff80084c9b70(param_2);
    uVar14 = 0xffffffa6;
  }
  else {
    lVar16 = *(long *)((*(ulong *)(param_2 + 0x58) & 0xfffffffffffffffe) + 0x158);
    if (lVar16 != 0) {
      puVar9 = (undefined8 *)sp_el0;
      lVar17 = *(long *)(lVar16 + 0x1f0);
      *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
      lVar16 = tpidr_el1;
      plVar2 = (long *)(lVar17 + 0x28 + lVar16);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar8) {
          *plVar2 = *plVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      iVar1 = *(int *)(puVar9 + 2);
      *(int *)(puVar9 + 2) = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      puVar9 = (undefined8 *)sp_el0;
      *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
      lVar16 = tpidr_el1;
      uVar13 = *(uint *)(param_2 + 0x78);
      plVar2 = (long *)(lVar17 + 0x30 + lVar16);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar8) {
          *plVar2 = *plVar2 + (ulong)uVar13;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      iVar1 = *(int *)(puVar9 + 2);
      *(int *)(puVar9 + 2) = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    puVar9 = (undefined8 *)sp_el0;
    lVar17 = *(long *)(lVar19 + 0x1d0);
    *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
    lVar16 = tpidr_el1;
    plVar2 = (long *)(lVar17 + 0x28 + lVar16);
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar8) {
        *plVar2 = *plVar2 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    iVar1 = *(int *)(puVar9 + 2);
    *(int *)(puVar9 + 2) = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    puVar9 = (undefined8 *)sp_el0;
    *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
    lVar16 = tpidr_el1;
    uVar13 = *(uint *)(param_2 + 0x78);
    plVar2 = (long *)(lVar17 + 0x30 + lVar16);
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar8) {
        *plVar2 = *plVar2 + (ulong)uVar13;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    iVar1 = *(int *)(puVar9 + 2);
    *(int *)(puVar9 + 2) = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    if (param_2 == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = (**(code **)((*(ulong *)(param_2 + 0x58) & 0xfffffffffffffffe) + 0x58))
                         (lVar19,param_1,param_2);
    }
  }
  return uVar14;
}

