// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085a4ff0
// address: 0xffffff80085a4ff0
// body: available
// range: 0xffffff80085a4ff0-0xffffff80085a511b inclusive
// range: 0xffffff80085a5120-0xffffff80085a5263 inclusive
// range: 0xffffff80085a5268-0xffffff80085a528b inclusive
// range: 0xffffff80085a5290-0xffffff80085a5713 inclusive
// range: 0xffffff80085a5718-0xffffff80085a572b inclusive
// range: 0xffffff80085a5730-0xffffff80085a5c9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085a4ff0(long param_1,undefined8 param_2,long *param_3,code *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  ushort uVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  code *pcVar11;
  ushort uVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  ulong uVar20;
  long *plVar21;
  long lVar22;
  long *plVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  uint uVar28;
  long lVar29;
  long lVar30;
  ushort local_20;
  undefined1 *local_8;
  
  FUN_ffffff8008014090();
  uVar27 = param_3[0xb];
  if (param_3[3] == 0) {
LAB_ffffff80085a506c:
    lVar30 = 0;
  }
  else {
    puVar9 = (undefined8 *)sp_el0;
    *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
    lVar30 = tpidr_el1;
    iVar17 = *(int *)(&DAT_ffffff8008982b60 + lVar30);
    iVar13 = *(int *)(puVar9 + 2);
    *(int *)(puVar9 + 2) = iVar13 + -1;
    if ((iVar13 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
      FUN_ffffff8008680010();
    }
    if ((iVar17 != 0) || ((1 << (ulong)(*(byte *)(param_3[3] + 0x12) & 0x1f) & 0xffffefbfU) == 0))
    goto LAB_ffffff80085a506c;
    lVar30 = *(long *)(param_3[3] + 0x2a8);
  }
  iVar13 = FUN_ffffff80085dea10(param_3,&local_8);
  puVar10 = local_8;
  if (iVar13 < 0) goto LAB_ffffff80085a5194;
  uVar5 = *(ushort *)((long)param_3 + 0xb4);
  lVar29 = param_3[0x18];
  uVar4 = *local_8;
  if (param_3[3] == 0) {
LAB_ffffff80085a50e0:
    uVar20 = (**(code **)(*(long *)((param_3[0xb] & 0xfffffffffffffffeU) + 0x20) + 0x20))
                       (param_3[0xb] & 0xfffffffffffffffeU);
  }
  else {
    puVar9 = (undefined8 *)sp_el0;
    *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
    lVar24 = tpidr_el1;
    iVar18 = *(int *)(&DAT_ffffff8008982b60 + lVar24);
    iVar17 = *(int *)(puVar9 + 2);
    *(int *)(puVar9 + 2) = iVar17 + -1;
    if ((iVar17 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
      FUN_ffffff8008680010();
    }
    if ((((iVar18 != 0) || ((1 << (ulong)(*(byte *)(param_3[3] + 0x12) & 0x1f) & 0xffffefbfU) == 0))
        || (lVar24 = *(long *)(param_3[3] + 0x2a8), lVar24 == 0)) ||
       ((*(byte *)(lVar24 + 0x46) >> 3 & 7) < 3)) goto LAB_ffffff80085a50e0;
    uVar20 = (ulong)*(uint *)(*(long *)((param_3[0xb] & 0xfffffffffffffffeU) + 0x18) + 0x240);
  }
  uVar19 = (uint)uVar20;
  if (((*(byte *)(param_3 + 0x11) >> 3 & 1) == 0) && (uVar19 < *(uint *)(param_3 + 0xf))) {
    uVar20 = uVar20 & 0xffffffff;
  }
  else {
    uVar12 = *(ushort *)((long)param_3 + 0x3a);
    if (uVar12 != 0) {
      if (uVar19 < uVar12) {
        uVar20 = uVar20 & 0xffffffff;
        goto LAB_ffffff80085a5150;
      }
      uVar19 = (uint)uVar12;
      if (uVar19 < 0x500) {
        uVar19 = 0x500;
      }
    }
    uVar28 = uVar19;
    if (lVar30 != 0) {
      uVar28 = *(uint *)(lVar30 + 0x34);
      if (uVar19 <= uVar28 || uVar28 == 0) {
        uVar28 = uVar19;
      }
    }
    uVar20 = (ulong)uVar28;
    lVar30 = (long)iVar13;
    if (lVar30 + 0x10U <= uVar20) {
      uVar19 = (uVar28 - iVar13) - 8;
      lVar24 = param_3[0x18] + (ulong)*(ushort *)((long)param_3 + 0xb4);
      uVar14 = FUN_ffffff80085ded38(param_1,lVar24 + 0x18,lVar24 + 8);
      iVar17 = iVar13;
      if ((*(byte *)((long)param_3 + 0x89) & 3) == 3) {
        iVar18 = FUN_ffffff80084dc9c8(param_3);
        iVar17 = 0;
        if (iVar18 != 0) {
LAB_ffffff80085a57f8:
          iVar13 = iVar18;
          goto LAB_ffffff80085a5194;
        }
      }
      uVar27 = uVar27 & 0xfffffffffffffffe;
      lVar25 = param_3[0x18];
      lVar26 = *(long *)(uVar27 + 0x18);
      lVar29 = (ulong)((int)puVar10 - ((int)lVar29 + (uint)uVar5)) +
               (ulong)*(ushort *)((long)param_3 + 0xb4);
      local_8 = (undefined1 *)(lVar25 + lVar29);
      lVar24 = lVar25 + (ulong)*(uint *)((long)param_3 + 0xbc);
      plVar23 = *(long **)(lVar24 + 8);
      uVar28 = (uint)*(ushort *)(lVar26 + 0x246) + (uint)*(ushort *)(lVar26 + 0x24a) & 0xfffffff0;
      iVar1 = uVar28 + 0x10;
      if (plVar23 == (long *)0x0) {
LAB_ffffff80085a5848:
        iVar18 = (int)param_3[0xf];
LAB_ffffff80085a53bc:
        uVar28 = iVar18 - iVar13;
        uVar5 = *(ushort *)(lVar26 + 0x24c);
        if (uVar28 != 0) {
          iVar3 = 0;
          iVar16 = iVar13;
          do {
            uVar15 = uVar19 & 0xfffffff8;
            if (uVar28 <= uVar19) {
              uVar15 = uVar28;
            }
            lVar29 = FUN_ffffff80084cc840
                               (iVar1 + uVar5 + 8 + uVar15 + iVar13,0x2080020,0,0xffffffff);
            if (lVar29 == 0) goto LAB_ffffff80085a5850;
            FUN_ffffff80085a26a0(lVar29,param_3);
            *(long *)(lVar29 + 200) = *(long *)(lVar29 + 200) + (long)iVar1;
            *(int *)(lVar29 + 0xb8) = *(int *)(lVar29 + 0xb8) + iVar1;
            FUN_ffffff80084cdec8(lVar29,uVar15 + iVar13 + 8);
            lVar26 = *(long *)(lVar29 + 0xc0);
            uVar27 = *(long *)(lVar29 + 200) - lVar26;
            uVar12 = (ushort)uVar27;
            lVar24 = lVar30 + (uVar27 & 0xffff);
            *(ushort *)(lVar29 + 0xb4) = uVar12;
            lVar25 = lVar26 + lVar24;
            *(ushort *)(lVar29 + 0xb2) = uVar12 + 8 + (short)iVar13;
            if (param_3[3] == 0) {
              lVar22 = lVar26;
            }
            else {
              FUN_ffffff80084c4378(lVar29);
              uVar12 = *(ushort *)(lVar29 + 0xb4);
              lVar22 = *(long *)(lVar29 + 0xc0);
            }
            FUN_ffffff8008270300(lVar22 + (ulong)uVar12,param_3[0x19],lVar30);
            local_8[(ulong)*(ushort *)(lVar29 + 0xb4) +
                    (*(long *)(lVar29 + 0xc0) -
                    (param_3[0x18] + (ulong)*(ushort *)((long)param_3 + 0xb4)))] = 0x2c;
            *(undefined1 *)(lVar26 + lVar24) = uVar4;
            *(undefined1 *)(lVar25 + 1) = 0;
            *(undefined4 *)(lVar25 + 4) = uVar14;
            iVar17 = FUN_ffffff80084ca788
                               (param_3,iVar16,
                                *(long *)(lVar29 + 0xc0) + (ulong)*(ushort *)(lVar29 + 0xb2),uVar15)
            ;
            if (iVar17 != 0) {
                    /* WARNING: Does not return */
              pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff80085a5714);
              (*pcVar11)();
            }
            local_20 = (ushort)iVar3;
            uVar28 = uVar28 - uVar15;
            uVar12 = local_20 >> 8 | local_20 << 8;
            *(ushort *)(lVar25 + 2) = uVar12;
            if (uVar28 != 0) {
              *(ushort *)(lVar25 + 2) = uVar12 | 0x100;
            }
            uVar8 = *(int *)(lVar29 + 0x78) - 0x28;
            iVar16 = iVar16 + uVar15;
            iVar3 = iVar3 + uVar15;
            *(ushort *)(*(long *)(lVar29 + 0xc0) + (ulong)*(ushort *)(lVar29 + 0xb4) + 4) =
                 (ushort)(uVar8 >> 8) & 0xff | (ushort)((uVar8 & 0xffff) << 8);
            iVar18 = (*param_4)(param_1,param_2,lVar29);
            if (iVar18 != 0) goto LAB_ffffff80085a57f8;
            lVar29 = *(long *)((param_3[0xb] & 0xfffffffffffffffeU) + 0x158);
            if (lVar29 != 0) {
              puVar9 = (undefined8 *)sp_el0;
              *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
              lVar24 = tpidr_el1;
              plVar23 = (long *)(*(long *)(lVar29 + 0x1f0) + 0xb0 + lVar24);
              do {
                cVar6 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(plVar23,0x10);
                if (bVar7) {
                  *plVar23 = *plVar23 + 1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              iVar17 = *(int *)(puVar9 + 2);
              *(int *)(puVar9 + 2) = iVar17 + -1;
              if ((iVar17 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
                FUN_ffffff800867ff68();
              }
            }
            puVar9 = (undefined8 *)sp_el0;
            *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
            lVar29 = tpidr_el1;
            plVar23 = (long *)(*(long *)(param_1 + 0x1d0) + 0xb0 + lVar29);
            do {
              cVar6 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(plVar23,0x10);
              if (bVar7) {
                *plVar23 = *plVar23 + 1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            iVar17 = *(int *)(puVar9 + 2);
            *(int *)(puVar9 + 2) = iVar17 + -1;
            if ((iVar17 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
            iVar17 = 0;
          } while (uVar28 != 0);
        }
        lVar30 = *(long *)((param_3[0xb] & 0xfffffffffffffffeU) + 0x158);
        if (lVar30 != 0) {
          puVar9 = (undefined8 *)sp_el0;
          *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
          lVar29 = tpidr_el1;
          plVar23 = (long *)(*(long *)(lVar30 + 0x1f0) + 0xa0 + lVar29);
          do {
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar23,0x10);
            if (bVar7) {
              *plVar23 = *plVar23 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          iVar13 = *(int *)(puVar9 + 2);
          *(int *)(puVar9 + 2) = iVar13 + -1;
          if ((iVar13 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
        }
        puVar9 = (undefined8 *)sp_el0;
        *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
        lVar30 = tpidr_el1;
        plVar23 = (long *)(*(long *)(param_1 + 0x1d0) + 0xa0 + lVar30);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(plVar23,0x10);
          if (bVar7) {
            *plVar23 = *plVar23 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        iVar13 = *(int *)(puVar9 + 2);
        *(int *)(puVar9 + 2) = iVar13 + -1;
        if ((iVar13 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        FUN_ffffff80084c9e90(param_3);
        return iVar17;
      }
      uVar15 = (uint)*(byte *)(lVar25 + (ulong)*(uint *)((long)param_3 + 0xbc));
      iVar18 = uVar15 - 1;
      if (uVar15 == 0) {
        iVar16 = 0;
      }
      else {
        iVar16 = 0;
        do {
          lVar22 = (long)iVar18;
          iVar18 = iVar18 + -1;
          iVar16 = iVar16 + *(int *)(lVar24 + lVar22 * 0x10 + 0x3c);
        } while (iVar18 != -1);
      }
      iVar18 = (int)param_3[0xf];
      uVar15 = (iVar18 - *(int *)((long)param_3 + 0x7c)) + (iVar16 - iVar13);
      if ((((uVar19 < uVar15) || ((uVar15 & 7) != 0)) ||
          (((*(byte *)((long)param_3 + 0x86) & 1) != 0 && ((*(uint *)(lVar24 + 0x20) & 0xffff) != 1)
           ))) || ((uint)((int)param_3[0x19] - (int)lVar25) < uVar28 + 0x18))
      goto LAB_ffffff80085a53bc;
      do {
        if (((uVar19 < *(uint *)(plVar23 + 0xf)) ||
            ((((*(uint *)(plVar23 + 0xf) & 7) != 0 && (*plVar23 != 0)) ||
             ((ulong)(uint)((int)plVar23[0x19] - (int)plVar23[0x18]) <
              (ulong)(uint)(iVar1 + iVar13) + 8)))) || (*(int *)((long)plVar23 + 0xd4) != 1)) {
          plVar21 = *(long **)(param_3[0x18] + (ulong)*(uint *)((long)param_3 + 0xbc) + 8);
          if (plVar21 != (long *)0x0 && plVar21 != plVar23) {
            do {
              plVar21[3] = 0;
              plVar21[0xc] = 0;
              *(int *)(param_3 + 0x1a) = (int)param_3[0x1a] + (int)plVar21[0x1a];
              plVar21 = (long *)*plVar21;
            } while (plVar21 != plVar23 && plVar21 != (long *)0x0);
          }
          lVar26 = *(long *)(uVar27 + 0x18);
          goto LAB_ffffff80085a5848;
        }
        if (plVar23[3] != 0) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff80085a57e8);
          (*pcVar11)();
        }
        if (param_3[3] != 0) {
          plVar23[3] = param_3[3];
          plVar23[0xc] = (long)FUN_ffffff80084c7f78;
        }
        *(int *)(param_3 + 0x1a) = (int)param_3[0x1a] - (int)plVar23[0x1a];
        plVar23 = (long *)*plVar23;
      } while (plVar23 != (long *)0x0);
      *(undefined1 *)(lVar25 + lVar29) = 0x2c;
      lVar29 = FUN_ffffff800811e8e0
                         (param_3[0x18] + (ulong)*(ushort *)((long)param_3 + 0xb4),lVar30,0x2080020)
      ;
      if (lVar29 != 0) {
        lVar24 = param_3[0x18] + (ulong)*(uint *)((long)param_3 + 0xbc);
        plVar23 = *(long **)(lVar24 + 8);
        *(undefined8 *)(lVar24 + 8) = 0;
        uVar19 = (int)param_3[0xf] - iVar13;
        if (uVar19 < *(uint *)((long)param_3 + 0x7c)) {
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff80085a5ca0);
          (*pcVar11)();
        }
        lVar24 = param_3[0x19] + lVar30;
        lVar25 = lVar24 + (-8 - lVar30);
        param_3[0x19] = lVar25;
        uVar20 = lVar25 - param_3[0x18];
        *(short *)((long)param_3 + 0xb4) = (short)uVar20;
        *(uint *)(param_3 + 0xf) = iVar13 + 8 + uVar19;
        FUN_ffffff8008270300(param_3[0x18] + (uVar20 & 0xffff),lVar29,lVar30);
        *(undefined1 *)(lVar24 + -7) = 0;
        *(undefined1 *)(lVar24 + -8) = uVar4;
        *(undefined4 *)(lVar24 + -4) = uVar14;
        *(undefined2 *)(lVar24 + -6) = 0x100;
        lVar24 = param_3[0x18];
        uVar19 = (uint)*(byte *)(lVar24 + (ulong)*(uint *)((long)param_3 + 0xbc));
        iVar17 = uVar19 - 1;
        if (uVar19 == 0) {
          iVar18 = 0;
        }
        else {
          iVar18 = 0;
          do {
            lVar25 = (long)iVar17;
            iVar17 = iVar17 + -1;
            iVar18 = iVar18 + *(int *)(lVar24 + (ulong)*(uint *)((long)param_3 + 0xbc) +
                                       lVar25 * 0x10 + 0x3c);
          } while (iVar17 != -1);
        }
        iVar17 = *(int *)((long)param_3 + 0x7c);
        *(int *)((long)param_3 + 0x7c) = iVar18;
        piVar2 = (int *)(uVar27 + 0x80);
        iVar18 = ((int)param_3[0xf] - iVar17) + iVar18;
        *(int *)(param_3 + 0xf) = iVar18;
        uVar19 = iVar18 - 0x28;
        *(ushort *)(lVar24 + (ulong)*(ushort *)((long)param_3 + 0xb4) + 4) =
             (ushort)(uVar19 >> 8) & 0xff | (ushort)((uVar19 & 0xff00ff) << 8);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar7) {
            *piVar2 = *piVar2 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        puVar9 = (undefined8 *)sp_el0;
        iVar17 = 0;
        while( true ) {
          plVar21 = plVar23;
          if (plVar21 != (long *)0x0) {
            lVar25 = plVar21[0x18];
            lVar26 = plVar21[0x19];
            *(int *)(plVar21 + 0xf) = iVar13 + (int)plVar21[0xf] + 8;
            lVar24 = lVar26 + (-8 - lVar30);
            plVar21[0x19] = lVar24;
            uVar20 = lVar24 - lVar25;
            *(short *)((long)plVar21 + 0xb4) = (short)uVar20;
            *(short *)((long)plVar21 + 0xb2) = (short)lVar26 - (short)lVar25;
            *(byte *)((long)plVar21 + 0x89) = *(byte *)((long)plVar21 + 0x89) & 0xfc;
            FUN_ffffff8008270300(lVar25 + (uVar20 & 0xffff),lVar29,lVar30);
            lVar24 = param_3[0xf];
            *(undefined1 *)(lVar26 + -7) = 0;
            iVar17 = (int)lVar24 + -8 + (iVar17 - iVar13);
            *(undefined1 *)(lVar26 + -8) = uVar4;
            uVar5 = (short)iVar17 * 0x100 | (ushort)((uint)iVar17 >> 8) & 0xff;
            *(ushort *)(lVar26 + -6) = uVar5;
            if (*plVar21 != 0) {
              *(ushort *)(lVar26 + -6) = uVar5 | 0x100;
            }
            *(undefined4 *)(lVar26 + -4) = uVar14;
            uVar19 = (int)plVar21[0xf] - 0x28;
            *(ushort *)(plVar21[0x18] + (ulong)*(ushort *)((long)plVar21 + 0xb4) + 4) =
                 (ushort)uVar19 >> 8 | (ushort)((uVar19 & 0xffff) << 8);
            FUN_ffffff80085a26a0(plVar21,param_3);
          }
          iVar18 = (*param_4)(param_1,param_2,param_3);
          if (iVar18 != 0) {
            FUN_ffffff8008151e68(lVar29);
            FUN_ffffff80084c9c88(plVar21);
            lVar30 = *(long *)(uVar27 + 0x158);
            if (lVar30 != 0) {
              puVar9 = (undefined8 *)sp_el0;
              *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
              lVar29 = tpidr_el1;
              plVar23 = (long *)(*(long *)(lVar30 + 0x1f0) + 0xa8 + lVar29);
              do {
                cVar6 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(plVar23,0x10);
                if (bVar7) {
                  *plVar23 = *plVar23 + 1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              iVar13 = *(int *)(puVar9 + 2);
              *(int *)(puVar9 + 2) = iVar13 + -1;
              if ((iVar13 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
                FUN_ffffff800867ff68();
              }
            }
            puVar9 = (undefined8 *)sp_el0;
            *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
            lVar30 = tpidr_el1;
            plVar23 = (long *)(*(long *)(param_1 + 0x1d0) + 0xa8 + lVar30);
            do {
              cVar6 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(plVar23,0x10);
              if (bVar7) {
                *plVar23 = *plVar23 + 1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            iVar13 = *(int *)(puVar9 + 2);
            *(int *)(puVar9 + 2) = iVar13 + -1;
            if ((iVar13 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
            FUN_ffffff80084ec600(uVar27);
            return iVar18;
          }
          lVar24 = *(long *)(uVar27 + 0x158);
          if (lVar24 != 0) {
            *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
            lVar25 = tpidr_el1;
            plVar23 = (long *)(*(long *)(lVar24 + 0x1f0) + 0xb0 + lVar25);
            do {
              cVar6 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(plVar23,0x10);
              if (bVar7) {
                *plVar23 = *plVar23 + 1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            iVar18 = *(int *)(puVar9 + 2);
            *(int *)(puVar9 + 2) = iVar18 + -1;
            if ((iVar18 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
          }
          *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
          lVar24 = tpidr_el1;
          plVar23 = (long *)(*(long *)(param_1 + 0x1d0) + 0xb0 + lVar24);
          do {
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar23,0x10);
            if (bVar7) {
              *plVar23 = *plVar23 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          iVar18 = *(int *)(puVar9 + 2);
          *(int *)(puVar9 + 2) = iVar18 + -1;
          if ((iVar18 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          if (plVar21 == (long *)0x0) break;
          plVar23 = (long *)*plVar21;
          *plVar21 = 0;
          param_3 = plVar21;
        }
        FUN_ffffff8008151e68(lVar29);
        lVar30 = *(long *)(uVar27 + 0x158);
        if (lVar30 != 0) {
          puVar9 = (undefined8 *)sp_el0;
          *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
          lVar29 = tpidr_el1;
          plVar23 = (long *)(*(long *)(lVar30 + 0x1f0) + 0xa0 + lVar29);
          do {
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar23,0x10);
            if (bVar7) {
              *plVar23 = *plVar23 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          iVar13 = *(int *)(puVar9 + 2);
          *(int *)(puVar9 + 2) = iVar13 + -1;
          if ((iVar13 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
        }
        puVar9 = (undefined8 *)sp_el0;
        *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
        lVar30 = tpidr_el1;
        plVar23 = (long *)(*(long *)(param_1 + 0x1d0) + 0xa0 + lVar30);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(plVar23,0x10);
          if (bVar7) {
            *plVar23 = *plVar23 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        iVar13 = *(int *)(puVar9 + 2);
        *(int *)(puVar9 + 2) = iVar13 + -1;
        if ((iVar13 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        FUN_ffffff80084ec600(uVar27);
        return 0;
      }
LAB_ffffff80085a5850:
      iVar13 = -0xc;
      goto LAB_ffffff80085a5194;
    }
  }
LAB_ffffff80085a5150:
  lVar30 = param_3[3];
  if ((lVar30 != 0) &&
     ((*(uint *)((*(ulong *)((param_3[0xb] & 0xfffffffffffffffeU) + 0x28) & 0xfffffffffffffffc) +
                0x2c) >> 3 & 1) != 0)) {
    *(ulong *)(lVar30 + 0x160) = *(ulong *)(lVar30 + 0x160) & 0xffffffff0000ffff;
    *(ulong *)(lVar30 + 0x168) = *(ulong *)(lVar30 + 0x168) | 0xffff0000;
  }
  iVar13 = -0x5a;
  FUN_ffffff80085de988(param_3,2,0,uVar20);
LAB_ffffff80085a5194:
  lVar30 = *(long *)((param_3[0xb] & 0xfffffffffffffffeU) + 0x158);
  if (lVar30 != 0) {
    puVar9 = (undefined8 *)sp_el0;
    *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
    lVar29 = tpidr_el1;
    plVar23 = (long *)(*(long *)(lVar30 + 0x1f0) + 0xa8 + lVar29);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar23,0x10);
      if (bVar7) {
        *plVar23 = *plVar23 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    iVar17 = *(int *)(puVar9 + 2);
    *(int *)(puVar9 + 2) = iVar17 + -1;
    if ((iVar17 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  puVar9 = (undefined8 *)sp_el0;
  *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
  lVar30 = tpidr_el1;
  plVar23 = (long *)(*(long *)(param_1 + 0x1d0) + 0xa8 + lVar30);
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(plVar23,0x10);
    if (bVar7) {
      *plVar23 = *plVar23 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  iVar17 = *(int *)(puVar9 + 2);
  *(int *)(puVar9 + 2) = iVar17 + -1;
  if ((iVar17 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  FUN_ffffff80084c9b70(param_3);
  return iVar13;
}

