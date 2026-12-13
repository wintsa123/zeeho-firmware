// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008547ae0
// address: 0xffffff8008547ae0
// body: available
// range: 0xffffff8008547ae0-0xffffff8008547c6b inclusive
// range: 0xffffff8008547c70-0xffffff8008547c7b inclusive
// range: 0xffffff8008547c80-0xffffff8008547eeb inclusive
// range: 0xffffff8008547ef0-0xffffff8008547f4b inclusive
// range: 0xffffff8008547f50-0xffffff8008547fa3 inclusive
// range: 0xffffff8008547fa8-0xffffff8008547fdb inclusive
// range: 0xffffff8008547fe0-0xffffff8008548073 inclusive
// range: 0xffffff8008548078-0xffffff8008548083 inclusive
// range: 0xffffff8008548088-0xffffff8008548093 inclusive
// range: 0xffffff8008548098-0xffffff80085480ab inclusive
// range: 0xffffff80085480b0-0xffffff8008548113 inclusive
// range: 0xffffff8008548118-0xffffff8008548203 inclusive
// range: 0xffffff8008548208-0xffffff80085483bb inclusive
// range: 0xffffff80085483c0-0xffffff80085484bb inclusive
// range: 0xffffff80085484c0-0xffffff800854863b inclusive
// range: 0xffffff8008548640-0xffffff8008548837 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008547ae0(long param_1,long *param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  undefined8 *puVar18;
  uint uVar19;
  int *piVar20;
  long lVar21;
  int iVar22;
  undefined1 local_2;
  undefined1 local_1;
  
  FUN_ffffff8008014090();
  local_2 = 0;
  if ((int)param_2[5] == *(int *)((long)param_2 + 0x2c)) {
    FUN_ffffff80084c9e18(param_2);
    return;
  }
  uVar9 = param_2[0xb];
  if (uVar9 != 0) {
    if ((uVar9 & 1) == 0) {
      FUN_ffffff80084ec600(uVar9 & 0xfffffffffffffffe);
      param_2[0xb] = 0;
    }
    else {
      param_2[0xb] = 0;
    }
  }
  lVar17 = param_2[0x18] + (ulong)*(ushort *)((long)param_2 + 0xb2);
  uVar15 = (uint)(*(byte *)(lVar17 + 0xc) >> 4);
  uVar19 = (int)param_2[0xf] + uVar15 * -4;
  *(uint *)(param_2 + 0xf) = uVar19;
  if (uVar19 < *(uint *)((long)param_2 + 0x7c)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008547fa4);
    (*pcVar6)();
  }
  param_2[0x19] = param_2[0x19] + (long)(int)(uVar15 * 4);
  if (*(char *)(lVar17 + 0xd) < '\0') {
    iVar8 = *(int *)(param_1 + 0x4e0);
    *(byte *)(param_1 + 0x5d2) = *(byte *)(param_1 + 0x5d2) & 0xfb;
    *(byte *)(param_1 + 0x5f4) = *(byte *)(param_1 + 0x5f4) & 0xfb;
    iVar16 = (int)param_2[5];
    if (iVar16 == iVar8) goto LAB_ffffff8008547ca8;
LAB_ffffff8008547b88:
    if (iVar8 - *(int *)((long)param_2 + 0x2c) < 0) {
      uVar19 = *(uint *)(param_1 + 0x648);
      iVar5 = (uVar19 + *(int *)(param_1 + 0x4e8)) - iVar8;
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      if ((iVar16 - iVar8) - iVar5 < 0) {
        if (-1 < iVar16 - iVar8) {
          if ((*(byte *)(param_1 + 0x5d2) & 1) != 0) {
            FUN_ffffff800853fc20(param_1,param_2);
          }
          iVar8 = FUN_ffffff8008543e08(param_1,param_2,(int)param_2[0x1a]);
          if (iVar8 != 0) {
            puVar1 = (undefined8 *)sp_el0;
            *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
            lVar17 = tpidr_el1;
            plVar10 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x2b0 + lVar17);
            do {
              cVar7 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(plVar10,0x10);
              if (bVar3) {
                *plVar10 = *plVar10 + 1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            iVar8 = *(int *)(puVar1 + 2);
            *(int *)(puVar1 + 2) = iVar8 + -1;
            if ((iVar8 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
            goto LAB_ffffff8008547c44;
          }
          *(undefined4 *)(param_1 + 0x4cc) = 0;
          *(byte *)(param_1 + 0x440) = *(byte *)(param_1 + 0x440) | 1;
          puVar1 = (undefined8 *)sp_el0;
          *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
          lVar17 = tpidr_el1;
          plVar10 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x2a8 + lVar17);
          do {
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar10,0x10);
            if (bVar3) {
              *plVar10 = *plVar10 + 1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          iVar8 = *(int *)(puVar1 + 2);
          *(int *)(puVar1 + 2) = iVar8 + -1;
          if ((iVar8 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          iVar8 = (int)param_2[5];
          iVar16 = *(int *)((long)param_2 + 0x2c);
          if ((param_1 != 0) && (((uint)*(undefined8 *)(param_1 + 0x60) >> 10 & 1) != 0)) {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087e7300,*(undefined4 *)(param_1 + 0x4e0),iVar8,iVar16);
          }
          plVar10 = (long *)(param_1 + 0x678);
          if (*(long *)(param_1 + 0x678) == 0) {
            if ((*(byte *)(param_1 + 0x5f4) & 0xf0) != 0) {
              *(int *)(param_1 + 0x690) = iVar8;
              *(int *)(param_1 + 0x694) = iVar16;
              *(undefined1 *)(param_1 + 0x5f6) = 1;
            }
            *param_2 = 0;
            param_2[1] = 0;
            param_2[2] = 0;
            *(long **)(param_1 + 0x678) = param_2;
            FUN_ffffff8008277498(param_2,plVar10);
            *(long **)(param_1 + 0x680) = param_2;
            goto LAB_ffffff80085482b4;
          }
          cVar7 = FUN_ffffff80085432e8(param_1,*(undefined8 *)(param_1 + 0x680),param_2,&local_1);
          if (cVar7 == '\0') {
            lVar17 = *(long *)(param_1 + 0x680);
            plVar11 = (long *)(lVar17 + 8);
            if (iVar8 - *(int *)(lVar17 + 0x2c) < 0) {
              lVar17 = 0;
              plVar11 = plVar10;
LAB_ffffff8008548334:
              lVar21 = *plVar11;
              if (lVar21 != 0) {
                plVar11 = (long *)(lVar21 + 0x10);
                if (iVar8 - *(int *)(lVar21 + 0x28) < 0) goto LAB_ffffff8008548674;
                if (iVar8 - *(int *)(lVar21 + 0x2c) < 0) {
                  if (-1 < *(int *)(lVar21 + 0x2c) - iVar16) {
                    puVar1 = (undefined8 *)sp_el0;
                    *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
                    lVar17 = tpidr_el1;
                    plVar10 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x2b8 + lVar17);
                    do {
                      cVar7 = '\x01';
                      bVar3 = (bool)ExclusiveMonitorPass(plVar10,0x10);
                      if (bVar3) {
                        *plVar10 = *plVar10 + 1;
                        cVar7 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar7 != '\0');
                    iVar5 = *(int *)(puVar1 + 2);
                    *(int *)(puVar1 + 2) = iVar5 + -1;
                    if ((iVar5 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
                      FUN_ffffff800867ff68();
                    }
                    FUN_ffffff8008540b48(param_1,param_2);
                    if ((*(byte *)(param_1 + 0x5f4) & 0xf0) == 0) {
                      return;
                    }
                    if (DAT_ffffff80089c2c00 != 0) {
                      FUN_ffffff80085428d0(param_1,iVar8,iVar16);
                      goto LAB_ffffff8008548394;
                    }
                    goto LAB_ffffff80085483a0;
                  }
                  if (*(int *)(lVar21 + 0x28) - iVar8 < 0) {
                    if (((*(byte *)(param_1 + 0x5f4) & 0xf0) != 0) && (DAT_ffffff80089c2c00 != 0)) {
                      FUN_ffffff80085428d0(param_1,iVar8);
                    }
                    goto LAB_ffffff8008548670;
                  }
                  FUN_ffffff8008277c50(lVar21,param_2,plVar10);
                  FUN_ffffff8008542ad0
                            (param_1,*(undefined4 *)(lVar21 + 0x28),*(undefined4 *)(lVar21 + 0x2c));
                  puVar1 = (undefined8 *)sp_el0;
                  *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
                  lVar17 = tpidr_el1;
                  plVar11 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x2b8 + lVar17);
                  do {
                    cVar7 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(plVar11,0x10);
                    if (bVar3) {
                      *plVar11 = *plVar11 + 1;
                      cVar7 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar7 != '\0');
                  iVar5 = *(int *)(puVar1 + 2);
                  *(int *)(puVar1 + 2) = iVar5 + -1;
                  if ((iVar5 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
                    FUN_ffffff800867ff68();
                  }
                  FUN_ffffff8008540b48(param_1,lVar21);
                  goto LAB_ffffff80085481fc;
                }
                cVar7 = FUN_ffffff80085432e8(param_1,lVar21,param_2,&local_1);
                if (cVar7 == '\0') {
LAB_ffffff8008548670:
                  plVar11 = (long *)(lVar21 + 8);
                  goto LAB_ffffff8008548674;
                }
                goto LAB_ffffff8008548378;
              }
            }
            *param_2 = lVar17;
            param_2[1] = 0;
            param_2[2] = 0;
            *plVar11 = (long)param_2;
            FUN_ffffff8008277498(param_2,plVar10);
LAB_ffffff80085481fc:
            puVar1 = (undefined8 *)sp_el0;
            while (lVar17 = FUN_ffffff8008277dd0(param_2), lVar17 != 0) {
              if (-1 < *(int *)(lVar17 + 0x28) - iVar16) goto LAB_ffffff80085482a8;
              if (iVar16 - *(int *)(lVar17 + 0x2c) < 0) {
                FUN_ffffff8008542ad0(param_1,*(int *)(lVar17 + 0x28),iVar16);
                goto LAB_ffffff80085482a8;
              }
              FUN_ffffff8008277638(lVar17,plVar10);
              FUN_ffffff8008542ad0
                        (param_1,*(undefined4 *)(lVar17 + 0x28),*(undefined4 *)(lVar17 + 0x2c));
              *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
              lVar21 = tpidr_el1;
              plVar11 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x2b8 + lVar21);
              do {
                cVar7 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(plVar11,0x10);
                if (bVar3) {
                  *plVar11 = *plVar11 + 1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
              } while (cVar7 != '\0');
              iVar5 = *(int *)(puVar1 + 2);
              *(int *)(puVar1 + 2) = iVar5 + -1;
              if ((iVar5 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
                FUN_ffffff800867ff68();
              }
              FUN_ffffff8008540b48(param_1,lVar17);
            }
            *(long **)(param_1 + 0x680) = param_2;
LAB_ffffff80085482a8:
            if ((*(byte *)(param_1 + 0x5f4) & 0xf0) == 0) goto LAB_ffffff80085482b4;
          }
          else {
LAB_ffffff8008548378:
            FUN_ffffff8008542320(param_1,param_2 + 0xf,param_2 + 0x1a);
            FUN_ffffff80084cddf0(param_2,local_1);
LAB_ffffff8008548394:
            if ((*(byte *)(param_1 + 0x5f4) & 0xf0) == 0) {
              return;
            }
LAB_ffffff80085483a0:
            param_2 = (long *)0x0;
          }
          bVar2 = *(byte *)(param_1 + 0x5f6);
          piVar20 = (int *)(param_1 + 0x690);
          if (bVar2 != 0) {
            piVar14 = piVar20;
            uVar19 = 0;
            while ((piVar14[1] - iVar8 < 0 || (iVar16 - *piVar14 < 0))) {
              uVar15 = uVar19 + 1;
              if (bVar2 == uVar15) goto LAB_ffffff80085485c8;
              piVar14 = piVar14 + 2;
              uVar19 = uVar15;
            }
            if (iVar8 - *piVar14 < 0) {
              *piVar14 = iVar8;
            }
            if (piVar14[1] - iVar16 < 0) {
              piVar14[1] = iVar16;
            }
            if (uVar19 != 0) {
              piVar12 = piVar14;
              do {
                iVar8 = *piVar12;
                piVar13 = piVar12 + -2;
                *(undefined8 *)piVar12 = *(undefined8 *)(piVar12 + -2);
                *piVar13 = iVar8;
                piVar12[-1] = piVar12[1];
                piVar12 = piVar13;
              } while (piVar13 != piVar14 + (ulong)(uVar19 - 1) * -2 + -2);
            }
            if (bVar2 != 1) {
              uVar19 = (uint)*(byte *)(param_1 + 0x5f6);
              piVar14 = (int *)(param_1 + 0x698);
              iVar8 = 1;
              do {
                while( true ) {
                  if ((int)uVar19 <= iVar8) goto LAB_ffffff80085482b4;
                  iVar16 = *piVar14;
                  if (-1 < *(int *)(param_1 + 0x694) - iVar16) break;
LAB_ffffff8008548630:
                  iVar8 = iVar8 + 1;
                  piVar14 = piVar14 + 2;
                }
                iVar5 = piVar14[1];
                if (iVar5 - *(int *)(param_1 + 0x690) < 0) goto LAB_ffffff8008548630;
                if (iVar16 - *(int *)(param_1 + 0x690) < 0) {
                  *(int *)(param_1 + 0x690) = iVar16;
                }
                if (*(int *)(param_1 + 0x694) - iVar5 < 0) {
                  *(int *)(param_1 + 0x694) = iVar5;
                }
                uVar15 = uVar19 - 1;
                uVar19 = uVar15 & 0xff;
                *(char *)(param_1 + 0x5f6) = (char)uVar15;
                iVar16 = iVar8;
                if (iVar8 < (int)uVar19) {
                  do {
                    lVar17 = (long)iVar16;
                    iVar16 = iVar16 + 1;
                    *(undefined8 *)(piVar20 + lVar17 * 2) =
                         *(undefined8 *)(piVar20 + lVar17 * 2 + 2);
                    uVar19 = (uint)*(byte *)(param_1 + 0x5f6);
                  } while (iVar16 < (int)uVar19);
                }
              } while( true );
            }
            goto LAB_ffffff80085482b4;
          }
          goto LAB_ffffff800854860c;
        }
        if ((param_1 != 0) && (((uint)*(undefined8 *)(param_1 + 0x60) >> 10 & 1) != 0)) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087e72d0,iVar8,iVar16);
          iVar8 = *(int *)(param_1 + 0x4e0);
          iVar16 = (int)param_2[5];
        }
        if (((*(byte *)(param_1 + 0x5f4) & 0xf0) != 0) && (DAT_ffffff80089c2c00 != 0)) {
          FUN_ffffff80085428d0(param_1,iVar16);
          iVar8 = *(int *)(param_1 + 0x4e0);
        }
        uVar19 = *(uint *)(param_1 + 0x648);
        if (0 < (int)((uVar19 + *(int *)(param_1 + 0x4e8)) - iVar8)) goto LAB_ffffff8008547cd0;
      }
    }
    else {
      puVar1 = (undefined8 *)sp_el0;
      *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
      lVar17 = tpidr_el1;
      plVar10 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x98 + lVar17);
      do {
        cVar7 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar10,0x10);
        if (bVar3) {
          *plVar10 = *plVar10 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      iVar8 = *(int *)(puVar1 + 2);
      *(int *)(puVar1 + 2) = iVar8 + -1;
      if ((iVar8 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      if (((*(byte *)(param_1 + 0x5f4) & 0xf0) != 0) && (DAT_ffffff80089c2c00 != 0)) {
        FUN_ffffff80085428d0(param_1,(int)param_2[5],*(undefined4 *)((long)param_2 + 0x2c));
      }
      uVar19 = *(uint *)(param_1 + 0x648);
    }
  }
  else {
    iVar8 = *(int *)(param_1 + 0x4e0);
    *(byte *)(param_1 + 0x5f4) = *(byte *)(param_1 + 0x5f4) & 0xfb;
    iVar16 = (int)param_2[5];
    if (iVar16 != iVar8) goto LAB_ffffff8008547b88;
LAB_ffffff8008547ca8:
    uVar19 = *(uint *)(param_1 + 0x648);
    if (0 < (int)((uVar19 + *(int *)(param_1 + 0x4e8)) - iVar16)) {
      lVar17 = sp_el0;
      if ((((*(long *)(param_1 + 0x548) == lVar17) && (iVar16 == *(int *)(param_1 + 0x4e4))) &&
          (uVar19 = *(uint *)(param_1 + 0x55c), uVar19 != 0)) &&
         ((*(int *)(param_1 + 0x8c) != 0 && (*(short *)(param_1 + 0x5d0) == 0)))) {
        uVar15 = *(uint *)(param_2 + 0xf);
        *(undefined8 *)(*(long *)(param_1 + 0x548) + 0x18) = 0;
        if (uVar19 < uVar15) {
          uVar15 = uVar19;
        }
        iVar8 = FUN_ffffff80084d21a0(param_2,0,*(long *)(param_1 + 0x550) + 0x10,uVar15);
        if (iVar8 != 0) goto LAB_ffffff8008547cd0;
        iVar8 = 1;
        *(uint *)(param_1 + 0x4e4) = *(int *)(param_1 + 0x4e4) + uVar15;
        *(uint *)(param_1 + 0x55c) = *(int *)(param_1 + 0x55c) - uVar15;
        uVar19 = *(uint *)(param_2 + 0xf);
        FUN_ffffff8008544f10(param_1);
        if (uVar15 == uVar19) goto LAB_ffffff8008547cfc;
      }
      else {
LAB_ffffff8008547cd0:
        if (*(int *)(param_1 + 0xb8) == 0) {
          FUN_ffffff800854f4d0(param_1,(int)param_2[0x1a]);
        }
        else {
          iVar8 = FUN_ffffff8008543e08(param_1,param_2,(int)param_2[0x1a]);
          if (iVar8 != 0) goto LAB_ffffff8008547c44;
        }
      }
      iVar8 = FUN_ffffff8008543150(param_1,param_2,0,&local_2);
LAB_ffffff8008547cfc:
      iVar16 = *(int *)((long)param_2 + 0x2c);
      iVar5 = *(int *)(param_1 + 0x4e0);
      *(int *)(param_1 + 0x4e0) = iVar16;
      *(ulong *)(param_1 + 0x4d0) = *(long *)(param_1 + 0x4d0) + (ulong)(uint)(iVar16 - iVar5);
      if ((int)param_2[0xf] != 0) {
        FUN_ffffff8008543380(param_1,param_2);
      }
      if ((*(byte *)((long)param_2 + 0x34) & 1) != 0) {
        FUN_ffffff8008547930(param_1);
      }
      if (*(long *)(param_1 + 0x678) != 0) {
        iVar16 = *(int *)(param_1 + 0x4e0);
        plVar10 = (long *)FUN_ffffff8008277c00(param_1 + 0x678);
        if ((plVar10 != (long *)0x0) &&
           (iVar5 = (int)plVar10[5], -1 < *(int *)(param_1 + 0x4e0) - iVar5)) {
          iVar4 = iVar5 - iVar16;
          puVar1 = (undefined8 *)(param_1 + 0xa8);
          do {
            iVar22 = iVar16;
            if (iVar4 < 0) {
              iVar22 = *(int *)((long)plVar10 + 0x2c);
              if (-1 < *(int *)((long)plVar10 + 0x2c) - iVar16) {
                iVar22 = iVar16;
              }
              FUN_ffffff8008542ad0(param_1,iVar5,iVar16);
            }
            plVar11 = (long *)FUN_ffffff8008277dd0(plVar10);
            FUN_ffffff8008277638(plVar10,param_1 + 0x678);
            if (*(int *)(param_1 + 0x4e0) - *(int *)((long)plVar10 + 0x2c) < 0) {
              if ((param_1 != 0) && (((uint)*(undefined8 *)(param_1 + 0x60) >> 10 & 1) != 0)) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087e72a0,*(int *)(param_1 + 0x4e0),(int)plVar10[5]);
              }
              lVar17 = *(long *)(param_1 + 0xb0);
              if (puVar1 == (undefined8 *)lVar17) {
                iVar16 = *(int *)((long)plVar10 + 0x2c);
                iVar5 = *(int *)(param_1 + 0x4e0);
                *(int *)(param_1 + 0x4e0) = iVar16;
                *(ulong *)(param_1 + 0x4d0) =
                     *(long *)(param_1 + 0x4d0) + (ulong)(uint)(iVar16 - iVar5);
                bVar2 = *(byte *)((long)plVar10 + 0x34);
                puVar18 = puVar1;
LAB_ffffff8008547df4:
                *plVar10 = (long)puVar1;
                plVar10[1] = (long)puVar18;
                *puVar18 = plVar10;
                *(long **)(param_1 + 0xb0) = plVar10;
                *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
              }
              else {
                if (lVar17 == 0) {
                  puVar18 = (undefined8 *)0x0;
LAB_ffffff8008547dd0:
                  iVar16 = *(int *)((long)plVar10 + 0x2c);
                  iVar5 = *(int *)(param_1 + 0x4e0);
                  *(int *)(param_1 + 0x4e0) = iVar16;
                  *(ulong *)(param_1 + 0x4d0) =
                       *(long *)(param_1 + 0x4d0) + (ulong)(uint)(iVar16 - iVar5);
                  bVar2 = *(byte *)((long)plVar10 + 0x34);
                  goto LAB_ffffff8008547df4;
                }
                cVar7 = FUN_ffffff8008543010(param_1,lVar17,plVar10,&local_1);
                if (cVar7 == '\0') {
                  puVar18 = *(undefined8 **)(param_1 + 0xb0);
                  goto LAB_ffffff8008547dd0;
                }
                iVar16 = *(int *)((long)plVar10 + 0x2c);
                iVar5 = *(int *)(param_1 + 0x4e0);
                *(int *)(param_1 + 0x4e0) = iVar16;
                *(ulong *)(param_1 + 0x4d0) =
                     *(long *)(param_1 + 0x4d0) + (ulong)(uint)(iVar16 - iVar5);
                bVar2 = *(byte *)((long)plVar10 + 0x34);
                FUN_ffffff80084cddf0(plVar10,local_1);
              }
              if ((bVar2 & 1) != 0) {
                FUN_ffffff8008547930(param_1);
                break;
              }
            }
            else {
              if ((param_1 != 0) && (((uint)*(undefined8 *)(param_1 + 0x60) >> 10 & 1) != 0)) {
                FUN_ffffff80080fcfec(&DAT_ffffff80087e7278);
              }
              FUN_ffffff8008540b48(param_1,plVar10);
            }
            if ((plVar11 == (long *)0x0) ||
               (iVar5 = (int)plVar11[5], *(int *)(param_1 + 0x4e0) - iVar5 < 0)) break;
            iVar4 = iVar5 - iVar22;
            iVar16 = iVar22;
            plVar10 = plVar11;
          } while( true );
        }
        if (*(long *)(param_1 + 0x678) == 0) {
          *(undefined1 *)(param_1 + 0x442) = 0;
        }
      }
      uVar19 = (uint)*(byte *)(param_1 + 0x5f6);
      if (*(byte *)(param_1 + 0x5f6) != 0) {
        piVar20 = (int *)(param_1 + 0x690);
        if (*(long *)(param_1 + 0x678) == 0) {
          *(undefined1 *)(param_1 + 0x5f6) = 0;
        }
        else {
          iVar5 = *(int *)(param_1 + 0x4e0);
          iVar16 = 0;
          do {
            if (iVar5 - *piVar20 < 0) {
              iVar16 = iVar16 + 1;
              piVar20 = piVar20 + 2;
            }
            else {
              if (iVar5 - piVar20[1] < 0) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085480ac);
                (*pcVar6)();
              }
              uVar15 = iVar16 + 1;
              if ((int)uVar15 < (int)uVar19) {
                do {
                  iVar4 = uVar15 - 1;
                  lVar17 = (long)(int)uVar15;
                  uVar15 = uVar15 + 1;
                  *(undefined8 *)(param_1 + (long)iVar4 * 8 + 0x690) =
                       *(undefined8 *)(param_1 + lVar17 * 8 + 0x690);
                } while (uVar15 != uVar19);
              }
              uVar19 = uVar19 - 1;
            }
          } while (iVar16 < (int)uVar19);
          *(char *)(param_1 + 0x5f6) = (char)uVar19;
        }
      }
      if ((((*(long *)(param_1 + 0x678) == 0) && (*(int *)(param_1 + 0x648) != 0)) &&
          (*(int *)(param_1 + 0xc0) < *(int *)(param_1 + 0xec))) &&
         (*(short *)(param_1 + 0x5d0) == 0)) {
        uVar19 = *(uint *)(param_1 + 0x564) >> ((ulong)*(byte *)(param_1 + 0x5f5) & 0xf);
        *(uint *)(param_1 + 0x4cc) =
             (uVar19 | (uint)*(ushort *)(param_1 + 0x4c8) << 0x1a) >> 0x18 |
             (uVar19 & 0xff0000 | 0x100000) >> 8 | uVar19 << 0x18 | (uVar19 & 0xff00) << 8;
      }
      if (0 < iVar8) {
        FUN_ffffff80084cddf0(param_2,local_2);
      }
      if ((*(ulong *)(param_1 + 0x60) & 1) == 0) {
        (**(code **)(param_1 + 0x268))(param_1);
        return;
      }
      return;
    }
  }
  uVar15 = 0;
  if (*(ushort *)(param_1 + 0x456) != 0) {
    uVar15 = uVar19 / ((uint)*(ushort *)(param_1 + 0x456) << 1);
  }
  uVar19 = 2;
  if (uVar15 != 0) {
    if (0x10 < uVar15) {
      uVar15 = 0x10;
    }
    uVar19 = uVar15;
  }
  if (*(byte *)(param_1 + 0x441) < uVar19) {
    *(char *)(param_1 + 0x441) = (char)uVar19;
  }
  *(undefined1 *)(param_1 + 0x442) = 0;
  *(undefined4 *)(param_1 + 0x444) = 10;
  *(byte *)(param_1 + 0x440) = *(byte *)(param_1 + 0x440) | 1;
LAB_ffffff8008547c44:
  FUN_ffffff8008540b48(param_1,param_2);
  return;
LAB_ffffff8008548674:
  lVar17 = lVar21;
  goto LAB_ffffff8008548334;
LAB_ffffff80085485c8:
  piVar20 = piVar14 + 2;
  if (3 < (int)uVar15) {
    *(char *)(param_1 + 0x5f6) = (char)uVar19;
    piVar20 = piVar14;
    uVar15 = uVar19;
  }
  piVar14 = piVar20;
  do {
    piVar12 = piVar14 + -2;
    *(undefined8 *)piVar14 = *(undefined8 *)(piVar14 + -2);
    piVar14 = piVar12;
  } while (piVar12 != piVar20 + (ulong)(uVar15 - 1) * -2 + -2);
  piVar20 = piVar20 + (ulong)(uVar15 - 1) * -2 + -2;
LAB_ffffff800854860c:
  *piVar20 = iVar8;
  piVar20[1] = iVar16;
  *(char *)(param_1 + 0x5f6) = *(char *)(param_1 + 0x5f6) + '\x01';
LAB_ffffff80085482b4:
  if (param_2 == (long *)0x0) {
    return;
  }
  FUN_ffffff8008542320(param_1,param_2 + 0xf,param_2 + 0x1a);
  if ((code *)param_2[0xc] == (code *)0x0) {
    if (param_2[3] != 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085485c8);
      (*pcVar6)();
    }
  }
  else {
    (*(code *)param_2[0xc])(param_2);
  }
  piVar20 = (int *)(param_1 + 0xc0);
  lVar17 = param_2[0x1a];
  param_2[3] = param_1;
  param_2[0xc] = (long)FUN_ffffff80084c4300;
  Hint_Prefetch(piVar20,2,0,1);
  do {
    cVar7 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar20,0x10);
    if (bVar3) {
      *piVar20 = *piVar20 + (int)lVar17;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  if (*(long *)(*(long *)(param_1 + 0x28) + 0xd0) == 0) {
    return;
  }
  *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) - (int)param_2[0x1a];
  return;
}

