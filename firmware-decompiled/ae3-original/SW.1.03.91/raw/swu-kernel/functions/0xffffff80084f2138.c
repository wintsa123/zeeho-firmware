// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084f2138
// address: 0xffffff80084f2138
// body: available
// range: 0xffffff80084f2138-0xffffff80084f232b inclusive
// range: 0xffffff80084f2330-0xffffff80084f23bb inclusive
// range: 0xffffff80084f23c0-0xffffff80084f241b inclusive
// range: 0xffffff80084f2420-0xffffff80084f2533 inclusive
// range: 0xffffff80084f2538-0xffffff80084f25bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80084f2138(long param_1,long *param_2)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  long *plVar11;
  long *plVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  uint uVar21;
  int iVar22;
  uint *puVar23;
  long lVar24;
  undefined4 local_9c;
  long local_68;
  undefined1 auStack_58 [64];
  short *local_18;
  short *local_10;
  
  bVar5 = false;
  FUN_ffffff8008014090();
  piVar10 = (int *)param_2[1];
  bVar1 = *(byte *)(piVar10 + 4);
  if (0xb < *piVar10 - 0x10U) {
    bVar5 = *(char *)((long)piVar10 + 0x1a) == '\b';
  }
  lVar3 = param_2[9];
  lVar14 = 0;
  while( true ) {
    iVar13 = (int)lVar14;
    puVar23 = (uint *)(&DAT_ffffff80089c07f8)[lVar14];
    if (((int)lVar3 <= iVar13 && puVar23 != (uint *)0x0) &&
       ((bVar1 == 0 || ((uint)bVar1 == *puVar23)))) break;
LAB_ffffff80084f21e0:
    lVar14 = lVar14 + 1;
    if (lVar14 == 3) {
LAB_ffffff80084f21ec:
      param_2[9] = lVar14;
      return *(undefined4 *)(param_1 + 0x78);
    }
  }
  if ((int)lVar3 < iVar13) {
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
  }
  if (bVar5) {
    iVar22 = (int)param_2[0xd];
    lVar24 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
    uVar17 = param_2[0xc] & 0xffffffff;
    uVar15 = (uint)param_2[0xc];
    uVar19 = param_2[0xd] & 0xffffffff;
    FUN_ffffff8008683f08();
    uVar21 = uVar15;
    if ((int)uVar15 < 0x10) {
      do {
        iVar8 = (int)uVar17;
        local_68 = (long)iVar8;
        iVar22 = 0;
        plVar12 = *(long **)(*(long *)(puVar23 + 0x74) + local_68 * 8);
        uVar21 = (uint)uVar19;
        if ((int)uVar15 < iVar8) {
          uVar21 = 0;
        }
        uVar19 = (ulong)uVar21;
        for (; plVar12 != (long *)0x0; plVar12 = (long *)*plVar12) {
          while (lVar24 == plVar12[1]) {
            if ((int)uVar21 <= iVar22) {
              if (((*(int *)(param_1 + 0x7c) == 0) &&
                  (0x1b < *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8))) &&
                 (piVar10 = (int *)FUN_ffffff800850eb20
                                             (param_1,*(undefined4 *)(*param_2 + 0x34),
                                              *(undefined4 *)(param_2[1] + 8),0x1c,0xc,2),
                 piVar10 != (int *)0x0)) {
                *(char *)(piVar10 + 4) = (char)*puVar23;
                *(undefined1 *)((long)piVar10 + 0x11) = 0;
                *(undefined2 *)((long)piVar10 + 0x12) = 0;
                bVar2 = *(byte *)(plVar12 + 3);
                *(undefined1 *)((long)piVar10 + 0x1b) = 1;
                *(byte *)((long)piVar10 + 0x1a) = bVar2 | 8;
                if (plVar12[2] == 0) {
                  iVar7 = 0;
                }
                else {
                  iVar7 = *(int *)(plVar12[2] + 0x128);
                }
                piVar10[5] = iVar7;
                *(undefined2 *)(piVar10 + 6) = 0;
                iVar7 = FUN_ffffff8008298b38(param_1,1,puVar23[2],(long)plVar12 + 0x19);
                if (iVar7 == 0) {
                  *piVar10 = ((int)*(undefined8 *)(param_1 + 0xc0) + *(int *)(param_1 + 0xb8)) -
                             (int)piVar10;
                  goto LAB_ffffff80084f23e0;
                }
                if (piVar10 < *(int **)(param_1 + 200)) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f2534);
                  (*pcVar4)();
                }
                FUN_ffffff80084cc680(param_1,(int)piVar10 - (int)*(int **)(param_1 + 200));
              }
              iVar8 = -1;
              FUN_ffffff80086842f0(puVar23 + 0x6d);
              goto LAB_ffffff80084f2408;
            }
LAB_ffffff80084f23e0:
            iVar22 = iVar22 + 1;
            plVar12 = (long *)*plVar12;
            if (plVar12 == (long *)0x0) goto LAB_ffffff80084f23e8;
          }
        }
LAB_ffffff80084f23e8:
        uVar21 = iVar8 + 1;
        uVar17 = (ulong)uVar21;
      } while (uVar21 != 0x10);
    }
    FUN_ffffff80086842f0(puVar23 + 0x6d);
    iVar8 = *(int *)(param_1 + 0x78);
    local_68 = (long)(int)uVar21;
LAB_ffffff80084f2408:
    param_2[0xc] = local_68;
    param_2[0xd] = (long)iVar22;
joined_r0xffffff80084f2414:
    if (-1 < iVar8) goto LAB_ffffff80084f21e0;
  }
  else {
    uVar17 = param_2[10];
    uVar21 = *(uint *)param_2[1];
    uVar15 = (uint)uVar17;
    uVar19 = param_2[0xb] & 0xffffffff;
    lVar24 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
    iVar22 = (int)param_2[0xb];
    if ((uVar21 < 0x1c) ||
       (iVar8 = FUN_ffffff8008298710(auStack_58,10,(uint *)param_2[1] + 7,uVar21 - 0x1c,0),
       iVar8 != 0)) {
LAB_ffffff80084f2248:
      iVar8 = 0;
      iVar7 = 0;
      local_9c = 2;
LAB_ffffff80084f2258:
      lVar20 = sp_el0;
      *(int *)(lVar20 + 0x10) = *(int *)(lVar20 + 0x10) + 0x200;
      plVar12 = *(long **)(puVar23 + 0x72);
      uVar21 = *(uint *)(plVar12 + 1);
      if ((int)uVar15 < 1 << (ulong)(uVar21 & 0x1f)) {
        do {
          iVar16 = (int)uVar17;
          lVar20 = (long)iVar16;
          iVar22 = 0;
          plVar11 = *(long **)(*plVar12 + lVar20 * 8);
          uVar18 = (uint)uVar19;
          if ((int)uVar15 < iVar16) {
            uVar18 = 0;
          }
          uVar19 = (ulong)uVar18;
          if (plVar11 != (long *)0x0) {
            do {
              while (((lVar24 == *(long *)(plVar11[0x29] + 0x498) &&
                      ((iVar8 == 0 || (iVar8 == *(int *)(plVar11[0x29] + 0x128))))) &&
                     ((iVar7 == 0 ||
                      ((lVar9 = FUN_ffffff80084da4b8(), lVar9 != 0 &&
                       (iVar7 == *(int *)(lVar9 + 0x128)))))))) {
                if (((int)uVar18 <= iVar22) &&
                   (iVar6 = FUN_ffffff80084ecff0
                                      (param_1,plVar11,*(undefined4 *)(*param_2 + 0x34),
                                       *(undefined4 *)(param_2[1] + 8),0x1c,local_9c), iVar6 < 0)) {
                  iVar8 = -1;
                  goto LAB_ffffff80084f2308;
                }
                plVar11 = (long *)*plVar11;
                iVar22 = iVar22 + 1;
                if (plVar11 == (long *)0x0) goto LAB_ffffff80084f22e8;
              }
              plVar11 = (long *)*plVar11;
            } while (plVar11 != (long *)0x0);
LAB_ffffff80084f22e8:
            uVar21 = *(uint *)(plVar12 + 1);
          }
          uVar18 = iVar16 + 1;
          uVar17 = (ulong)uVar18;
        } while ((int)uVar18 < 1 << (ulong)(uVar21 & 0x1f));
      }
      else {
        uVar18 = uVar15;
      }
      iVar8 = *(int *)(param_1 + 0x78);
      lVar20 = (long)(int)uVar18;
LAB_ffffff80084f2308:
      FUN_ffffff8008026538(0xffffff80084f2308,0x200);
      param_2[10] = lVar20;
      param_2[0xb] = (long)iVar22;
      goto joined_r0xffffff80084f2414;
    }
    if (local_18 == (short *)0x0) {
      iVar8 = 0;
      if (local_10 == (short *)0x0) goto LAB_ffffff80084f2248;
LAB_ffffff80084f257c:
      if (*local_10 == 8) {
        iVar7 = *(int *)(local_10 + 2);
        goto LAB_ffffff80084f258c;
      }
    }
    else if (*local_18 == 8) {
      iVar8 = *(int *)(local_18 + 2);
      if (local_10 != (short *)0x0) goto LAB_ffffff80084f257c;
      iVar7 = 0;
LAB_ffffff80084f258c:
      local_9c = 0x22;
      if (iVar7 == 0 && iVar8 == 0) goto LAB_ffffff80084f2248;
      goto LAB_ffffff80084f2258;
    }
  }
  lVar14 = (long)iVar13;
  goto LAB_ffffff80084f21ec;
}

