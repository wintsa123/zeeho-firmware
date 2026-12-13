// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084cfab8
// address: 0xffffff80084cfab8
// body: available
// range: 0xffffff80084cfab8-0xffffff80084cfe13 inclusive
// range: 0xffffff80084cfe18-0xffffff80084cff03 inclusive
// range: 0xffffff80084cff08-0xffffff80084cff73 inclusive
// range: 0xffffff80084cff78-0xffffff80084cffd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084cfab8(long param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  long lVar2;
  int *piVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  byte bVar7;
  char cVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  char *pcVar15;
  long *plVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  long *plVar21;
  long *plVar22;
  uint uVar23;
  
  FUN_ffffff8008014090();
  uVar23 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  if (param_2 < uVar23) {
    uVar5 = param_3 | 0x2000;
    if (-1 < *(char *)(param_1 + 0x86)) {
      uVar5 = param_3;
    }
    lVar12 = FUN_ffffff80084cc7a0
                       ((long)(int)(*(int *)(param_1 + 0xbc) + 0x7fU & 0xffffff80) + 0x180,uVar5,0);
    if (lVar12 == 0) {
      return 0xfffffff4;
    }
    iVar10 = FUN_ffffff800814c338();
    FUN_ffffff8008270300(lVar12,*(long *)(param_1 + 200) + (long)(int)param_2,uVar23 - param_2);
    *(uint *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) - param_2;
    FUN_ffffff8008270300
              (lVar12 + (iVar10 + -0x180),
               *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc),
               (ulong)*(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc)) * 0x10
               + 0x30);
    if (((*(byte *)(param_1 + 0x86) & 1) == 0) ||
       (pcVar15 = (char *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc)),
       (*(uint *)(pcVar15 + 0x20) & 0xffff) == 1)) {
      FUN_ffffff80084c9b28(param_1);
    }
    else {
      if (((byte)pcVar15[1] >> 3 & 1) != 0) {
        iVar11 = FUN_ffffff80084ca408(param_1,uVar5);
        if (iVar11 != 0) goto LAB_ffffff80084cff88;
        pcVar15 = (char *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
      }
      iVar11 = 0;
      if (*pcVar15 != '\0') {
        do {
          uVar18 = *(ulong *)(*(long *)(pcVar15 + (long)iVar11 * 0x10 + 0x30) + 0x20);
          lVar2 = *(long *)(pcVar15 + (long)iVar11 * 0x10 + 0x30);
          if ((uVar18 & 1) != 0) {
            lVar2 = uVar18 - 1;
          }
          piVar3 = (int *)(lVar2 + 0x1c);
          Hint_Prefetch(piVar3,2,0,1);
          do {
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar9) {
              *piVar3 = *piVar3 + 1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          iVar11 = iVar11 + 1;
          pcVar15 = (char *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
        } while (iVar11 < (int)(uint)*(byte *)(*(long *)(param_1 + 0xc0) +
                                              (ulong)*(uint *)(param_1 + 0xbc)));
      }
      for (plVar14 = *(long **)(pcVar15 + 8); plVar14 != (long *)0x0; plVar14 = (long *)*plVar14) {
        piVar3 = (int *)((long)plVar14 + 0xd4);
        Hint_Prefetch(piVar3,2,0,1);
        do {
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar9) {
            *piVar3 = *piVar3 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
      }
      FUN_ffffff80084c9cc8(param_1);
    }
    *(long *)(param_1 + 0xc0) = lVar12;
    *(long *)(param_1 + 200) = lVar12;
    *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
    *(int *)(param_1 + 0xbc) = iVar10 + -0x180;
    *(byte *)(param_1 + 0x86) = *(byte *)(param_1 + 0x86) & 0xdf;
    FUN_ffffff80084c8f70(param_1,0);
    *(undefined2 *)(param_1 + 0x82) = 0;
    *(byte *)(param_1 + 0x86) = *(byte *)(param_1 + 0x86) & 0xfc;
    *(undefined4 *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 0x20) = 1;
    return 0;
  }
  uVar5 = param_3 | 0x2000;
  if (-1 < *(char *)(param_1 + 0x86)) {
    uVar5 = param_3;
  }
  bVar7 = *(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
  lVar12 = FUN_ffffff80084cc7a0
                     ((long)(int)(*(uint *)(param_1 + 0xbc) + 0x7f & 0xffffff80) + 0x180,uVar5,0);
  if (lVar12 == 0) {
    return 0xfffffff4;
  }
  iVar10 = FUN_ffffff800814c338();
  iVar10 = iVar10 + -0x180;
  lVar2 = lVar12 + iVar10;
  FUN_ffffff8008270300
            (lVar2,*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc),
             (ulong)*(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc)) * 0x10 +
             0x30);
  if (((*(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 1) >> 3 & 1) != 0)
     && (iVar11 = FUN_ffffff80084ca408(param_1,uVar5), iVar11 != 0)) {
LAB_ffffff80084cff88:
    FUN_ffffff8008151e68(lVar12);
    return 0xfffffff4;
  }
  iVar11 = 0;
  uVar19 = 0;
  uVar20 = (uint)bVar7;
  uVar17 = uVar23;
  if (uVar20 == 0) {
    *(undefined1 *)(lVar12 + iVar10) = 0;
    plVar14 = *(long **)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 8);
    if (plVar14 != (long *)0x0) goto LAB_ffffff80084cfc3c;
  }
  else {
    do {
      lVar13 = lVar2 + (long)iVar11 * 0x10;
      puVar4 = (undefined8 *)
               (*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) +
               ((long)(int)uVar19 + 3) * 0x10);
      uVar23 = uVar17 + *(int *)((long)puVar4 + 0xc);
      if (param_2 < uVar23) {
        uVar6 = puVar4[1];
        *(undefined8 *)(lVar13 + 0x30) = *puVar4;
        *(undefined8 *)(lVar13 + 0x38) = uVar6;
        if (uVar17 < param_2) {
          *(uint *)(lVar2 + 0x38) = *(int *)(lVar2 + 0x38) + (param_2 - uVar17);
          *(uint *)(lVar2 + 0x3c) = *(int *)(lVar2 + 0x3c) - (param_2 - uVar17);
        }
        lVar13 = *(long *)(*(long *)(param_1 + 0xc0) + ((long)(int)uVar19 + 3) * 0x10 +
                          (ulong)*(uint *)(param_1 + 0xbc));
        uVar18 = *(ulong *)(lVar13 + 0x20);
        if ((uVar18 & 1) != 0) {
          lVar13 = uVar18 - 1;
        }
        piVar3 = (int *)(lVar13 + 0x1c);
        Hint_Prefetch(piVar3,2,0,1);
        do {
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar9) {
            *piVar3 = *piVar3 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        iVar11 = iVar11 + 1;
      }
      uVar19 = uVar19 + 1;
      uVar17 = uVar23;
    } while (uVar20 != uVar19);
    *(char *)(lVar12 + iVar10) = (char)iVar11;
    for (plVar14 = *(long **)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 8);
        plVar14 != (long *)0x0; plVar14 = (long *)*plVar14) {
LAB_ffffff80084cfc3c:
      piVar3 = (int *)((long)plVar14 + 0xd4);
      Hint_Prefetch(piVar3,2,0,1);
      do {
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar9) {
          *piVar3 = *piVar3 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
    }
    if (iVar11 != 0) goto LAB_ffffff80084cfc60;
  }
  plVar14 = *(long **)(lVar2 + 8);
  uVar23 = param_2 - uVar23;
  if (plVar14 == (long *)0x0) {
LAB_ffffff80084cffc8:
    FUN_ffffff80080fcfec(&DAT_ffffff80087e35e0,uVar23);
  }
  else if (uVar23 < *(uint *)(plVar14 + 0xf)) {
    plVar16 = plVar14;
LAB_ffffff80084cff34:
    if (*(int *)((long)plVar16 + 0xd4) == 1) {
      plVar22 = (long *)0x0;
      plVar21 = plVar16;
    }
    else {
      plVar22 = (long *)FUN_ffffff80084ca6c8(plVar16,uVar5);
      if (plVar22 == (long *)0x0) goto LAB_ffffff80084cfc60;
      plVar21 = (long *)*plVar16;
      plVar16 = plVar22;
    }
    iVar11 = FUN_ffffff80084cfab8(plVar16,uVar23,uVar5);
    if (-1 < iVar11) goto LAB_ffffff80084cff14;
    FUN_ffffff80084c9b70(plVar22);
  }
  else {
    lVar13 = *plVar14;
    plVar21 = (long *)lVar13;
    for (uVar23 = uVar23 - *(uint *)(plVar14 + 0xf); uVar23 != 0; uVar23 = uVar23 - *puVar1) {
      if (plVar21 == (long *)0x0) goto LAB_ffffff80084cffc8;
      puVar1 = (uint *)(plVar21 + 0xf);
      plVar16 = plVar21;
      if (uVar23 < *puVar1) goto LAB_ffffff80084cff34;
      plVar21 = (long *)*plVar21;
    }
    plVar22 = (long *)0x0;
    if (plVar14 != plVar21) {
      while( true ) {
        *(long *)(lVar2 + 8) = lVar13;
        FUN_ffffff80084c9b70();
LAB_ffffff80084cff14:
        if (*(long **)(lVar2 + 8) == plVar21) break;
        lVar13 = **(long **)(lVar2 + 8);
      }
      if (plVar22 != (long *)0x0) {
        *plVar22 = (long)plVar21;
        *(long **)(lVar2 + 8) = plVar22;
      }
    }
  }
LAB_ffffff80084cfc60:
  FUN_ffffff80084c9cc8(param_1);
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(int *)(param_1 + 0xbc) = iVar10;
  *(long *)(param_1 + 0xc0) = lVar12;
  *(long *)(param_1 + 200) = lVar12;
  *(byte *)(param_1 + 0x86) = *(byte *)(param_1 + 0x86) & 0xdf;
  FUN_ffffff80084c8f70(param_1,0);
  *(undefined2 *)(param_1 + 0x82) = 0;
  iVar10 = *(int *)(param_1 + 0x78) - param_2;
  *(int *)(param_1 + 0x78) = iVar10;
  *(int *)(param_1 + 0x7c) = iVar10;
  *(byte *)(param_1 + 0x86) = *(byte *)(param_1 + 0x86) & 0xfc;
  *(undefined4 *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 0x20) = 1;
  return 0;
}

