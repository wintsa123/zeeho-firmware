// 功能：功能未能确认；可见对 DataMemoryBarrier、usleep 的调用。
// rea decompile_all
// name: FUN_00329e00
// address: 0x329e00
// body: available
// range: 0x329e00-0x32a8fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00329e00(long *param_1)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  uint uVar5;
  undefined1 uVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  void *__s;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  long lVar18;
  long *plVar19;
  int *piVar20;
  ulong uVar21;
  long local_80;
  long local_78;
  uint local_68;
  undefined1 auStack_28 [16];
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  cVar9 = *(char *)((long)param_1 + 0x1e);
  plVar19 = (long *)*param_1;
  if ((((cVar9 == '\0') || ((char)param_1[3] == '\0')) ||
      ((*(char *)((long)plVar19 + 0x2da2e) == '\0' &&
       ((((*(uint *)((long)plVar19 + 0x434) & 0x1ffffff) == 0 &&
         (*(char *)((long)plVar19 + 0x2da31) == '\0')) && ((char)plVar19[0x5b46] == '\0')))))) ||
     ((*(int *)((long)plVar19 + 0xdc) == 0 && ((int)plVar19[0x1c] == 0)))) {
    if (plVar19[0x5b3b] == 0) {
      if (*(char *)((long)param_1 + 0x21) != '\0') {
        if (cVar9 != '\0') goto LAB_0032a570;
        goto LAB_00329e40;
      }
      if (cVar9 != '\0') {
LAB_0032a570:
        if ((char)param_1[3] == '\0') {
          bVar8 = false;
          iVar10 = 0;
          goto LAB_00329ed8;
        }
        uVar16 = FUN_0033f420(*plVar19);
        lVar18 = FUN_0033fde0(*plVar19,1);
        if (lVar18 != 0) {
          piVar20 = (int *)(lVar18 + 0x28);
          do {
            cVar9 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar20,0x10);
            if (bVar8) {
              *piVar20 = *piVar20 + 1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
        }
        if (*(char *)((long)plVar19 + 0x2da2c) == '\0') {
          iVar10 = FUN_0033ebe0(*plVar19,uVar16,plVar19[3]);
        }
        else {
          iVar10 = 0;
          FUN_0033ea60(*plVar19,1,uVar16);
        }
        lVar13 = plVar19[3];
        if (lVar13 == 0) {
LAB_0032a880:
          plVar19[3] = lVar18;
        }
        else {
          piVar20 = (int *)(lVar13 + 0x28);
          do {
            iVar11 = *piVar20;
            cVar9 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar20,0x10);
            if (bVar8) {
              *piVar20 = iVar11 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          if (iVar11 + -1 != 0) goto LAB_0032a880;
          DataMemoryBarrier(3,3);
          (**(code **)(lVar13 + 0x20))(lVar13 + 0x20);
          plVar19[3] = lVar18;
        }
        goto LAB_0032a460;
      }
      if ((char)param_1[3] != '\0') {
        lVar18 = *plVar19;
        if (((*(long *)(lVar18 + 0x500) != 0) &&
            (lVar13 = *(long *)(*(long *)(lVar18 + 0x500) + 0x80), lVar13 != 0)) &&
           (plVar19[4] != 0)) {
          FUN_003531c0(lVar13);
          if ((char)param_1[3] == '\0') goto LAB_0032a4e4;
          lVar18 = *plVar19;
        }
        FUN_0033ea60(lVar18,1,plVar19[3]);
      }
LAB_0032a4e4:
      bVar8 = false;
      iVar10 = 0;
      FUN_0033ea60(*plVar19,0,plVar19[3]);
LAB_00329ed8:
      uVar5 = *(uint *)((long)plVar19 + 0x2da44);
      __s = (void *)plVar19[0x5b47];
    }
    else {
LAB_00329e40:
      iVar10 = FUN_003a5fa0(*plVar19 + 0x10,&local_18,0x20,6);
      if (iVar10 == 0) {
        lVar18 = plVar19[3];
        if (lVar18 != 0) {
          if (*(char *)((long)plVar19 + 0x2da2c) == '\0') {
            iVar10 = FUN_0033f900(*plVar19,1);
            if (iVar10 != 0) goto LAB_0032a460;
            lVar18 = plVar19[3];
            if (lVar18 == 0) {
              plVar19[3] = 0;
              goto LAB_00329e94;
            }
          }
          piVar20 = (int *)(lVar18 + 0x28);
          do {
            iVar10 = *piVar20;
            cVar9 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar20,0x10);
            if (bVar8) {
              *piVar20 = iVar10 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          if (iVar10 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(lVar18 + 0x20))(lVar18 + 0x20);
            plVar19[3] = 0;
          }
          else {
            plVar19[3] = 0;
          }
        }
LAB_00329e94:
        lVar18 = FUN_003a4720(*plVar19 + 0x148,0x30);
        if (lVar18 == 0) {
          iVar10 = 2;
        }
        else {
          bVar8 = true;
          FUN_00334980(lVar18,local_18);
          iVar10 = FUN_00325560(plVar19,1,lVar18,plVar19 + 3,0);
          if (iVar10 == 0) goto LAB_00329ed8;
        }
      }
LAB_0032a460:
      bVar8 = false;
      uVar5 = *(uint *)((long)plVar19 + 0x2da44);
      __s = (void *)plVar19[0x5b47];
    }
    if (uVar5 != 0) {
      memset(__s,0,(ulong)uVar5 * 0x28);
      *(undefined4 *)((long)plVar19 + 0x2da44) = 0;
    }
    if ((*(char *)((long)param_1 + 0x1e) == '\0') && (!bVar8)) goto LAB_0032a3ac;
LAB_00329ef0:
    if (iVar10 != 0) {
      return iVar10;
    }
    lVar18 = FUN_0033f420(*plVar19);
    iVar10 = 0;
    if ((char)param_1[3] != '\0') {
      if ((lVar18 == 0) || ((*(uint *)(plVar19 + 0xd2) >> 4 & 1) == 0)) {
        iVar10 = 0;
      }
      else {
        piVar20 = (int *)(plVar19[0x51f8] + 0x18);
        do {
          cVar9 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar20,0x10);
          if (bVar8) {
            *piVar20 = *piVar20 + 1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        iVar10 = FUN_00353d00(lVar18,&LAB_00325320,plVar19[0x51f8] + 0x10,0);
      }
      FUN_003352c0(plVar19 + 0x19,0x1ffffff);
      if ((iVar10 == 0) && (*(char *)((long)param_1 + 0x19) != '\0')) {
        FUN_0034c2a0(plVar19);
        cVar9 = FUN_0034e6c0(plVar19 + 0x90,plVar19 + 0x5b0d,0x1ffffff);
        if (cVar9 != '\0') {
          *(undefined1 *)(plVar19 + 0x5b1b) = 1;
        }
        *(undefined4 *)(plVar19 + 0x5b16) = 0;
        iVar10 = 0;
      }
      else {
        FUN_0033cc00(plVar19 + 0x81);
      }
    }
    if (((*(char *)((long)plVar19 + 0x2da34) != '\0') && (iVar10 == 0)) &&
       (*(char *)((long)param_1 + 0x19) != '\0')) {
      FUN_0034c2a0(plVar19);
    }
    if (lVar18 != 0) {
      iVar11 = FUN_0033faa0(*plVar19);
      if (iVar10 != 0) {
        return iVar10;
      }
      param_1[2] = lVar18;
      iVar10 = iVar11;
    }
    if (iVar10 != 0) {
      return iVar10;
    }
    if ((char)param_1[3] != '\0') {
      if ((*(uint *)(plVar19 + 0xd2) >> 4 & 1) != 0) {
        while (*(uint *)(plVar19[0x51f8] + 8) < *(uint *)(plVar19[0x51f8] + 0x18)) {
          usleep(500);
        }
      }
      *(undefined8 *)((long)plVar19 + 0x3f4) = 0xffffffffffffffff;
      *(undefined8 *)((long)plVar19 + 0x3ec) = 0xffffffffffffffff;
      FUN_0033d180(plVar19 + 0x81);
    }
    if (*(char *)((long)param_1 + 0x1a) == '\0') {
      if (*(char *)((long)param_1 + 0x1d) != '\0') {
        *(undefined4 *)((long)plVar19 + 0x43c) = 0x1ffffff;
        FUN_00336fc0(plVar19 + 0x19,plVar19 + 0x90,
                     *(uint *)(plVar19 + 0x51f9) | *(uint *)((long)plVar19 + 0x2d8b4));
      }
      if (*(char *)((long)param_1 + 0x1b) == '\0') {
LAB_0032a024:
        cVar9 = *(char *)((long)param_1 + 0x19);
        goto joined_r0x0032a644;
      }
      if ((char)param_1[3] != '\0') {
        *(undefined4 *)(plVar19 + 6) = 3;
        cVar9 = *(char *)((long)param_1 + 0x19);
        goto joined_r0x0032a644;
      }
      if ((int)plVar19[6] != 3) {
        *(undefined4 *)(plVar19 + 6) = 2;
        goto LAB_0032a024;
      }
      if (*(char *)((long)param_1 + 0x19) == '\0') goto LAB_0032a3b0;
LAB_0032a48c:
      plVar19[0x5b21] = 0;
    }
    else {
      lVar18 = plVar19[0x86];
      FUN_00336fc0(plVar19 + 0x19,plVar19 + 0x90,0x1ffffff);
      *(int *)(plVar19 + 0x51f9) = (int)lVar18;
      *(undefined4 *)(plVar19 + 6) = 0;
      cVar9 = *(char *)((long)param_1 + 0x19);
joined_r0x0032a644:
      if (cVar9 != '\0') goto LAB_0032a48c;
    }
    if ((char)param_1[3] == '\0') goto LAB_0032a3b0;
    FUN_00336c00(plVar19 + 0x19,1);
    lVar18 = *param_1;
    lVar13 = param_1[1];
  }
  else {
    iVar10 = FUN_0034c2e0(plVar19,0,1);
    if (iVar10 != 0) {
      return iVar10;
    }
    plVar2 = plVar19 + 0x19;
    uVar6 = *(undefined1 *)((long)param_1 + 0x1f);
    lVar18 = param_1[4];
    if ((*(char *)((long)plVar19 + 0x459) != '\0') && (*(uint *)(plVar19 + 0x1b) != 0)) {
      uVar21 = 0;
      do {
        bVar8 = false;
        uVar5 = *(uint *)(plVar2 + uVar21 * 0xc + 0xe);
        if (uVar5 != 0) {
          lVar13 = 0;
          uVar12 = 0;
          while( true ) {
            lVar15 = *(long *)(plVar2[uVar21 * 0xc + 0xf] + lVar13 + 0x10);
            if (lVar15 == 0) {
              bVar8 = false;
            }
            else {
              bVar8 = *(int *)(lVar15 + 0x98) == 0;
            }
            uVar12 = uVar12 + 1;
            lVar13 = lVar13 + 0x30;
            if ((uVar12 < uVar5) <= bVar8) break;
            if (uVar5 == uVar12) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1000,0x32a7cc);
              (*pcVar7)();
            }
          }
        }
        uVar5 = (int)uVar21 + 1;
        uVar21 = (ulong)uVar5;
      } while (bVar8 < (uVar5 < *(uint *)(plVar19 + 0x1b)));
      if (bVar8) {
        FUN_00329ca0(plVar19,&DAT_011457e0);
      }
    }
    iVar11 = *(int *)((long)plVar19 + 0x2d9fc);
    iVar10 = FUN_00327e80(plVar19,0,0xffffffff,0,uVar6,(char)lVar18);
    if (iVar10 == 0) {
      *(undefined4 *)(plVar19 + 0x88) = *(undefined4 *)((long)plVar19 + 0x444);
      *(undefined4 *)((long)plVar19 + 0x444) = 0;
      if (iVar11 != 0) {
        *(undefined1 *)((long)plVar19 + 0x45a) = 0;
      }
    }
    uVar5 = *(uint *)((long)plVar19 + 0x2d9fc);
    if (uVar5 != 0) {
      plVar3 = plVar19 + 0x4d;
      plVar4 = plVar19 + 0x59;
      lVar18 = 0;
      uVar12 = 0;
      local_80 = 0;
      do {
        cVar9 = FUN_00335f00(plVar2,uVar12);
        if (cVar9 == '\0') {
          bVar8 = false;
          FUN_00341180(plVar19 + 0x90,uVar12);
          local_68 = FUN_0034e640();
          if ((int)plVar19[0x1b] != 0) goto LAB_0032a1a0;
          FUN_003251c0(plVar3,plVar19,uVar12,local_68 == 0);
          FUN_003251c0(plVar4,plVar19,uVar12,local_68 == 0);
        }
        else {
          bVar8 = false;
          if ((*(uint *)((long)plVar19 + 0x434) & 0x1ff0000) == 0xff0000) {
            lVar13 = 0;
            if (uVar12 < *(uint *)(plVar19 + 0x57)) {
              lVar13 = plVar19[0x58] + local_80;
            }
            if (*(uint *)(plVar19 + 99) <= uVar12) {
              _DAT_00000010 = *(undefined8 *)(lVar13 + 0x10);
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1000,0x32a6ac);
              (*pcVar7)();
            }
            bVar8 = true;
            *(undefined8 *)(plVar19[100] + local_80 + 0x10) = *(undefined8 *)(lVar13 + 0x10);
          }
          FUN_00341180(plVar19 + 0x90,uVar12);
          local_68 = FUN_0034e640();
          if ((int)plVar19[0x1b] == 0) {
            FUN_003251c0(plVar3,plVar19,uVar12,local_68 == 0);
            FUN_003251c0(plVar4,plVar19,uVar12,local_68 == 0);
          }
          else {
LAB_0032a1a0:
            piVar20 = (int *)((long)plVar19 + 0xec);
            uVar21 = 0;
            do {
              lVar13 = 0;
              if (uVar12 < *(uint *)(plVar19 + 0x51fa)) {
                lVar13 = plVar19[0x51fb] + lVar18;
              }
              if ((((uVar12 < *(uint *)(plVar2 + uVar21 * 0xc + 0xe)) &&
                   ((piVar20[2] & *(uint *)((long)plVar19 + 0x434)) != 0)) &&
                  (*(char *)(lVar13 + (ulong)(uint)(piVar20[1] + *piVar20) * 0x20) == '\0')) &&
                 (*(long *)(plVar2[uVar21 * 0xc + 0xf] + local_80 + 0x10) != 0)) {
                local_78 = 0;
                puVar14 = (undefined8 *)
                          FUN_00324a00(plVar19,plVar2 + uVar21 * 0xc + 4,uVar12,auStack_28,1);
                if (uVar12 < *(uint *)(plVar2 + uVar21 * 0xc + 0xe)) {
                  local_78 = plVar2[uVar21 * 0xc + 0xf] + local_80;
                }
                if ((*(int *)((long)plVar19 + 0xcc) - 2U < 2) ||
                   ((uVar17 = 0, *piVar20 == 2 &&
                    ((local_68 != (uint)uVar21 ||
                     (uVar17 = 1, *(char *)((long)plVar19 + 0x459) == '\0')))))) {
                  uVar17 = 2;
                }
                local_10 = 0;
                if (1 < *(uint *)(*(long *)(local_78 + 0x10) + 0x60)) {
                  uVar17 = 2;
                }
                local_8 = 0;
                local_18 = CONCAT44(0xf0f,uVar17);
                if (puVar14 != (undefined8 *)0x0) {
                  local_18 = (ulong)CONCAT16(0xf,(undefined6)local_18);
                  local_10 = *puVar14;
                  local_8 = puVar14[1];
                }
                FUN_00392ee0(*(undefined8 *)(local_78 + 0x10),&local_18,0,local_78 + 0x20);
                *(undefined1 *)(local_78 + 0x2f) = 0;
              }
              uVar1 = (uint)uVar21 + 1;
              uVar21 = (ulong)uVar1;
              piVar20 = piVar20 + 0x18;
            } while (uVar1 < *(uint *)(plVar19 + 0x1b));
            FUN_003251c0(plVar3,plVar19,uVar12,local_68 == uVar1);
            FUN_003251c0(plVar4,plVar19,uVar12,local_68 == uVar1);
            if (cVar9 == '\0') goto LAB_0032a384;
          }
          lVar13 = 0;
          if (uVar12 < *(uint *)(plVar19 + 0x57)) {
            lVar13 = plVar19[0x58] + local_80;
          }
          lVar15 = 0;
          if (uVar12 < *(uint *)(plVar19 + 99)) {
            lVar15 = plVar19[100] + local_80;
          }
          if (bVar8) {
            *(undefined8 *)(lVar13 + 0x20) = *(undefined8 *)(lVar15 + 0x20);
            *(undefined8 *)(lVar15 + 0x10) = 0;
          }
          else {
            *(undefined8 *)(lVar15 + 0x20) = *(undefined8 *)(lVar13 + 0x20);
          }
        }
LAB_0032a384:
        uVar12 = uVar12 + 1;
        lVar18 = lVar18 + 0xe0;
        local_80 = local_80 + 0x30;
      } while (uVar12 != uVar5);
    }
    if (*(char *)((long)param_1 + 0x1e) != '\0') goto LAB_00329ef0;
LAB_0032a3ac:
    if (iVar10 != 0) {
      return iVar10;
    }
LAB_0032a3b0:
    lVar13 = param_1[1];
    lVar18 = *param_1;
  }
  if (lVar13 == 0) {
    lVar13 = param_1[2];
  }
  else {
    if (param_1[2] == 0) {
      lVar13 = *(long *)(lVar18 + 0x20);
      if (lVar13 == 0) {
LAB_0032a70c:
        lVar18 = FUN_003530c0(*(undefined8 *)(lVar18 + 0x10));
        param_1[2] = lVar18;
        if (lVar18 == 0) {
          return 2;
        }
        FUN_00353800(lVar18,0);
        *(long *)param_1[1] = param_1[2];
        return 0;
      }
      param_1[2] = lVar13;
      piVar20 = (int *)(lVar13 + 0x28);
      do {
        cVar9 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar20,0x10);
        if (bVar8) {
          *piVar20 = *piVar20 + 1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      lVar13 = param_1[2];
      if (lVar13 == 0) {
        lVar18 = *param_1;
        goto LAB_0032a70c;
      }
    }
    else {
      piVar20 = (int *)(param_1[2] + 0x28);
      do {
        cVar9 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar20,0x10);
        if (bVar8) {
          *piVar20 = *piVar20 + 1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      lVar13 = param_1[2];
    }
    *(long *)param_1[1] = lVar13;
    lVar13 = param_1[2];
  }
  if (lVar13 != 0) {
    lVar15 = *(long *)(lVar18 + 0x20);
    if (lVar15 == 0) {
      *(long *)(lVar18 + 0x20) = lVar13;
    }
    else {
      piVar20 = (int *)(lVar15 + 0x28);
      do {
        iVar10 = *piVar20;
        cVar9 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar20,0x10);
        if (bVar8) {
          *piVar20 = iVar10 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if (iVar10 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(lVar15 + 0x20))(lVar15 + 0x20);
      }
      lVar13 = param_1[2];
      *(long *)(lVar18 + 0x20) = lVar13;
      if (lVar13 == 0) {
        return 0;
      }
    }
    piVar20 = (int *)(lVar13 + 0x28);
    do {
      cVar9 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar20,0x10);
      if (bVar8) {
        *piVar20 = *piVar20 + 1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
  }
  return 0;
}

