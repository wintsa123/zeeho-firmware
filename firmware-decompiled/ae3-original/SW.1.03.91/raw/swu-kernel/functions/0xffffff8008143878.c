// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008143878
// address: 0xffffff8008143878
// body: available
// range: 0xffffff8008143878-0xffffff80081438e3 inclusive
// range: 0xffffff80081438e8-0xffffff8008143a33 inclusive
// range: 0xffffff8008143a38-0xffffff8008143a63 inclusive
// range: 0xffffff8008143a68-0xffffff8008143acb inclusive
// range: 0xffffff8008143ad0-0xffffff8008143b43 inclusive
// range: 0xffffff8008143b48-0xffffff8008143d4b inclusive
// range: 0xffffff8008143d50-0xffffff8008143da3 inclusive
// range: 0xffffff8008143da8-0xffffff8008143e03 inclusive
// range: 0xffffff8008143e08-0xffffff8008143e0b inclusive
// range: 0xffffff8008143e10-0xffffff8008143e1b inclusive
// range: 0xffffff8008143e20-0xffffff8008143e4b inclusive
// range: 0xffffff8008143e50-0xffffff8008143e5b inclusive
// range: 0xffffff8008143e60-0xffffff8008143e73 inclusive
// range: 0xffffff8008143e78-0xffffff8008143e8b inclusive
// range: 0xffffff8008143e90-0xffffff8008143ea3 inclusive
// range: 0xffffff8008143ea8-0xffffff8008143ec3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008143878(ulong param_1,long param_2,undefined4 param_3)

{
  long *plVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong *local_38;
  undefined1 auStack_30 [48];
  
  FUN_ffffff8008014090();
  switch(param_3) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0x10:
  case 0x11:
    if (((param_1 & 0xfff) == 0) &&
       (uVar12 = param_2 + 0xfffU & 0xfffffffffffff000, param_2 == 0 || uVar12 != 0)) {
      uVar12 = param_1 + uVar12;
      if (param_1 <= uVar12) {
        if (param_1 == uVar12) {
          return 0;
        }
        switch(param_3) {
        case 3:
        case 4:
        case 8:
        case 9:
          lVar13 = sp_el0;
          bVar4 = false;
          FUN_ffffff8008681d60(*(long *)(lVar13 + 0x358) + 0x68);
          lVar13 = sp_el0;
          puVar8 = (ulong *)FUN_ffffff80081385e8(*(undefined8 *)(lVar13 + 0x358),param_1,&local_38);
          break;
        default:
          lVar13 = sp_el0;
          iVar7 = FUN_ffffff8008681e38(*(long *)(lVar13 + 0x358) + 0x68);
          if (iVar7 != 0) {
            return -4;
          }
          bVar4 = true;
          lVar13 = sp_el0;
          puVar8 = (ulong *)FUN_ffffff80081385e8(*(undefined8 *)(lVar13 + 0x358),param_1,&local_38);
        }
        if (puVar8 != (ulong *)0x0) {
          if (*puVar8 < param_1) {
            local_38 = puVar8;
          }
          lVar13 = 0;
          FUN_ffffff8008246f80();
          do {
            uVar9 = *puVar8;
            uVar16 = param_1;
            if (param_1 < uVar9) {
              if (uVar12 <= uVar9) goto LAB_ffffff8008143a0c;
              lVar13 = -0xc;
              uVar16 = uVar9;
            }
            param_1 = uVar12;
            if (puVar8[1] < uVar12) {
              param_1 = puVar8[1];
            }
            switch(param_3) {
            case 3:
              uVar9 = puVar8[0x14];
              if (uVar9 == 0) {
                local_38 = puVar8;
                FUN_ffffff80081430d0(puVar8,uVar16,param_1);
              }
              else {
                local_38 = puVar8;
                cVar6 = FUN_ffffff800811e358(*(undefined8 *)(uVar9 + 0xf0));
                if (cVar6 != '\0') {
                  uVar14 = *(undefined8 *)(uVar9 + 0xf0);
joined_r0xffffff8008143c88:
                  if (uVar16 < param_1) {
                    do {
                      uVar9 = FUN_ffffff80080feb10(uVar14,puVar8[0x13] + (uVar16 - *puVar8 >> 0xc));
                      if (((uint)uVar9 >> 1 & 1) == 0) {
                        if (uVar9 != 0) {
                          if ((*(ulong *)(uVar9 + 0x20) & 1) != 0) {
                            uVar9 = *(ulong *)(uVar9 + 0x20) - 1;
                          }
                          piVar2 = (int *)(uVar9 + 0x1c);
                          Hint_Prefetch(piVar2,2,0,1);
                          do {
                            iVar7 = *piVar2 + -1;
                            cVar6 = '\x01';
                            bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                            if (bVar3) {
                              *piVar2 = iVar7;
                              cVar6 = ExclusiveMonitorsStatus();
                            }
                          } while (cVar6 != '\0');
                          DataMemoryBarrier(2,3);
                          goto joined_r0xffffff8008143cc0;
                        }
                      }
                      else {
                        lVar10 = FUN_ffffff8008146ef8(uVar9 >> 2,0x24200ca,0,0);
                        if (lVar10 != 0) {
                          if ((*(ulong *)(lVar10 + 0x20) & 1) != 0) {
                            lVar10 = *(ulong *)(lVar10 + 0x20) - 1;
                          }
                          piVar2 = (int *)(lVar10 + 0x1c);
                          Hint_Prefetch(piVar2,2,0,1);
                          do {
                            iVar7 = *piVar2 + -1;
                            cVar6 = '\x01';
                            bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                            if (bVar3) {
                              *piVar2 = iVar7;
                              cVar6 = ExclusiveMonitorsStatus();
                            }
                          } while (cVar6 != '\0');
                          DataMemoryBarrier(2,3);
joined_r0xffffff8008143cc0:
                          if (iVar7 == 0) goto LAB_ffffff8008143d34;
                        }
                      }
                      uVar16 = uVar16 + 0x1000;
                      if (param_1 <= uVar16) break;
                    } while( true );
                  }
                  FUN_ffffff8008111380();
                  break;
                }
                uVar11 = param_1;
                if (puVar8[1] < param_1) {
                  uVar11 = puVar8[1];
                }
                lVar10 = puVar8[0x13] + (uVar16 - *puVar8 >> 0xc);
                FUN_ffffff800810ed00
                          (*(undefined8 *)(uVar9 + 0xf0),uVar9,lVar10,
                           (puVar8[0x13] + (uVar11 - *puVar8 >> 0xc)) - lVar10);
              }
              break;
            case 4:
switchD_ffffff8008143ae4_caseD_4:
              local_38 = puVar8;
              if ((puVar8[10] & 0x402400) != 0) {
LAB_ffffff8008143af8:
                lVar13 = -0x16;
                goto LAB_ffffff8008143a10;
              }
              FUN_ffffff8008131bb8(puVar8,uVar16,param_1 - uVar16,0);
              break;
            default:
              uVar11 = puVar8[10];
              switch(param_3) {
              case 0:
                uVar17 = uVar11 & 0xfffffffffffe7fff;
                break;
              case 1:
                uVar17 = uVar11 & 0xfffffffffffe7fff | 0x10000;
                break;
              case 2:
                uVar17 = uVar11 & 0xfffffffffffe7fff | 0x8000;
                break;
              default:
                goto switchD_ffffff8008143a60_caseD_3;
              case 10:
                uVar17 = uVar11 | 0x20000;
                break;
              case 0xb:
                if (((uint)uVar11 >> 0xe & 1) != 0) {
LAB_ffffff8008143e80:
                  iVar7 = -0x16;
                  goto LAB_ffffff8008143e84;
                }
                uVar17 = uVar11 & 0xfffffffffffdffff;
                break;
              case 0xe:
              case 0xf:
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008143e0c);
                (*pcVar5)();
              case 0x10:
                uVar17 = uVar11 | 0x4000000;
                break;
              case 0x11:
                if ((uVar11 & 0x10044400) != 0) goto LAB_ffffff8008143e80;
                uVar17 = uVar11 & 0xfffffffffbffffff;
              }
              if (uVar11 == uVar17) {
switchD_ffffff8008143a60_caseD_3:
                local_38 = puVar8;
              }
              else {
                uVar11 = 0;
                if (puVar8[0x14] == 0) {
                  uVar11 = puVar8[0xb];
                }
                uVar15 = puVar8[8];
                local_38 = (ulong *)FUN_ffffff8008137d60
                                              (uVar15,local_38,uVar16,param_1,uVar17,puVar8[0x11],
                                               puVar8[0x14],puVar8[0x13] + (uVar16 - uVar9 >> 0xc),0
                                               ,uVar11);
                if (local_38 == (ulong *)0x0) {
                  local_38 = puVar8;
                  if (((uVar16 != *puVar8) &&
                      (iVar7 = FUN_ffffff8008138968(uVar15,puVar8,uVar16,1), iVar7 != 0)) ||
                     ((param_1 != puVar8[1] &&
                      (iVar7 = FUN_ffffff8008138968(uVar15,puVar8,param_1,0), iVar7 != 0)))) {
                    if (iVar7 != -0xc) goto joined_r0xffffff8008143c68;
                    iVar7 = -0xb;
                    goto LAB_ffffff8008143e84;
                  }
                  puVar8[10] = uVar17;
                }
                else {
                  local_38[10] = uVar17;
                }
              }
              break;
            case 8:
              if (_DAT_ffffff8008ab2d88 < 1) goto switchD_ffffff8008143ae4_caseD_4;
              local_38 = puVar8;
              iVar7 = FUN_ffffff8008143768(puVar8,uVar16,param_1);
joined_r0xffffff8008143c68:
              if (iVar7 != 0) goto LAB_ffffff8008143e84;
              break;
            case 9:
              local_38 = (ulong *)0x0;
              if ((((((uint)puVar8[10] >> 0xd & 1) != 0) || (uVar9 = puVar8[0x14], uVar9 == 0)) ||
                  (*(long **)(uVar9 + 0xf0) == (long *)0x0)) || (**(long **)(uVar9 + 0xf0) == 0))
              goto LAB_ffffff8008143af8;
              if ((puVar8[10] & 10) == 10) {
                uVar11 = *puVar8;
                uVar17 = puVar8[0x13];
                plVar1 = (long *)(uVar9 + 0x38);
                Hint_Prefetch(plVar1,2,0,1);
                do {
                  cVar6 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                  if (bVar3) {
                    *plVar1 = *plVar1 + 1;
                    cVar6 = ExclusiveMonitorsStatus();
                  }
                } while (cVar6 != '\0');
                lVar10 = sp_el0;
                FUN_ffffff8008071a08(*(long *)(lVar10 + 0x358) + 0x68);
                iVar7 = FUN_ffffff80081576e0
                                  (uVar9,3,(uVar16 - uVar11) + uVar17 * 0x1000,param_1 - uVar16);
                FUN_ffffff800815d7d8(uVar9);
                FUN_ffffff8008681d60(*(long *)(lVar10 + 0x358) + 0x68);
                if (iVar7 == 0) break;
LAB_ffffff8008143e84:
                lVar13 = (long)iVar7;
              }
              else {
                lVar13 = -0xd;
              }
              goto LAB_ffffff8008143a10;
            }
            if (local_38 == (ulong *)0x0) {
              if (uVar12 <= param_1) goto LAB_ffffff8008143a10;
              lVar10 = sp_el0;
              puVar8 = (ulong *)FUN_ffffff8008136b70(*(undefined8 *)(lVar10 + 0x358),param_1);
            }
            else {
              if (param_1 < local_38[1]) {
                param_1 = local_38[1];
              }
              if (uVar12 <= param_1) goto LAB_ffffff8008143a10;
              puVar8 = (ulong *)local_38[2];
            }
            if (puVar8 == (ulong *)0x0) goto LAB_ffffff8008143a0c;
          } while( true );
        }
        lVar13 = -0xc;
        FUN_ffffff8008246f80();
        FUN_ffffff800824e8b8(auStack_30);
        goto joined_r0xffffff8008143ab4;
      }
    }
  }
  return -0x16;
LAB_ffffff8008143d34:
  FUN_ffffff8008110880();
  uVar16 = uVar16 + 0x1000;
  goto joined_r0xffffff8008143c88;
LAB_ffffff8008143a0c:
  lVar13 = -0xc;
LAB_ffffff8008143a10:
  FUN_ffffff800824e8b8(auStack_30);
joined_r0xffffff8008143ab4:
  if (bVar4) {
    lVar10 = sp_el0;
    FUN_ffffff8008071a58(*(long *)(lVar10 + 0x358) + 0x68);
  }
  else {
    lVar10 = sp_el0;
    FUN_ffffff8008071a08(*(long *)(lVar10 + 0x358) + 0x68);
  }
  return lVar13;
}

