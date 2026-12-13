// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002d6ca0
// address: 0x2d6ca0
// body: available
// range: 0x2d6ca0-0x2d7893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_002d6ca0(long param_1,undefined8 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,undefined8 param_9,uint param_10,long *param_11,uint param_12,
            long param_13,long *param_14)

{
  int *piVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  long *plVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  uint uVar15;
  float fVar16;
  int local_10c;
  undefined8 local_108;
  long local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  int local_e8;
  int local_e4;
  int local_e0;
  undefined8 local_d8;
  int local_d0;
  undefined1 auStack_c8 [24];
  undefined8 *local_b0;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int iStack_98;
  int local_94;
  long local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  lVar12 = param_13;
  plVar5 = param_11;
  uVar2 = param_10;
  local_100 = 0;
  local_10c = param_5;
  local_108 = param_2;
  FUN_003937c0(param_2,&local_e8);
  *param_14 = 0;
  if ((((param_4 == 0 && local_10c == 0) && param_3 == 0) && (local_e8 == param_6)) &&
     (local_e4 == param_7)) {
    bVar6 = local_e0 == param_8;
  }
  else {
    bVar6 = false;
  }
  if (lVar12 == 0) {
LAB_002d6d44:
    iVar8 = FUN_002c1060(param_1,param_9);
    if (iVar8 == 0) {
      local_a0 = local_10c;
      local_b0 = (undefined8 *)0x0;
      local_a8 = param_3;
      local_a4 = param_4;
      local_9c = param_6;
      iStack_98 = param_7;
      local_94 = param_8;
      if (param_12 == 0) {
        uVar14 = *(undefined8 *)(param_1 + 0x79b0);
        uVar2 = *(uint *)(*(long *)(param_1 + 0xcd0) + 0x24c);
        bVar3 = *(byte *)(*(long *)(param_1 + 0xcd0) + 0x270);
        FUN_002e73c0(param_1,uVar14);
        puVar11 = (undefined8 *)FUN_0039f400(local_108);
        if ((puVar11 == (undefined8 *)*plVar5) && ((int)plVar5[2] == local_a0)) goto LAB_002d6eec;
        if (puVar11 != (undefined8 *)0x0) {
          piVar1 = (int *)(puVar11 + 1);
          do {
            iVar8 = *piVar1;
            cVar7 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar11)();
          }
        }
        uVar15 = (uint)bVar3;
        if (local_94 == 1) {
          local_28 = FUN_00393820(local_108);
          uVar10 = FUN_002f97a0(&local_28,1);
          if (((uVar10 < 0x8d) && ((*(uint *)(&DAT_013b73ac + (ulong)uVar10 * 0x10) >> 7 & 1) != 0))
             && (iVar8 = FUN_00337100(uVar14,2,0,&local_108,&param_9,&local_10c,1,bVar6), iVar8 == 0
                )) {
            local_50 = CONCAT44(local_a4,local_a8);
            local_48 = CONCAT44(iStack_98 + local_a4,local_9c + local_a8);
            switch(uVar2) {
            case 0:
              fVar16 = (float)*(uint *)(plVar5 + 1);
              if (uVar15 == 0) {
                uVar2 = *(uint *)((long)plVar5 + 0xc);
                uVar15 = uVar2 + (int)plVar5[3];
              }
              else {
                uVar15 = *(uint *)((long)plVar5 + 0xc);
                uVar2 = uVar15 + (int)plVar5[3];
              }
              local_14 = (float)uVar2;
              local_28 = CONCAT44(local_14,fVar16);
              local_c = (float)uVar15;
              local_20 = CONCAT44(local_c,fVar16);
              local_18 = (float)(*(uint *)(plVar5 + 1) + *(int *)((long)plVar5 + 0x14));
              local_10 = local_18;
              break;
            case 1:
              uVar2 = *(uint *)(plVar5 + 1);
              local_18 = (float)(uVar2 + *(int *)((long)plVar5 + 0x14));
              if (uVar15 == 0) {
                local_10 = (float)uVar2;
                fVar16 = (float)*(uint *)((long)plVar5 + 0xc);
                uVar15 = *(uint *)((long)plVar5 + 0xc) + (int)plVar5[3];
                local_20 = CONCAT44(fVar16,local_10);
              }
              else {
                uVar15 = *(uint *)((long)plVar5 + 0xc);
                local_10 = (float)uVar2;
                fVar16 = (float)(uVar15 + (int)plVar5[3]);
                local_20 = CONCAT44(fVar16,local_10);
              }
              local_28 = CONCAT44(fVar16,local_18);
              local_14 = (float)uVar15;
              local_c = local_14;
              break;
            case 2:
              fVar16 = (float)(*(uint *)(plVar5 + 1) + *(int *)((long)plVar5 + 0x14));
              if (uVar15 == 0) {
                uVar2 = *(uint *)((long)plVar5 + 0xc);
                uVar15 = uVar2 + (int)plVar5[3];
              }
              else {
                uVar15 = *(uint *)((long)plVar5 + 0xc);
                uVar2 = uVar15 + (int)plVar5[3];
              }
              local_14 = (float)uVar15;
              local_28 = CONCAT44(local_14,fVar16);
              local_c = (float)uVar2;
              local_18 = (float)*(uint *)(plVar5 + 1);
              local_20 = CONCAT44(local_c,fVar16);
              local_10 = local_18;
              break;
            case 3:
              uVar2 = *(uint *)(plVar5 + 1);
              local_18 = (float)uVar2;
              if (uVar15 == 0) {
                uVar15 = *(uint *)((long)plVar5 + 0xc);
                fVar16 = (float)(uVar15 + (int)plVar5[3]);
                local_10 = (float)(uVar2 + *(int *)((long)plVar5 + 0x14));
                local_20 = CONCAT44(fVar16,local_10);
              }
              else {
                uVar15 = *(uint *)((long)plVar5 + 0xc) + (int)plVar5[3];
                fVar16 = (float)*(uint *)((long)plVar5 + 0xc);
                local_10 = (float)(uVar2 + *(int *)((long)plVar5 + 0x14));
                local_20 = CONCAT44(fVar16,local_10);
              }
              local_28 = CONCAT44(fVar16,local_18);
              local_14 = (float)uVar15;
              local_c = local_14;
              break;
            default:
              goto switchD_002d74c4_default;
            }
            iVar8 = FUN_0032f180(uVar14,*plVar5,2,lVar12,&local_50,&local_28,(int)plVar5[2]);
            if ((iVar8 == 0) && (iVar8 = FUN_002f0fa0(param_1,uVar14), iVar8 == 0)) {
              iVar8 = FUN_0032fa00(uVar14,&local_100,1);
              iVar9 = FUN_00337100(uVar14,2,0,0,0,0,0,0);
              if ((iVar8 == 0) && (iVar8 = iVar9, iVar9 == 0)) {
                local_b0 = (undefined8 *)FUN_0039f400(local_108);
                goto LAB_002d6ee8;
              }
            }
            else {
              FUN_00337100(uVar14,2,0,0,0,0,0,0);
            }
            goto LAB_002d6f44;
          }
        }
        local_68 = plVar5[1];
        local_60 = plVar5[2];
        local_58 = plVar5[3];
        local_70 = (undefined8 *)0x0;
        iVar8 = FUN_002bb760(param_9,local_108,bVar6,&local_b0);
        if (iVar8 != 0) goto LAB_002d6f44;
        iVar8 = FUN_00285560(param_1,param_9);
        if ((iVar8 != 0) || (iVar8 = FUN_002bb440(param_1,*plVar5,lVar12,&local_70), iVar8 != 0))
        goto LAB_002d7118;
        if (bVar3 < (uVar2 == 0)) {
          iVar9 = FUN_00398980(&local_b0,&local_70);
LAB_002d71d8:
          if (iVar9 == 0) {
            if ((code *)local_b0[5] == (code *)0x0) {
              FUN_00391e80(local_b0,0,0);
            }
            else {
              (*(code *)local_b0[5])();
            }
          }
        }
        else {
          iVar8 = FUN_003934a0(local_70,0,&local_50,&local_68,&local_28);
          if (iVar8 == 0) {
            iVar8 = (int)local_48;
            uVar10 = local_48._4_4_;
            FUN_003a5360(&local_28);
            if (uVar2 < 4) {
              switch(uVar2) {
              case 0:
                lVar12 = 0;
                if (bVar3 != 0) {
                  lVar13 = (ulong)((int)local_58 - 1) * (long)(int)uVar10;
                  lVar12 = lVar13 + 7;
                  if (-1 < lVar13) {
                    lVar12 = lVar13;
                  }
                  lVar12 = lVar12 >> 3;
                }
                local_50 = local_50 + lVar12;
                local_48 = CONCAT44((-uVar15 ^ uVar10) + uVar15,(int)local_48);
                break;
              case 1:
                lVar12 = 0;
                if (uVar15 != 0) {
                  lVar12 = (ulong)((int)local_58 - 1) * (long)(int)uVar10;
                }
                lVar12 = (ulong)(local_60._4_4_ - 1) * (long)iVar8 + lVar12;
                lVar13 = lVar12 + 7;
                if (-1 < lVar12) {
                  lVar13 = lVar12;
                }
                local_50 = local_50 + (lVar13 >> 3);
                local_48 = CONCAT44(-iVar8,(-uVar15 ^ uVar10) + (uint)bVar3);
                break;
              case 2:
                lVar12 = 0;
                if (uVar15 == 0) {
                  lVar12 = (ulong)((int)local_58 - 1) * (long)(int)uVar10;
                }
                lVar12 = (ulong)(local_60._4_4_ - 1) * (long)iVar8 + lVar12;
                lVar13 = lVar12 + 7;
                if (-1 < lVar12) {
                  lVar13 = lVar12;
                }
                local_50 = local_50 + (lVar13 >> 3);
                local_48 = CONCAT44((-(uVar15 ^ 1) ^ uVar10) + (uVar15 ^ 1),-iVar8);
                break;
              case 3:
                lVar12 = 0;
                if (uVar15 == 0) {
                  lVar13 = (ulong)((int)local_58 - 1) * (long)(int)uVar10;
                  lVar12 = lVar13 + 7;
                  if (-1 < lVar13) {
                    lVar12 = lVar13;
                  }
                  lVar12 = lVar12 >> 3;
                }
                local_50 = local_50 + lVar12;
                local_48 = CONCAT44(iVar8,(-(uVar15 ^ 1) ^ uVar10) + (uVar15 ^ 1));
              }
            }
            iVar9 = FUN_00398760(&local_b0,&local_50);
            FUN_00390600(&local_28);
            goto LAB_002d71d8;
          }
          iVar9 = 1;
        }
        if (local_70 != (undefined8 *)0x0) {
          piVar1 = (int *)(local_70 + 1);
          do {
            iVar8 = *piVar1;
            cVar7 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*local_70)();
          }
        }
LAB_002d6edc:
        if (iVar9 == 1) {
          iVar8 = 2;
        }
        else {
          if (iVar9 == 0) {
LAB_002d6ee8:
            puVar11 = local_b0;
LAB_002d6eec:
            *param_14 = local_100;
            return puVar11;
          }
LAB_002d7194:
          FUN_002b8d80(param_1,3,0x23);
          iVar8 = 3;
        }
      }
      else {
        if (2 < param_12) goto LAB_002d7194;
        local_50 = 0;
        local_48 = 0;
        local_40 = 0;
        uStack_38 = 0;
        local_30 = 0;
        iVar8 = FUN_002bb760(param_9,local_108,bVar6,&local_b0);
        if (iVar8 != 0) goto LAB_002d6f44;
        FUN_002ba060(param_1,auStack_c8,param_6,param_7);
        iVar8 = FUN_002bac40(&local_50,uVar2,param_6,param_7,param_8,auStack_c8);
        if (iVar8 != 0) goto LAB_002d7118;
        if (param_12 == 1) {
          local_28 = *plVar5;
          local_20 = plVar5[1] + local_50;
          local_50 = 0;
          cVar7 = FUN_0025f6e0(param_1,&local_28,lVar12,&local_50,&local_b0,param_9,0,0,&local_100,0
                              );
          if (cVar7 == '\0') {
            if (local_b0 == (undefined8 *)0x0) {
              return (undefined8 *)0x0;
            }
            piVar1 = (int *)(local_b0 + 1);
            do {
              iVar8 = *piVar1 - param_12;
              cVar7 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar6) {
                *piVar1 = iVar8;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            goto joined_r0x002d7874;
          }
          goto LAB_002d6ee8;
        }
        iVar8 = FUN_00285560(param_1,param_9);
        if (iVar8 == 0) {
          local_90 = (long)plVar5 + local_50;
          local_f8 = local_b0[10];
          local_88 = (int)local_48;
          local_84 = local_48._4_4_;
          local_80 = (undefined4)local_40;
          local_78 = local_30;
          if (uVar2 == 0x72) {
LAB_002d6e60:
            if ((*(uint *)(&DAT_013b73ac + (ulong)uVar2 * 0x10) >> 10 & 1) == 0) {
LAB_002d7174:
              iVar9 = FUN_002bb3c0(param_1,&local_90,&local_b0,0,&local_100);
            }
            else {
              iVar9 = 0;
              cVar7 = FUN_002bb140(param_1,lVar12,&local_90,&local_b0,param_9,uVar2,&local_100);
              if (cVar7 == '\0') {
                if (local_b0 == (undefined8 *)0x0) {
                  return (undefined8 *)0x0;
                }
                piVar1 = (int *)(local_b0 + 1);
                do {
                  iVar8 = *piVar1 + -1;
                  cVar7 = '\x01';
                  bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar6) {
                    *piVar1 = iVar8;
                    cVar7 = ExclusiveMonitorsStatus();
                  }
                } while (cVar7 != '\0');
joined_r0x002d7874:
                if (iVar8 == 0) {
                  DataMemoryBarrier(3,3);
                  (*(code *)*local_b0)();
                  return (undefined8 *)0x0;
                }
                return (undefined8 *)0x0;
              }
            }
          }
          else {
            cVar7 = FUN_002fa0e0(&local_f8);
            if (cVar7 == '\0') {
              if (uVar2 < 0x8d) goto LAB_002d6e60;
              goto LAB_002d7174;
            }
            local_70 = (undefined8 *)0x0;
            local_68 = 0;
            local_f0 = 0;
            local_d8 = 0;
            local_60 = 0;
            local_58 = 0;
            local_d0 = 0;
            local_58 = FUN_002f9ce0(0x72,0,0,2,1,0);
            local_d8 = CONCAT44(iStack_98,local_9c);
            local_d0 = local_94;
            FUN_00397c40(&local_28,local_58,0,0);
            FUN_00397f00(&local_28,&local_d8,0,(long)&local_68 + 4,&local_60,&local_f0,0);
            local_68 = CONCAT44(local_68._4_4_ << 3,(int)local_28);
            local_70 = (undefined8 *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),local_f0);
            iVar8 = 3;
            if (local_70 == (undefined8 *)0x0) goto LAB_002d7118;
            FUN_002cc960(local_9c,iStack_98,local_94,&local_70,&local_90);
            iVar9 = FUN_002bb3c0(param_1,&local_70,&local_b0,0,&local_100);
            FUN_003a4640(local_70);
          }
          if ((local_100 != 0) &&
             ((iVar8 = FUN_00346a40(param_9,local_100,0,0x13), iVar8 != 0 ||
              (iVar8 = FUN_00280020(param_1,local_100), iVar8 != 0)))) goto LAB_002d7118;
          goto LAB_002d6edc;
        }
      }
LAB_002d7118:
      if (local_b0 != (undefined8 *)0x0) {
        piVar1 = (int *)(local_b0 + 1);
        do {
          iVar9 = *piVar1;
          cVar7 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar9 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar9 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*local_b0)();
        }
      }
    }
  }
  else {
    iVar8 = FUN_002c1060(param_1,lVar12);
    if (iVar8 == 0) goto LAB_002d6d44;
  }
LAB_002d6f44:
  if (local_100 != 0) {
    piVar1 = (int *)(local_100 + 0x28);
    do {
      iVar9 = *piVar1;
      cVar7 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar9 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar9 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(local_100 + 0x20))(local_100 + 0x20);
    }
  }
  FUN_002b8dc0(param_1,iVar8);
switchD_002d74c4_default:
  return (undefined8 *)0x0;
}

