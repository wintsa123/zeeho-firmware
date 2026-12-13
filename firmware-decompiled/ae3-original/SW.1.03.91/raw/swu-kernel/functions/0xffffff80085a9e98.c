// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085a9e98
// address: 0xffffff80085a9e98
// body: available
// range: 0xffffff80085a9e98-0xffffff80085a9f8b inclusive
// range: 0xffffff80085a9f90-0xffffff80085aa06b inclusive
// range: 0xffffff80085aa070-0xffffff80085aa11b inclusive
// range: 0xffffff80085aa120-0xffffff80085aa13b inclusive
// range: 0xffffff80085aa140-0xffffff80085aa1e3 inclusive
// range: 0xffffff80085aa1e8-0xffffff80085aa2f3 inclusive
// range: 0xffffff80085aa2f8-0xffffff80085aa2fb inclusive
// range: 0xffffff80085aa300-0xffffff80085aa327 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80085a9e98(long param_1,long *param_2,int param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  undefined1 uVar10;
  int iVar11;
  long *plVar12;
  uint uVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  long *plVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  long local_20;
  int local_8;
  
  FUN_ffffff8008014090();
  iVar15 = (int)param_2[10];
  uVar14 = param_2[0xb];
  lVar7 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
  iVar11 = (int)param_2[9];
  uVar16 = param_2[10] & 0xffffffff;
  uVar19 = uVar14 & 0xffffffff;
  iVar18 = (int)uVar14;
  FUN_ffffff8008086b80();
  *(uint *)(param_2 + 8) = *(uint *)(lVar7 + 0x140) ^ *(uint *)(lVar7 + 0xb40);
  if (iVar11 < 0x100) {
    local_8 = iVar11;
    do {
      iVar15 = 0;
      local_20 = (long)local_8;
      for (plVar12 = *(long **)(*(long *)(lVar7 + 0x138) + local_20 * 8); plVar12 != (long *)0x0;
          plVar12 = (long *)*plVar12) {
        while( true ) {
          if (plVar12 == (long *)0x380) goto LAB_ffffff80085aa048;
          if (iVar15 < (int)uVar16) goto LAB_ffffff80085aa03c;
          lVar20 = plVar12[-0x12];
          uVar13 = (uint)uVar14;
          if (iVar11 < local_8 || (int)uVar16 < iVar15) {
            uVar13 = 0;
          }
          uVar14 = (ulong)uVar13;
          if (lVar20 == 0) break;
          lVar1 = lVar20 + 0xe8;
          FUN_ffffff8008683f08();
          if (param_3 == 1) {
            lVar20 = *(long *)(lVar20 + 0x18);
            if (lVar20 != 0) {
              uVar19 = 0;
              iVar5 = 1;
              do {
                iVar18 = (int)uVar19;
                if ((int)uVar13 <= iVar18) {
                  uVar2 = *(undefined4 *)(param_2[1] + 8);
                  uVar3 = *(undefined4 *)(*param_2 + 0x34);
                  iVar5 = *(int *)(**(long **)(lVar20 + 0x10) + 0x128);
                  uVar19 = FUN_ffffff80085ddc70(lVar20);
                  uVar10 = 200;
                  if ((uVar19 & 0x40) == 0) {
                    uVar10 = 0;
                  }
                  if (((*(int *)(param_1 + 0x7c) != 0) ||
                      (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) < 0x18)) ||
                     (piVar8 = (int *)FUN_ffffff800850eb20(param_1,uVar3,uVar2,0x3a,8,2),
                     piVar8 == (int *)0x0)) goto LAB_ffffff80085a9ff8;
                  *(undefined1 *)(piVar8 + 4) = 10;
                  *(undefined1 *)((long)piVar8 + 0x11) = 0x80;
                  *(undefined1 *)((long)piVar8 + 0x12) = 0x80;
                  *(undefined1 *)((long)piVar8 + 0x13) = uVar10;
                  piVar8[5] = iVar5;
                  iVar5 = FUN_ffffff8008298b38(param_1,7,0x10,lVar20);
                  if (iVar5 < 0) goto LAB_ffffff80085aa120;
                  iVar5 = 0;
                  iVar6 = FUN_ffffff80085a76e0
                                    (param_1,*(undefined8 *)(lVar20 + 0x88),
                                     *(undefined8 *)(lVar20 + 0x90),0xffffffff);
                  if (iVar6 < 0) goto LAB_ffffff80085aa120;
                  *piVar8 = ((int)*(undefined8 *)(param_1 + 0xc0) + *(int *)(param_1 + 0xb8)) -
                            (int)piVar8;
                }
                lVar20 = *(long *)(lVar20 + 0x18);
                uVar19 = (ulong)(iVar18 + 1);
              } while (lVar20 != 0);
              goto LAB_ffffff80085aa100;
            }
LAB_ffffff80085aa300:
            uVar19 = 0;
            FUN_ffffff80086842f0(lVar1);
            plVar12 = (long *)*plVar12;
          }
          else {
            if (param_3 == 0) {
              plVar17 = (long *)(lVar20 + 8);
              plVar9 = (long *)*plVar17;
              if (plVar17 == plVar9) goto LAB_ffffff80085aa300;
              iVar5 = 1;
              uVar19 = 0;
              do {
                iVar18 = (int)uVar19;
                if ((int)uVar13 <= iVar18) {
                  iVar5 = FUN_ffffff80085a7790
                                    (param_1,plVar9 + -0x18,*(undefined4 *)(*param_2 + 0x34),
                                     *(undefined4 *)(param_2[1] + 8),0x14,2);
                  if (iVar5 < 0) goto LAB_ffffff80085a9ff8;
                  iVar6 = (int)param_2[8];
                  if ((*(int *)((long)param_2 + 0x3c) != 0) &&
                     (*(int *)((long)param_2 + 0x3c) != iVar6)) {
                    *(ushort *)(*(long *)(param_1 + 200) + 6) =
                         *(ushort *)(*(long *)(param_1 + 200) + 6) | 0x10;
                    iVar6 = (int)param_2[8];
                  }
                  *(int *)((long)param_2 + 0x3c) = iVar6;
                }
                plVar9 = (long *)*plVar9;
                uVar19 = (ulong)(iVar18 + 1);
              } while (plVar17 != plVar9);
            }
            else {
              if (param_3 != 2) {
                uVar19 = 0;
                FUN_ffffff80086842f0(lVar1);
                plVar12 = (long *)*plVar12;
                goto joined_r0xffffff80085aa314;
              }
              lVar20 = *(long *)(lVar20 + 0xe0);
              if (lVar20 == 0) goto LAB_ffffff80085aa300;
              iVar5 = 1;
              uVar19 = 0;
              do {
                while (iVar18 = (int)uVar19, iVar18 < (int)uVar13) {
                  lVar20 = *(long *)(lVar20 + 0x20);
                  uVar19 = (ulong)(iVar18 + 1);
                  if (lVar20 == 0) goto LAB_ffffff80085aa100;
                }
                uVar2 = *(undefined4 *)(param_2[1] + 8);
                uVar3 = *(undefined4 *)(*param_2 + 0x34);
                iVar5 = *(int *)(**(long **)(lVar20 + 0x10) + 0x128);
                uVar19 = FUN_ffffff80085ddc70(lVar20);
                uVar10 = 200;
                if ((uVar19 & 0x40) == 0) {
                  uVar10 = 0;
                }
                if (((*(int *)(param_1 + 0x7c) != 0) ||
                    (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) < 0x18)) ||
                   (piVar8 = (int *)FUN_ffffff800850eb20(param_1,uVar3,uVar2,0x3e,8,2),
                   piVar8 == (int *)0x0)) goto LAB_ffffff80085a9ff8;
                *(undefined1 *)(piVar8 + 4) = 10;
                *(undefined1 *)((long)piVar8 + 0x11) = 0x80;
                *(undefined1 *)((long)piVar8 + 0x12) = 0x80;
                *(undefined1 *)((long)piVar8 + 0x13) = uVar10;
                piVar8[5] = iVar5;
                iVar5 = FUN_ffffff8008298b38(param_1,5,0x10,lVar20);
                if (iVar5 < 0) goto LAB_ffffff80085aa120;
                iVar5 = 0;
                iVar6 = FUN_ffffff80085a76e0
                                  (param_1,*(undefined8 *)(lVar20 + 0x30),
                                   *(undefined8 *)(lVar20 + 0x38),0xffffffff);
                if (iVar6 < 0) goto LAB_ffffff80085aa120;
                uVar19 = (ulong)(iVar18 + 1);
                *piVar8 = ((int)*(undefined8 *)(param_1 + 0xc0) + *(int *)(param_1 + 0xb8)) -
                          (int)piVar8;
                lVar20 = *(long *)(lVar20 + 0x20);
              } while (lVar20 != 0);
            }
LAB_ffffff80085aa100:
            iVar18 = (int)uVar19;
            FUN_ffffff80086842f0(lVar1);
            if (iVar5 < 0) goto LAB_ffffff80085aa000;
            plVar12 = (long *)*plVar12;
          }
joined_r0xffffff80085aa314:
          iVar15 = iVar15 + 1;
          if (plVar12 == (long *)0x0) goto LAB_ffffff80085aa048;
        }
        uVar19 = 0;
LAB_ffffff80085aa03c:
        iVar15 = iVar15 + 1;
      }
LAB_ffffff80085aa048:
      iVar18 = (int)uVar19;
      uVar16 = 0;
      local_8 = local_8 + 1;
    } while (local_8 != 0x100);
    local_20 = 0x100;
  }
  else {
    local_20 = (long)iVar11;
  }
LAB_ffffff80085aa000:
  FUN_ffffff8008086d88();
  param_2[0xb] = (long)iVar18;
  param_2[9] = local_20;
  param_2[10] = (long)iVar15;
  return *(undefined4 *)(param_1 + 0x78);
LAB_ffffff80085aa120:
  if (piVar8 < *(int **)(param_1 + 200)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80085aa2fc);
    (*pcVar4)();
  }
  FUN_ffffff80084cc680(param_1,(int)piVar8 - (int)*(int **)(param_1 + 200));
LAB_ffffff80085a9ff8:
  FUN_ffffff80086842f0(lVar1);
  goto LAB_ffffff80085aa000;
}

