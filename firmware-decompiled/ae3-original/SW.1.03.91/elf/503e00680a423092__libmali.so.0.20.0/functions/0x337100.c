// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_00337100
// address: 0x337100
// body: available
// range: 0x337100-0x337b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00337100(long *param_1,int param_2,uint param_3,long param_4,long param_5,
                undefined4 *param_6,uint param_7,uint param_8)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long *plVar12;
  long lVar13;
  uint uVar14;
  undefined8 uVar15;
  ulong uVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  ulong local_38;
  uint local_20;
  long local_8;
  
  local_20 = (uint)(((ulong)param_8 & 4) >> 2);
  switch(param_2) {
  case 0:
    plVar19 = param_1 + 0x59;
    uVar8 = *(uint *)(param_1 + 99);
    plVar18 = param_1 + 0x75;
    *(int *)((long)param_1 + 0x2cc) = param_2;
    if (uVar8 != param_7) goto LAB_0033718c;
    goto LAB_00337398;
  case 1:
  case 3:
    plVar19 = param_1 + 0x4d;
    plVar18 = param_1 + 0x6d;
    break;
  case 2:
    plVar18 = param_1 + 0x65;
    plVar19 = param_1 + (ulong)param_3 * 0xc + 0x1d;
    break;
  default:
    uRam0000000000000004 = 0;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0x337170);
    (*pcVar4)();
  }
  uVar8 = *(uint *)(plVar19 + 10);
  *(int *)((long)plVar19 + 4) = param_2;
  if (uVar8 == param_7) {
LAB_00337398:
    if (param_7 != 0) {
      if (param_6 == (undefined4 *)0x0) {
        plVar12 = (long *)(plVar19[0xb] + 8);
        lVar17 = 0;
        do {
          if (((*(long *)(param_4 + lVar17 * 8) != *plVar12) ||
              (*(long *)(param_5 + lVar17 * 8) != plVar12[2])) || ((int)plVar12[4] != 0))
          goto LAB_00337190;
          lVar17 = lVar17 + 1;
          plVar12 = plVar12 + 6;
        } while ((uint)lVar17 < uVar8);
        iVar7 = 0;
        goto LAB_00337780;
      }
      plVar12 = (long *)(plVar19[0xb] + 8);
      lVar17 = 0;
      do {
        if (((*(long *)(param_4 + lVar17 * 8) != *plVar12) ||
            (*(long *)(param_5 + lVar17 * 8) != plVar12[2])) || (param_6[lVar17] != (int)plVar12[4])
           ) goto LAB_00337190;
        lVar17 = lVar17 + 1;
        plVar12 = plVar12 + 6;
      } while ((uint)lVar17 < uVar8);
    }
    iVar7 = 0;
    goto LAB_00337780;
  }
LAB_0033718c:
  if (param_7 == 0) {
    uVar14 = 0;
    if (uVar8 != 0) {
      lVar17 = 0;
      goto LAB_003371d4;
    }
LAB_00337944:
    lVar17 = plVar18[1];
    plVar19[2] = *plVar18;
    plVar19[3] = lVar17;
    lVar17 = 0;
    lVar13 = plVar18[3];
    plVar19[4] = plVar18[2];
    plVar19[5] = lVar13;
    lVar13 = plVar18[5];
    plVar19[6] = plVar18[4];
    plVar19[7] = lVar13;
    lVar13 = plVar18[7];
    plVar19[8] = plVar18[6];
    plVar19[9] = lVar13;
LAB_0033725c:
    if (uVar14 < param_7) {
      uVar10 = FUN_003235a0(param_1[2]);
      local_8 = FUN_003a45c0(uVar10,param_7 * 0x30);
      if (local_8 == 0) {
        iVar7 = 2;
        goto LAB_003379d0;
      }
    }
    else {
      local_8 = 0;
    }
    iVar7 = FUN_003356e0(param_1,param_2,param_3,lVar17);
    if (iVar7 != 0) goto LAB_003379d0;
    if ((param_6 != (undefined4 *)0x0) && (param_7 != 0)) {
      uVar16 = 0;
      local_38 = (ulong)(param_7 - 1);
      do {
        puVar11 = (undefined8 *)FUN_0039f400(*(undefined8 *)(param_4 + uVar16 * 8));
        cVar6 = FUN_00334a00(puVar11,param_6[uVar16]);
        iVar7 = 0;
        if (cVar6 == '\0') {
          iVar7 = 3;
        }
        if (puVar11 != (undefined8 *)0x0) {
          piVar1 = (int *)(puVar11 + 1);
          do {
            iVar2 = *piVar1;
            cVar6 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar2 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar2 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar11)(puVar11);
          }
        }
        if (uVar16 == param_7 - 1) {
          if (iVar7 == 0) goto LAB_00337420;
          break;
        }
        uVar16 = uVar16 + 1;
      } while (iVar7 == 0);
      goto LAB_00337320;
    }
LAB_00337420:
    if (local_20 == 0) {
      *(uint *)((long)param_1 + 0x2d8b4) =
           *(uint *)((long)param_1 + 0x2d8b4) & (*(uint *)((long)plVar19 + 0xc) ^ 0xffffffff);
    }
    uVar16 = 0;
    if ((int)plVar19[10] != 0) {
      do {
        lVar9 = plVar19[0xb];
        lVar13 = lVar9 + uVar16 * 0x30;
        puVar11 = *(undefined8 **)(lVar13 + 8);
        if (puVar11 != (undefined8 *)0x0) {
          piVar1 = (int *)(puVar11 + 1);
          do {
            iVar7 = *piVar1;
            cVar6 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar7 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar7 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar11)();
          }
        }
        puVar11 = *(undefined8 **)(lVar13 + 0x10);
        if (puVar11 != (undefined8 *)0x0) {
          piVar1 = (int *)(puVar11 + 1);
          do {
            iVar7 = *piVar1;
            cVar6 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar7 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar7 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar11)();
          }
        }
        puVar11 = *(undefined8 **)(lVar9 + uVar16 * 0x30);
        if (puVar11 != (undefined8 *)0x0) {
          piVar1 = (int *)(puVar11 + 1);
          do {
            iVar7 = *piVar1;
            cVar6 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar7 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar7 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar11)();
          }
        }
        uVar8 = (int)uVar16 + 1;
        uVar16 = (ulong)uVar8;
      } while (uVar8 < *(uint *)(plVar19 + 10));
    }
    if (local_8 != 0) {
      FUN_003a4640(plVar19[0xb]);
      plVar19[0xb] = local_8;
    }
    *(uint *)(plVar19 + 10) = param_7;
    bVar3 = (byte)(param_8 >> 1) & 1;
    if (param_7 == 0) {
      *(char *)plVar19 = '\0';
      *(byte *)((long)plVar19 + 1) = bVar3;
      *(uint *)(param_1 + 0x86) =
           *(uint *)(param_1 + 0x86) & (*(uint *)((long)plVar19 + 0xc) ^ 0xffffffff);
    }
    else {
      if (param_6 == (undefined4 *)0x0) {
        lVar9 = 0;
        lVar13 = 0;
        do {
          uVar15 = *(undefined8 *)(param_4 + lVar9);
          puVar11 = (undefined8 *)(plVar19[0xb] + lVar13);
          uVar10 = *(undefined8 *)(param_5 + lVar9);
          lVar13 = lVar13 + 0x30;
          lVar9 = lVar9 + 8;
          puVar11[4] = 0;
          puVar11[5] = 0;
          *puVar11 = 0;
          puVar11[1] = 0;
          puVar11[2] = 0;
          puVar11[3] = 0;
          puVar11[1] = uVar15;
          puVar11[3] = uVar10;
          *(undefined1 *)((long)puVar11 + 0x2c) = 1;
          *(undefined1 *)((long)puVar11 + 0x2d) = 1;
        } while (lVar13 != ((ulong)(param_7 - 1) + 1) * 0x30);
      }
      else {
        lVar9 = 0;
        lVar13 = 0;
        do {
          uVar10 = *(undefined8 *)(param_5 + lVar9);
          puVar11 = (undefined8 *)(plVar19[0xb] + lVar13);
          uVar15 = *(undefined8 *)(param_4 + lVar9);
          lVar13 = lVar13 + 0x30;
          lVar9 = lVar9 + 8;
          *puVar11 = 0;
          puVar11[1] = 0;
          puVar11[2] = 0;
          puVar11[3] = 0;
          puVar11[4] = 0;
          puVar11[5] = 0;
          puVar11[1] = uVar15;
          puVar11[3] = uVar10;
          *(undefined4 *)(puVar11 + 5) = *param_6;
          *(undefined1 *)((long)puVar11 + 0x2c) = 1;
          *(undefined1 *)((long)puVar11 + 0x2d) = 1;
          param_6 = param_6 + 1;
        } while (lVar13 != ((ulong)(param_7 - 1) + 1) * 0x30);
      }
      *(char *)plVar19 = '\0';
      *(byte *)((long)plVar19 + 1) = bVar3;
      *(uint *)(param_1 + 0x86) = *(uint *)((long)plVar19 + 0xc) | *(uint *)(param_1 + 0x86);
    }
    if (lVar17 == 0) {
LAB_003375d8:
      uVar8 = (uint)((int)param_1[0x27] != 0);
      if ((int)param_1[0x33] != 0) {
        uVar8 = 2;
      }
      if ((int)param_1[0x3f] != 0) {
        uVar8 = 3;
      }
      if ((int)param_1[0x4b] != 0) {
        uVar8 = 4;
      }
      *(uint *)(param_1 + 0x1b) = uVar8;
      FUN_00340f60(param_1 + 0x90);
      FUN_00335f60(param_1 + 0x19);
      if (param_7 != 0) {
        lVar17 = 0;
        do {
          lVar13 = plVar19[0xb];
          puVar11 = (undefined8 *)FUN_0039f400(*(undefined8 *)(lVar13 + lVar17 + 8));
          FUN_00391e40(puVar11,lVar13 + lVar17 + 0x20);
          if (puVar11 != (undefined8 *)0x0) {
            piVar1 = (int *)(puVar11 + 1);
            do {
              iVar7 = *piVar1;
              cVar6 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar5) {
                *piVar1 = iVar7 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            if (iVar7 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar11)(puVar11);
            }
          }
          lVar17 = lVar17 + 0x30;
        } while (lVar17 != ((ulong)(param_7 - 1) + 1) * 0x30);
      }
      uVar8 = *(uint *)(param_1 + 0x27);
      if (uVar8 == 0) {
        uVar8 = *(uint *)(param_1 + 0x33);
      }
      else {
        uVar14 = *(uint *)(param_1 + 0x33);
        if ((uVar14 != 0) && (uVar14 < uVar8)) {
          uVar8 = uVar14;
        }
      }
      uVar14 = *(uint *)(param_1 + 0x3f);
      if ((uVar14 != 0) && ((uVar14 < uVar8 || (uVar8 == 0)))) {
        uVar8 = uVar14;
      }
      uVar14 = *(uint *)(param_1 + 0x4b);
      if ((uVar14 != 0) && ((uVar14 < uVar8 || (uVar8 == 0)))) {
        uVar8 = uVar14;
      }
      uVar14 = *(uint *)(param_1 + 0x57);
      if ((uVar14 != 0) && ((uVar14 < uVar8 || (uVar8 == 0)))) {
        uVar8 = uVar14;
      }
      uVar14 = *(uint *)(param_1 + 99);
      if (uVar14 == 0) {
        if (uVar8 == 0) {
          uVar8 = *(uint *)((long)param_1 + 0x3fc);
        }
      }
      else if ((uVar14 < uVar8) || (uVar8 == 0)) {
        uVar8 = uVar14;
      }
      iVar7 = FUN_00330b00(param_1,uVar8);
      if (iVar7 == 0) {
        if ((param_8 & 1) == 0) {
          *(uint *)((long)param_1 + 0x43c) =
               *(uint *)((long)plVar19 + 0xc) | *(uint *)((long)param_1 + 0x43c);
          if (param_7 == 0) goto LAB_003377d8;
          FUN_003298a0(param_1,param_2,param_3);
LAB_00337804:
          *(uint *)(param_1 + 0x51f9) =
               *(uint *)(param_1 + 0x51f9) & (*(uint *)((long)plVar19 + 0xc) ^ 0xffffffff);
        }
        else {
          *(uint *)((long)param_1 + 0x43c) =
               *(uint *)((long)param_1 + 0x43c) & (*(uint *)((long)plVar19 + 0xc) ^ 0xffffffff);
          if (param_7 == 0) {
LAB_003377d8:
            *(uint *)((long)param_1 + 0x434) =
                 *(uint *)((long)param_1 + 0x434) & (*(uint *)((long)plVar19 + 0xc) ^ 0xffffffff);
            FUN_003298a0(param_1,param_2,param_3);
          }
          else {
            FUN_003298a0(param_1,param_2,param_3);
          }
          if ((param_8 & 1) <= local_20) goto LAB_00337804;
          *(uint *)(param_1 + 0x51f9) = *(uint *)((long)plVar19 + 0xc) | *(uint *)(param_1 + 0x51f9)
          ;
        }
        FUN_0033d060(param_1 + 0x81,*(undefined4 *)((long)param_1 + 0xe4),(int)param_1[0x1c],
                     *param_1 + 0x148);
        goto LAB_00337780;
      }
      FUN_00334f20(param_1 + 0x41);
      FUN_00334f20(param_1 + 0x35);
      FUN_00334f20(param_1 + 0x29);
      FUN_00334f20(param_1 + 0x1d);
      FUN_00334f20(param_1 + 0x4d);
      FUN_00334f20(param_1 + 0x59);
    }
    else {
      plVar18 = plVar19 + 2;
      uVar10 = FUN_00393820(lVar17);
      FUN_0033c5c0(uVar10,plVar18);
      if ((param_8 >> 3 & 1) != 0) {
        thunk_FUN_00342f60(plVar18);
        FUN_0033c740(plVar18);
      }
      if ((((uint)((ulong)plVar19[2] >> 0x17) & 0xf) != 0xc) ||
         (((uint)((ulong)plVar19[2] >> 0x20) & 7) != 1)) goto LAB_003375d8;
      uVar8 = *(uint *)((long)param_1 + 0xf4);
      uVar14 = *(uint *)(param_1 + 0x86);
      if ((uVar8 == (uVar8 & uVar14)) &&
         (((uVar8 != *(uint *)((long)plVar19 + 0xc) && (((ulong)param_1[0x1f] >> 0x17 & 0xf) != 0))
          && (((uint)((ulong)param_1[0x1f] >> 0x20) & 7) == 1)))) {
        iVar7 = 3;
      }
      else {
        uVar8 = *(uint *)((long)param_1 + 0x154);
        if (((uVar8 == (uVar8 & uVar14)) && (uVar8 != *(uint *)((long)plVar19 + 0xc))) &&
           ((((ulong)param_1[0x2b] >> 0x17 & 0xf) != 0 &&
            (((uint)((ulong)param_1[0x2b] >> 0x20) & 7) == 1)))) {
          iVar7 = 3;
        }
        else {
          uVar8 = *(uint *)((long)param_1 + 0x1b4);
          if (((uVar8 == (uVar8 & uVar14)) && (uVar8 != *(uint *)((long)plVar19 + 0xc))) &&
             ((((ulong)param_1[0x37] >> 0x17 & 0xf) != 0 &&
              (((uint)((ulong)param_1[0x37] >> 0x20) & 7) == 1)))) {
            iVar7 = 3;
          }
          else {
            uVar8 = *(uint *)((long)param_1 + 0x214);
            if ((((uVar8 != (uVar8 & uVar14)) || (uVar8 == *(uint *)((long)plVar19 + 0xc))) ||
                (((ulong)param_1[0x43] >> 0x17 & 0xf) == 0)) ||
               (((uint)((ulong)param_1[0x43] >> 0x20) & 7) != 1)) goto LAB_003375d8;
            iVar7 = 3;
          }
        }
      }
    }
    local_8 = 0;
    FUN_0033d060(param_1 + 0x81,*(undefined4 *)((long)param_1 + 0xe4),(int)param_1[0x1c],
                 *param_1 + 0x148);
  }
  else {
LAB_00337190:
    lVar13 = 0;
    lVar17 = 0;
    do {
      lVar9 = *(long *)(param_4 + lVar13 * 8);
      piVar1 = (int *)(lVar9 + 8);
      do {
        cVar6 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = *piVar1 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      bVar5 = lVar13 == 0;
      lVar13 = lVar13 + 1;
      if (bVar5) {
        lVar17 = lVar9;
      }
    } while ((uint)lVar13 < param_7);
    uVar14 = 0;
    if ((int)plVar19[10] == 0) {
LAB_00337258:
      if (lVar17 == 0) goto LAB_00337944;
      goto LAB_0033725c;
    }
LAB_003371d4:
    uVar8 = *(uint *)((long)plVar19 + 0xc);
    bVar5 = (uVar8 & *(uint *)((long)param_1 + 0x43c)) == 0;
    if (local_20 == 0) {
      if (((bVar5) && ((char)*plVar19 != '\0')) && (iVar7 = FUN_0032fa00(param_1,0,1,0), iVar7 != 0)
         ) goto LAB_00337894;
LAB_00337248:
      if (param_2 == 2) {
        *(undefined1 *)((long)param_1 + 0x45a) = 1;
        uVar14 = *(uint *)(plVar19 + 10);
      }
      else {
        uVar14 = *(uint *)(plVar19 + 10);
      }
      goto LAB_00337258;
    }
    if ((((bVar5) && (*(int *)((long)param_1 + 0xdc) == *(int *)((long)param_1 + 0x3f4) + 1)) &&
        ((int)param_1[0x1c] == (int)param_1[0x7f] + 1)) &&
       (*(char *)((long)param_1 + 0x41c) == '\0')) {
LAB_00337234:
      *(uint *)((long)param_1 + 0x434) =
           uVar8 & *(uint *)(param_1 + 0x86) | *(uint *)((long)param_1 + 0x434);
      goto LAB_00337248;
    }
    iVar7 = FUN_00326f20(param_1,uVar8,0);
    if (iVar7 == 0) {
      FUN_003307a0(param_1);
      iVar7 = FUN_0032d8a0(param_1,1);
      if (iVar7 == 0) {
        uVar8 = *(uint *)((long)plVar19 + 0xc);
        goto LAB_00337234;
      }
    }
LAB_00337894:
    local_8 = 0;
LAB_003379d0:
    if (param_7 != 0) {
      local_38 = (ulong)(param_7 - 1);
LAB_00337320:
      lVar17 = 0;
      do {
        puVar11 = *(undefined8 **)(param_4 + lVar17);
        if (puVar11 != (undefined8 *)0x0) {
          piVar1 = (int *)(puVar11 + 1);
          do {
            iVar2 = *piVar1;
            cVar6 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar2 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar2 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar11)();
          }
        }
        lVar17 = lVar17 + 8;
      } while (lVar17 != (local_38 + 1) * 8);
    }
  }
  FUN_003a4640(local_8);
LAB_00337780:
  FUN_00330f00(param_1,0);
  return iVar7;
}

