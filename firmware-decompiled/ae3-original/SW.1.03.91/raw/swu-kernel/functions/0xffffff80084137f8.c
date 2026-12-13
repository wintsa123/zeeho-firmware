// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80084137f8
// address: 0xffffff80084137f8
// body: available
// range: 0xffffff80084137f8-0xffffff8008413b6b inclusive
// range: 0xffffff8008413b70-0xffffff8008413c53 inclusive
// range: 0xffffff8008413c58-0xffffff8008413cf3 inclusive
// range: 0xffffff8008413cf8-0xffffff8008413d0b inclusive
// range: 0xffffff8008413d1c-0xffffff8008413d2b inclusive
// range: 0xffffff8008413d30-0xffffff8008413e4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084137f8(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined1 *puVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  long *plVar25;
  int iVar26;
  long *plVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  ulong uVar31;
  ulong local_28;
  ulong local_18;
  
  FUN_ffffff8008014090();
  uVar22 = *(ulong *)(param_2 + 200);
  if (*(char *)(uVar22 + 0xc4) == '\0') {
    FUN_ffffff8008681820(&DAT_ffffff8008a5da20);
  }
  lVar15 = *(long *)(uVar22 + 0xb8);
  if (*(char *)(lVar15 + 10) == '\0') {
    *(undefined8 *)(param_2 + -0x28) = *(undefined8 *)(lVar15 + 0x10);
    if (*(char *)(uVar22 + 0xc4) == '\0') {
      FUN_ffffff8008681908(&DAT_ffffff8008a5da20);
    }
    local_28 = 0xffffffffffffffed;
    goto LAB_ffffff8008413c30;
  }
  *(undefined8 *)(param_2 + -0x28) = *(undefined8 *)(lVar15 + 0x10);
  if (*(char *)(uVar22 + 0xc4) == '\0') {
    FUN_ffffff8008681908(&DAT_ffffff8008a5da20);
  }
  *(long *)(param_2 + -0x38) = param_1;
  *(undefined8 *)(param_2 + -0x30) = **(undefined8 **)(param_1 + 0x30);
  iVar14 = *(int *)(uVar22 + 0xc0);
  if (iVar14 == 0) {
    plVar25 = *(long **)(param_2 + -0x28);
    if ((int)plVar25[0xd] != 2) {
LAB_ffffff8008413d08:
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008413d0c);
      (*pcVar8)();
    }
    plVar27 = *(long **)(param_1 + 0x30);
    iVar14 = FUN_ffffff800826f530(1,plVar25 + 0x13);
    if (iVar14 != 0) goto LAB_ffffff8008413d08;
    iVar14 = FUN_ffffff8008402b08(plVar27,*(undefined2 *)((long)plVar25 + 0x114));
    local_28 = (ulong)iVar14;
    if (-1 < iVar14) {
      lVar15 = FUN_ffffff8008408d00(*(undefined8 *)(*plVar27 + 0x30),0x24000c0);
      plVar25[7] = lVar15;
      if (lVar15 != 0) {
        *(code **)(lVar15 + 0x30) = FUN_ffffff8008411d48;
        *(long **)(plVar25[7] + 0x38) = plVar25;
        plVar19 = (long *)plVar25[0x25];
        if (plVar19 != (long *)0x0) {
          lVar15 = *plVar19;
          while (lVar15 != 0) {
            lVar28 = *(long *)(*(undefined1 **)(lVar15 + 8) + 8);
            puVar7 = *(undefined1 **)(lVar15 + 8);
            iVar26 = iVar14;
            while (lVar28 != 0) {
              *puVar7 = (char)iVar26;
              iVar26 = iVar26 + 1;
              lVar28 = *(long *)(puVar7 + 0x18);
              puVar7 = puVar7 + 0x10;
            }
            plVar19 = plVar19 + 1;
            lVar15 = *plVar19;
          }
        }
        plVar19 = plVar25 + 0xc;
        *plVar25 = *plVar27;
        Hint_Prefetch(plVar19,2,0,1);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar19,0x10);
          if (bVar5) {
            *(int *)plVar19 = (int)*plVar19 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        iVar14 = *(int *)(uVar22 + 0xc0);
        goto LAB_ffffff8008413864;
      }
      local_28 = 0xfffffffffffffff4;
    }
  }
  else {
LAB_ffffff8008413864:
    *(int *)(uVar22 + 0xc0) = iVar14 + 1;
    *(undefined8 *)(param_2 + 8) = *(undefined8 *)(*(long *)(param_2 + -0x28) + 0x128);
    local_28 = uVar22;
  }
  if (0xfffffffffffff000 < local_28) {
LAB_ffffff8008413c30:
    return local_28 & 0xffffffff;
  }
  lVar29 = *(long *)(param_2 + -0x28);
  lVar28 = param_2 + -0x38;
  lVar15 = 0;
  iVar14 = *(int *)(lVar29 + 0xcc);
  iVar26 = *(int *)(lVar29 + 0xd0);
  iVar3 = *(int *)(lVar29 + 0xd4);
  if (iVar14 != 0) {
    lVar15 = (ulong)(iVar14 + 1) << 3;
  }
  lVar6 = (ulong)*(ushort *)(lVar29 + 0x118) * 0x30;
  lVar20 = 0;
  if (iVar26 != 0) {
    lVar20 = (ulong)(iVar26 + 1) << 3;
  }
  lVar15 = lVar15 + lVar6;
  lVar18 = 0;
  if (iVar3 != 0) {
    lVar18 = (ulong)(iVar3 + 1) << 3;
  }
  lVar20 = lVar20 + lVar15;
  uVar23 = (ulong)*(ushort *)(lVar29 + 0x116);
  lVar18 = lVar20 + lVar18;
  uVar22 = uVar23 * 2 + lVar18 + 7 & 0xfffffffffffffff8;
  if ((*(byte *)(*(long *)(param_1 + 0x30) + 0x38) & 1) == 0) {
    lVar30 = 7;
    uVar24 = uVar22;
    local_18 = uVar22;
  }
  else {
    lVar30 = uVar23 * 0xb8 + 7;
    uVar24 = uVar22 + uVar23 * 0x20;
    local_18 = uVar22 + uVar23 * 0x10;
  }
  uVar31 = uVar24 + lVar30 & 0xfffffffffffffff8;
  lVar21 = uVar31 + (ulong)*(uint *)(lVar29 + 0xdc) * 0x80;
  uVar17 = *(uint *)(lVar29 + 200);
  lVar30 = (ulong)*(uint *)(lVar29 + 0xe0) + lVar21;
  lVar1 = (ulong)*(uint *)(lVar29 + 0xe4) + lVar30;
  if (iVar3 == 0 && (iVar14 == 0 && iVar26 == 0)) {
    uVar23 = 0xfffffdf4;
    goto LAB_ffffff8008413c94;
  }
  lVar16 = FUN_ffffff8008150d68(lVar1 + (ulong)uVar17,0x24080c0);
  if (lVar16 == 0) {
    uVar23 = 0xfffffff4;
    goto LAB_ffffff8008413c94;
  }
  lVar2 = lVar16 + lVar1;
  *(ulong *)(lVar29 + 0xe8) = lVar16 + uVar31;
  *(long *)(lVar29 + 0xf0) = lVar16 + lVar21;
  lVar18 = lVar16 + lVar18;
  *(long *)(lVar29 + 0xf8) = lVar16 + lVar30;
  FUN_ffffff8008270300(lVar2,*(undefined8 *)(lVar29 + 0xc0),*(undefined4 *)(lVar29 + 200));
  FUN_ffffff8008270600(lVar18,0xff,uVar23 * 2);
  iVar9 = 0;
  if (*(short *)(lVar29 + 0x118) != 0) {
    do {
      lVar30 = (long)iVar9;
      iVar9 = iVar9 + 1;
      *(undefined1 *)(lVar16 + lVar30 * 0x30 + 0x28) = 0xff;
    } while (iVar9 < (int)(uint)*(ushort *)(lVar29 + 0x118));
  }
  *(long *)(param_2 + -8) = lVar18;
  uVar10 = 0;
  *(long *)(param_2 + -0x20) = lVar16;
  if (iVar14 != 0) {
    *(long *)(param_2 + 0x10) = lVar16 + lVar6;
    uVar10 = FUN_ffffff8008411440
                       (*(undefined4 *)(lVar29 + 0xcc),lVar2,uVar17,FUN_ffffff8008413e50,lVar28);
    if ((int)uVar10 < 0) {
      uVar23 = (ulong)uVar10;
      goto LAB_ffffff8008413c94;
    }
  }
  if (iVar26 == 0) {
    uVar11 = 0;
  }
  else {
    *(long *)(param_2 + 0x18) = lVar16 + lVar15;
    uVar11 = FUN_ffffff8008411440
                       (*(undefined4 *)(lVar29 + 0xd0),lVar16 + lVar1 + (int)uVar10,uVar17 - uVar10,
                        FUN_ffffff8008413e50,lVar28);
    if ((int)uVar11 < 0) {
      uVar23 = (ulong)uVar11;
      goto LAB_ffffff8008413c94;
    }
  }
  if (iVar3 == 0) {
    iVar14 = *(int *)(lVar29 + 0xcc);
    if (iVar26 == 0) {
      uVar12 = 0;
      iVar26 = 0;
    }
    else {
      iVar26 = 0;
      uVar12 = 0;
      iVar14 = iVar14 + *(int *)(lVar29 + 0xd0);
    }
  }
  else {
    *(long *)(param_2 + 0x20) = lVar16 + lVar20;
    uVar12 = FUN_ffffff8008411440
                       (*(undefined4 *)(lVar29 + 0xd4),
                        lVar16 + lVar1 + (int)uVar10 + (long)(int)uVar11,(uVar17 - uVar10) - uVar11,
                        FUN_ffffff8008413e50,lVar28);
    uVar23 = (ulong)uVar12;
    if ((int)uVar12 < 0) goto LAB_ffffff8008413c94;
    iVar14 = *(int *)(lVar29 + 0xcc);
    if (iVar26 != 0) {
      iVar14 = iVar14 + *(int *)(lVar29 + 0xd0);
    }
    iVar26 = *(int *)(lVar29 + 0xd4);
  }
  uVar13 = FUN_ffffff8008411440(iVar14 + iVar26,lVar2,uVar17,FUN_ffffff8008411f68,lVar28);
  if ((int)uVar13 < 0) {
LAB_ffffff8008413c90:
    uVar23 = (ulong)uVar13;
LAB_ffffff8008413c94:
    iVar14 = *(int *)(local_28 + 0xc0) + -1;
    *(int *)(local_28 + 0xc0) = iVar14;
    if (iVar14 == 0) {
      FUN_ffffff80084132e8(*(undefined8 *)(param_2 + -0x28));
      return uVar23;
    }
    return uVar23;
  }
  lVar15 = lVar16 + uVar22;
  *(long *)(param_2 + 0x38) = lVar15;
  if ((*(byte *)(*(long *)(param_1 + 0x30) + 0x38) & 1) != 0) {
    if (*(short *)(lVar29 + 0x116) != 0) {
      iVar14 = 0;
      while( true ) {
        lVar20 = (long)iVar14;
        lVar18 = uVar24 + (long)iVar14 * 0xb8;
        iVar26 = iVar14 << 4;
        iVar14 = iVar14 + 1;
        lVar6 = lVar16 + lVar18;
        *(long *)(lVar15 + lVar20 * 0x10 + 8) = lVar6;
        *(ulong *)(lVar16 + lVar18) = lVar16 + local_18 + (long)iVar26;
        *(long *)(lVar6 + 8) = lVar6 + 8;
        *(long *)(lVar6 + 0x10) = lVar6 + 8;
        if ((int)(uint)*(ushort *)(lVar29 + 0x116) <= iVar14) break;
        lVar15 = *(long *)(param_2 + 0x38);
      }
    }
    uVar13 = FUN_ffffff8008411690
                       (*(undefined4 *)(lVar29 + 0xd8),
                        lVar16 + lVar1 + (int)uVar10 + (long)(int)uVar12 + (long)(int)uVar11,
                        ((uVar17 - uVar10) - uVar11) - uVar12,FUN_ffffff8008411d78,lVar28);
    if ((int)uVar13 < 0) goto LAB_ffffff8008413c90;
    if ((*(byte *)(*(long *)(param_1 + 0x30) + 0x38) & 1) != 0) {
      uVar17 = (uint)*(ushort *)(lVar29 + 0x116);
      goto LAB_ffffff8008413c5c;
    }
  }
  uVar17 = 0;
LAB_ffffff8008413c5c:
  *(uint *)(param_2 + 0x40) = uVar17;
  FUN_ffffff8008411a10(lVar29,0);
  return 0;
}

