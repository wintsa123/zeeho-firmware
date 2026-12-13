// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085453a0
// address: 0xffffff80085453a0
// body: available
// range: 0xffffff80085453a0-0xffffff80085453f3 inclusive
// range: 0xffffff80085453f8-0xffffff800854552b inclusive
// range: 0xffffff8008545530-0xffffff8008545733 inclusive
// range: 0xffffff8008545738-0xffffff800854573b inclusive
// range: 0xffffff8008545748-0xffffff8008545753 inclusive
// range: 0xffffff8008545758-0xffffff80085457fb inclusive
// range: 0xffffff8008545800-0xffffff8008545923 inclusive
// range: 0xffffff8008545928-0xffffff8008545933 inclusive
// range: 0xffffff8008545938-0xffffff800854594b inclusive
// range: 0xffffff8008545950-0xffffff8008545953 inclusive
// range: 0xffffff8008545958-0xffffff80085459cb inclusive
// range: 0xffffff80085459d0-0xffffff8008545a4f inclusive
// range: 0xffffff8008545a54-0xffffff8008545afb inclusive
// range: 0xffffff8008545b00-0xffffff8008545b9b inclusive
// range: 0xffffff8008545ba0-0xffffff8008545bdb inclusive
// range: 0xffffff8008545be0-0xffffff8008545c83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085453a0(long param_1,int param_2,uint param_3,uint *param_4,undefined4 *param_5)

{
  long *plVar1;
  undefined8 *puVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  undefined8 uVar14;
  
  FUN_ffffff8008014090();
  uVar12 = *param_4;
  uVar13 = (ulong)uVar12;
  if ((byte)param_3 == 0) {
    if ((uVar12 >> 5 & 1) == 0) {
      bVar4 = false;
      iVar7 = *(int *)(param_1 + 0x65c);
    }
    else {
      if ((*(byte *)(param_1 + 0x5f4) & 0xf0) == 0) {
        iVar7 = *(int *)(param_1 + 0x65c);
        uVar11 = iVar7 + 1;
      }
      else {
        iVar7 = *(int *)(param_1 + 0x65c);
        uVar11 = *(uint *)(param_1 + 0x660);
      }
      bVar4 = *(uint *)(param_1 + 0x5d4) < uVar11;
    }
  }
  else {
    iVar7 = *(int *)(param_1 + 0x65c);
    bVar4 = true;
  }
  if (*(uint *)(param_1 + 0x5c0) == 0) {
    if (iVar7 != 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80085453f4);
      (*pcVar3)();
    }
LAB_ffffff80085453f8:
    iVar7 = 0;
    if (*(int *)(param_1 + 0x660) != 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800854573c);
      (*pcVar3)();
    }
  }
  else if (iVar7 == 0) goto LAB_ffffff80085453f8;
  if ((uVar12 >> 6 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x6e0) = 0;
  }
  if ((uVar12 >> 0xd & 1) != 0) {
    uVar13 = FUN_ffffff800808f250(*(uint *)(param_1 + 0x594) >> 4);
    lVar8 = DAT_ffffff80089b6a80;
    if (uVar13 < 3) {
      uVar13 = 3;
    }
    if (30000 < uVar13) {
      uVar13 = 30000;
    }
    *(undefined1 *)(param_1 + 0x43a) = 1;
    *(ulong *)(param_1 + 0x3b0) = uVar13 + lVar8;
    FUN_ffffff80084c6980(param_1,param_1 + 0x3b8,uVar13 + lVar8);
    return;
  }
  if (*(uint *)(param_1 + 0x5c0) < (uint)(iVar7 + *(int *)(param_1 + 0x658))) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008545954);
    (*pcVar3)();
  }
  bVar6 = *(byte *)(param_1 + 0x438);
  if ((bVar6 & 0x3f) == 0) {
    if (*(int *)(param_1 + 0x5c4) != 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80085459cc);
      (*pcVar3)();
    }
    *(undefined4 *)(param_1 + 0x6e8) = 0;
LAB_ffffff800854556c:
    if ((DAT_ffffff80089c2cbc & 1) != 0) {
LAB_ffffff8008545848:
      iVar7 = FUN_ffffff8008559ce8(param_1);
      if (iVar7 != 0) {
        uVar13 = (ulong)(uVar12 | 0x80);
        *param_4 = *param_4 | 0x80;
      }
    }
    bVar6 = *(byte *)(param_1 + 0x438) & 0x3f;
    uVar12 = (uint)uVar13;
    if (bVar6 == 3) {
      if ((uVar12 >> 10 & 1) == 0) {
        if (((byte)param_3 & (*(byte *)(param_1 + 0x5f4) & 0xf0) == 0) == 0) {
          iVar7 = *(int *)(param_1 + 0x6ec);
        }
        else {
          FUN_ffffff80085438f8(param_1);
          iVar7 = *(int *)(param_1 + 0x6ec);
        }
      }
      else {
        iVar7 = *(int *)(param_1 + 0x6ec);
        if (iVar7 == 0) {
          bVar6 = *(byte *)(param_1 + 0x5f4);
        }
        else {
          bVar6 = *(byte *)(param_1 + 0x5f4);
          if ((*(int *)(param_1 + 0x6e8) == 0) ||
             ((((bVar6 & 1) != 0 && (*(int *)(param_1 + 0x5f0) != 0)) &&
              (*(int *)(param_1 + 0x5f0) - *(int *)(param_1 + 0x6e8) < 0)))) {
            if ((bVar6 & 0xf0) == 0) {
              iVar7 = *(int *)(param_1 + 0x65c) + 1;
            }
            else {
              iVar7 = *(int *)(param_1 + 0x660);
            }
            FUN_ffffff80085403c0(param_1,param_2 + iVar7,1);
            if (*(int *)(param_1 + 0x5c4) != 0) {
              return;
            }
            cVar5 = FUN_ffffff80085425d8(param_1);
            if (cVar5 == '\0') {
              *(undefined4 *)(param_1 + 0x6e8) = 0;
            }
            FUN_ffffff800853fdd0(param_1,1);
            puVar2 = (undefined8 *)sp_el0;
            *(int *)(puVar2 + 2) = *(int *)(puVar2 + 2) + 1;
            lVar8 = tpidr_el1;
            plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x130 + lVar8);
            do {
              cVar5 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar4) {
                *plVar1 = *plVar1 + 1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            iVar7 = *(int *)(puVar2 + 2);
            *(int *)(puVar2 + 2) = iVar7 + -1;
            if ((iVar7 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
            goto LAB_ffffff8008545728;
          }
        }
        bVar4 = true;
        if ((bVar6 & 0xf0) != 0) {
          bVar4 = *(uint *)(param_1 + 0x5d4) < *(uint *)(param_1 + 0x660);
        }
      }
      if (iVar7 != 0) {
        uVar14 = 0;
        if ((*(int *)(param_1 + 0x6f0) != 0) ||
           (cVar5 = FUN_ffffff8008542cf0(param_1), cVar5 == '\0')) goto joined_r0xffffff80085458ec;
        goto LAB_ffffff8008545728;
      }
      uVar14 = 0;
      goto joined_r0xffffff80085458ec;
    }
    if (bVar6 != 4) goto LAB_ffffff8008545618;
    iVar7 = *(int *)(param_1 + 0x500) - *(int *)(param_1 + 0x6e4);
    if (((uVar12 >> 10 & 1) == 0) || (cVar5 = FUN_ffffff8008540240(param_1,0), cVar5 == '\0')) {
      if (-1 < *(char *)(param_1 + 0x58b)) goto LAB_ffffff8008545880;
      if (((uVar12 >> 9 & 1) != 0) && (cVar5 = FUN_ffffff8008540240(param_1,1), cVar5 != '\0'))
      goto LAB_ffffff8008545608;
      iVar10 = *(int *)(param_1 + 0x4ec);
      if (*(int *)(param_1 + 0x6e4) - iVar10 < 0) {
        if ((param_3 & 0xff) != 0 || (uVar13 >> 5 & 1) != 0) {
          *(byte *)(param_1 + 0x58b) = *(byte *)(param_1 + 0x58b) & 0x7f;
        }
LAB_ffffff8008545880:
        if (-1 < iVar7) {
LAB_ffffff8008545940:
          FUN_ffffff80085426c0(param_1);
          goto LAB_ffffff8008545608;
        }
        if ((*(byte *)(param_1 + 0x5f4) & 0xf0) == 0) {
          if ((param_3 & 0xff &
              (uint)(*(int *)(param_1 + 0x6e4) - *(int *)(param_1 + 0x4ec)) >> 0x1f) == 0) {
            if ((uVar13 & 0x400) != 0) goto LAB_ffffff80085458a8;
          }
          else {
            FUN_ffffff80085438f8(param_1);
          }
        }
      }
      else {
        if ((uVar13 & 0x400) == 0) goto LAB_ffffff8008545880;
        if (-1 < iVar7) goto LAB_ffffff8008545940;
        *(int *)(param_1 + 0x6e4) = iVar10;
        if ((*(long *)(param_1 + 0x248) != 0) &&
           (iVar10 - (*(int *)(param_1 + 0x500) + *(int *)(param_1 + 0x564)) < 0)) {
          *param_5 = 2;
          goto LAB_ffffff8008545608;
        }
        *(byte *)(param_1 + 0x58b) = *(byte *)(param_1 + 0x58b) & 0x7f;
        if ((*(byte *)(param_1 + 0x5f4) & 0xf0) == 0) {
LAB_ffffff80085458a8:
          *(undefined4 *)(param_1 + 0x65c) = 0;
        }
      }
      *param_5 = 1;
    }
LAB_ffffff8008545608:
    if (((*(byte *)(param_1 + 0x438) & 0x3f) != 0) && ((uVar12 >> 7 & 1) == 0)) {
      return;
    }
  }
  else {
    if (*(int *)(param_1 + 0x500) - *(int *)(param_1 + 0x6e4) < 0) goto LAB_ffffff800854556c;
    if ((bVar6 & 0x3f) != 2) {
      if ((bVar6 & 0x3f) == 3) {
        if ((*(byte *)(param_1 + 0x5f4) & 0xf0) == 0) {
          *(undefined4 *)(param_1 + 0x65c) = 0;
        }
        cVar5 = FUN_ffffff80085426c0(param_1);
        if (cVar5 != '\0') {
          return;
        }
        if (*(long *)(*(long *)(param_1 + 0x420) + 0x70) == 0) {
          if ((*(uint *)(param_1 + 0x600) < 0x7fffffff) &&
             (((*(byte *)(param_1 + 0x438) & 0x3f) == 2 || (*(int *)(param_1 + 0x6ec) != 0)))) {
            *(uint *)(param_1 + 0x604) = *(uint *)(param_1 + 0x600);
            *(int *)(param_1 + 0x614) = (int)DAT_ffffff80089b6a80;
          }
          pcVar3 = *(code **)(*(long *)(param_1 + 0x420) + 0x40);
          if (pcVar3 != (code *)0x0) {
            (*pcVar3)(param_1,2);
          }
        }
      }
      goto LAB_ffffff800854556c;
    }
    if (*(int *)(param_1 + 0x500) != *(int *)(param_1 + 0x6e4)) {
      lVar8 = *(long *)(param_1 + 0x420);
      if (*(long *)(lVar8 + 0x70) == 0) {
        if ((*(uint *)(param_1 + 0x600) < 0x7fffffff) &&
           (((bVar6 & 0x3f) == 2 || (*(int *)(param_1 + 0x6ec) != 0)))) {
          *(uint *)(param_1 + 0x604) = *(uint *)(param_1 + 0x600);
          *(int *)(param_1 + 0x614) = (int)DAT_ffffff80089b6a80;
        }
        if (*(code **)(lVar8 + 0x40) != (code *)0x0) {
          (**(code **)(lVar8 + 0x40))(param_1,2);
          lVar8 = *(long *)(param_1 + 0x420);
        }
      }
      if (*(code **)(lVar8 + 0x38) != (code *)0x0) {
        (**(code **)(lVar8 + 0x38))(param_1,0);
      }
      *(byte *)(param_1 + 0x438) = *(byte *)(param_1 + 0x438) & 0xc0;
    }
    if ((DAT_ffffff80089c2cbc & 1) != 0) goto LAB_ffffff8008545848;
  }
LAB_ffffff8008545618:
  if ((*(byte *)(param_1 + 0x5f4) & 0xf0) == 0) {
    if (((uint)uVar13 >> 10 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x65c) = 0;
    }
    if ((param_3 & 0xff) != 0) {
      FUN_ffffff80085438f8(param_1);
    }
  }
  if ((*(byte *)(param_1 + 0x438) & 0x3f) < 2) {
    if ((*(int *)(param_1 + 0x6ec) == 0) || (*(int *)(param_1 + 0x6f0) != 0)) {
      if (*(int *)(param_1 + 0x658) == 0) goto LAB_ffffff8008545650;
    }
    else {
      FUN_ffffff8008542cf0(param_1);
      if (*(int *)(param_1 + 0x658) == 0) {
LAB_ffffff8008545650:
        if ((*(byte *)(param_1 + 0x5f4) >> 5 & 1) == 0) {
          uVar12 = *(int *)(param_1 + 0x65c) + 1;
        }
        else {
          uVar12 = *(uint *)(param_1 + 0x660);
        }
        if (uVar12 <= *(uint *)(param_1 + 0x5d4)) {
          uVar12 = *(uint *)(param_1 + 0x5c0);
          if (uVar12 <= *(uint *)(param_1 + 0x5d4)) {
            uVar11 = *(uint *)(*(long *)(param_1 + 0x30) + 0x624);
            if (uVar11 < uVar12 >> 1) {
              uVar11 = uVar12 >> 1;
            }
            if (uVar11 <= *(uint *)(param_1 + 0x65c)) {
              cVar5 = FUN_ffffff800854bac0(param_1);
              if (cVar5 == '\0') goto LAB_ffffff8008545794;
              uVar12 = *(uint *)(param_1 + 0x5c0);
            }
          }
          if (((((*(byte *)(param_1 + 0x58b) >> 5 & 1) != 0) || (DAT_ffffff80089c2c20 != 0)) &&
              (uVar12 < 4)) && (*(uint *)(param_1 + 0x600) < 0x7fffffff)) {
            if ((*(byte *)(param_1 + 0x5f4) >> 5 & 1) == 0) {
              iVar7 = *(int *)(param_1 + 0x65c) + 1;
            }
            else {
              iVar7 = *(int *)(param_1 + 0x660);
            }
            if ((*(byte *)(param_1 + 0x5f4) >> 4 != 0 && 1 < iVar7) &&
               (*(long *)(param_1 + 0x248) == 0)) goto LAB_ffffff8008545794;
          }
          if ((*(byte *)(param_1 + 0x58d) & 1) == 0) {
            iVar10 = *(int *)(param_1 + 0x5c4);
            iVar7 = *(int *)(param_1 + 0x65c);
          }
          else {
            iVar10 = *(int *)(param_1 + 0x5c4);
            iVar7 = *(int *)(param_1 + 0x65c);
            if (iVar10 == 0) {
              if (iVar7 == 0) {
                iVar10 = 0;
                iVar7 = 0;
              }
              else if (uVar12 < iVar7 + 1U || 3 < uVar12) {
                iVar10 = 0;
              }
              else {
                cVar5 = FUN_ffffff800854bac0(param_1);
                if (cVar5 == '\0') {
                  if (((DAT_ffffff80089c2c24 - 2U < 2) && (((uint)uVar13 >> 6 & 1) == 0)) &&
                     (*(uint *)(param_1 + 0x594) != 0)) {
                    uVar9 = FUN_ffffff800808f250(*(uint *)(param_1 + 0x594) >> 5);
                    if (uVar9 == 0) {
                      uVar9 = 1;
                    }
                    if ((long)((DAT_ffffff80089b6a80 - *(long *)(param_1 + 0x3b0)) + uVar9) < 0) {
                      if (30000 < uVar9) {
                        uVar9 = 30000;
                      }
                      lVar8 = DAT_ffffff80089b6a80 + uVar9;
                      *(undefined1 *)(param_1 + 0x43a) = 4;
                      *(long *)(param_1 + 0x3b0) = lVar8;
                      FUN_ffffff80084c6980(param_1,param_1 + 0x3b8,lVar8);
                      uVar12 = *(uint *)(param_1 + 0x5c0);
                      iVar10 = *(int *)(param_1 + 0x5c4);
                      iVar7 = *(int *)(param_1 + 0x65c);
                      goto LAB_ffffff80085456dc;
                    }
                  }
                  goto LAB_ffffff8008545794;
                }
                uVar12 = *(uint *)(param_1 + 0x5c0);
                iVar10 = *(int *)(param_1 + 0x5c4);
                iVar7 = *(int *)(param_1 + 0x65c);
              }
            }
          }
LAB_ffffff80085456dc:
          if (uVar12 < (uint)(iVar7 + *(int *)(param_1 + 0x658))) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008545a50);
            (*pcVar3)();
          }
          if ((iVar10 == 0) && (cVar5 = FUN_ffffff80085425d8(param_1), cVar5 == '\0')) {
            *(undefined4 *)(param_1 + 0x6e8) = 0;
          }
          bVar6 = *(byte *)(param_1 + 0x438);
          if (((uVar13 & 0x40) != 0) && (*(undefined4 *)(param_1 + 0x6e0) = 0, (bVar6 & 0x3f) < 2))
          {
            FUN_ffffff8008542478(param_1);
            bVar6 = *(byte *)(param_1 + 0x438);
          }
          if ((bVar6 & 0x3f) == 2) {
            return;
          }
LAB_ffffff8008545728:
          FUN_ffffff8008542630(param_1);
          return;
        }
      }
LAB_ffffff8008545794:
      if (1 < (*(byte *)(param_1 + 0x438) & 0x3f)) goto LAB_ffffff80085457bc;
    }
    iVar7 = *(int *)(param_1 + 0x464);
    if ((iVar7 != 0) && (*(int *)(param_1 + 0x500) == *(int *)(param_1 + 0x720))) {
      *(undefined4 *)(param_1 + 0x464) = 0;
      *(int *)(param_1 + 0x45c) = iVar7 + -1;
      puVar2 = (undefined8 *)sp_el0;
      *(int *)(puVar2 + 2) = *(int *)(puVar2 + 2) + 1;
      lVar8 = tpidr_el1;
      plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x3a0 + lVar8);
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = *plVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      iVar7 = *(int *)(puVar2 + 2);
      *(int *)(puVar2 + 2) = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      *(int *)(param_1 + 0x604) = *(int *)(param_1 + 0x604) + 1;
      FUN_ffffff80085451d8(param_1);
      return;
    }
  }
  else if (*(int *)(param_1 + 0x658) == 0) goto LAB_ffffff8008545650;
LAB_ffffff80085457bc:
  uVar14 = 1;
  FUN_ffffff80085400e8(param_1,uVar13 >> 6 & 1);
joined_r0xffffff80085458ec:
  if (bVar4) {
    FUN_ffffff8008542d78(param_1,uVar14);
  }
  *param_5 = 1;
  return;
}

