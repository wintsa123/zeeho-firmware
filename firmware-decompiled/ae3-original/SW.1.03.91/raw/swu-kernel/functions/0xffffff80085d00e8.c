// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085d00e8
// address: 0xffffff80085d00e8
// body: available
// range: 0xffffff80085d00e8-0xffffff80085d03f3 inclusive
// range: 0xffffff80085d03f8-0xffffff80085d0483 inclusive
// range: 0xffffff80085d0488-0xffffff80085d04bb inclusive
// range: 0xffffff80085d04c0-0xffffff80085d0513 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085d00e8(long param_1,long param_2)

{
  int *piVar1;
  long *plVar2;
  byte bVar3;
  bool bVar4;
  undefined8 *puVar5;
  code *pcVar6;
  char cVar7;
  short sVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  lVar14 = 0;
  FUN_ffffff8008014090();
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar14 = *(long *)(param_1 + 0x2a8);
  }
  if (*(short *)(param_2 + 0xb0) == 8) {
    uVar12 = FUN_ffffff8008552288(param_1,param_2);
    return uVar12;
  }
  lVar13 = 0;
  if (*(short *)(lVar14 + 0x44) == 0) {
    cVar7 = *(char *)(param_1 + 0x12);
  }
  else {
    lVar13 = FUN_ffffff80084ca6c8(param_2,*(uint *)(param_1 + 0x150) & 0x2000 | 0x2080020);
    cVar7 = *(char *)(param_1 + 0x12);
  }
  if (cVar7 != '\x01') {
    bVar3 = *(byte *)(param_2 + 0x89) & 3;
    if ((((bVar3 == 1) || ((*(byte *)(param_2 + 0x8a) >> 2 & 1) != 0)) ||
        ((bVar3 == 3 &&
         (-1 < (int)(((uint)*(ushort *)(param_2 + 0x8c) - (int)*(undefined8 *)(param_2 + 200)) +
                    (int)*(undefined8 *)(param_2 + 0xc0)))))) ||
       (sVar8 = FUN_ffffff80084d2858(param_2), sVar8 == 0)) {
      if (*(char *)(param_1 + 0x12) == '\n') {
        if (param_1 == 0) goto LAB_ffffff80085d0224;
      }
      else if (*(int *)(param_1 + 0x84) != *(int *)(param_2 + 0x98)) {
        *(int *)(param_1 + 0x84) = *(int *)(param_2 + 0x98);
      }
      iVar9 = FUN_ffffff80085491c0(param_1,param_2);
      if (iVar9 == 0) goto LAB_ffffff80085d0294;
      FUN_ffffff80085d0008(param_1,param_2);
    }
    else {
      puVar5 = (undefined8 *)sp_el0;
      *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
      lVar14 = tpidr_el1;
      plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x180) + 0x78 + lVar14);
      do {
        cVar7 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar4) {
          *plVar2 = *plVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      iVar9 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar9 + -1;
      if ((iVar9 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      puVar5 = (undefined8 *)sp_el0;
      *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
      lVar14 = tpidr_el1;
      plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x180) + 0x68 + lVar14);
      do {
        cVar7 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar4) {
          *plVar2 = *plVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      iVar9 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar9 + -1;
      if ((iVar9 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
LAB_ffffff80085d0224:
    if (lVar13 != 0) {
      FUN_ffffff80084c9e18(lVar13);
    }
    FUN_ffffff80084c9b70(param_2);
    return 0;
  }
  lVar10 = *(long *)(param_1 + 0x110);
  if (*(int *)(param_1 + 0x84) != *(int *)(param_2 + 0x98)) {
    *(int *)(param_1 + 0x84) = *(int *)(param_2 + 0x98);
  }
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_2 + 0xa0);
  if ((lVar10 != 0) &&
     ((*(int *)(param_1 + 0x2c8) != *(int *)(param_2 + 0x94) ||
      (lVar11 = (**(code **)(*(long *)(lVar10 + 0x20) + 0x10))
                          (lVar10,*(undefined4 *)(lVar14 + 0x54)), lVar11 == 0)))) {
    FUN_ffffff80084ec600(lVar10);
    *(undefined8 *)(param_1 + 0x110) = 0;
  }
  FUN_ffffff8008548838
            (param_1,param_2,*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb2),
             *(undefined4 *)(param_2 + 0x78));
LAB_ffffff80085d0294:
  if (lVar13 == 0) {
    return 0;
  }
  lVar10 = lVar13;
  if ((*(int *)(lVar13 + 0x2c) == *(int *)(param_1 + 0x4e0)) &&
     ((0x480 >> (*(byte *)(param_1 + 0x12) & 0x1f) & 1U) == 0)) {
    if ((*(byte *)(lVar14 + 0x44) & 0xc) != 0) {
      *(undefined4 *)(lVar14 + 0x40) = *(undefined4 *)(lVar13 + 0x40);
    }
    if ((*(byte *)(lVar14 + 0x44) & 0x30) != 0) {
      *(ushort *)(lVar14 + 0x3a) =
           *(ushort *)(lVar14 + 0x3a) & 0x7f |
           (ushort)*(byte *)(*(long *)(lVar13 + 0xc0) + (ulong)*(ushort *)(lVar13 + 0xb4) + 7) << 7;
    }
    if ((*(byte *)(lVar14 + 0x45) & 0xc) != 0) {
      *(uint *)(lVar14 + 0x4c) =
           *(uint *)(*(long *)(lVar13 + 0xc0) + (ulong)*(ushort *)(lVar13 + 0xb4)) & 0xffffff0f;
    }
    if ((*(byte *)(lVar14 + 0x46) >> 2 & 1) != 0) {
      *(uint *)(lVar14 + 0x30) =
           *(uint *)(*(long *)(lVar13 + 0xc0) + (ulong)*(ushort *)(lVar13 + 0xb4)) & 0xffff0f00;
    }
    cVar7 = FUN_ffffff80085a00c8(param_1,lVar13,(undefined8 *)(lVar13 + 0x40));
    if (cVar7 == '\0') {
      FUN_ffffff80084c9e18(lVar13);
      plVar2 = (long *)(lVar14 + 0x78);
      Hint_Prefetch(plVar2,2,0,1);
      do {
        lVar10 = *plVar2;
        cVar7 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar4) {
          *plVar2 = 0;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
    }
    else {
      if (*(code **)(lVar13 + 0x60) == (code *)0x0) {
        if (*(long *)(lVar13 + 0x18) != 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085d0514);
          (*pcVar6)();
        }
      }
      else {
        (**(code **)(lVar13 + 0x60))(lVar13);
      }
      piVar1 = (int *)(param_1 + 0xc0);
      iVar9 = *(int *)(lVar13 + 0xd0);
      *(long *)(lVar13 + 0x18) = param_1;
      *(code **)(lVar13 + 0x60) = FUN_ffffff80084c4300;
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar7 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + iVar9;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) {
        *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) - *(int *)(lVar13 + 0xd0);
      }
      plVar2 = (long *)(lVar14 + 0x78);
      *(undefined8 *)(lVar13 + 0x28) = *(undefined8 *)(lVar13 + 0x40);
      *(undefined8 *)(lVar13 + 0x30) = *(undefined8 *)(lVar13 + 0x48);
      *(undefined4 *)(lVar13 + 0x38) = *(undefined4 *)(lVar13 + 0x50);
      Hint_Prefetch(plVar2,2,0,1);
      do {
        lVar10 = *plVar2;
        cVar7 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar4) {
          *plVar2 = lVar13;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
    }
  }
  FUN_ffffff80084c9b70(lVar10);
  return 0;
}

