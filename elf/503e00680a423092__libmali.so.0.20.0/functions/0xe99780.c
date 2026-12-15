// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e99780
// address: 0xe99780
// body: available
// range: 0xe99780-0xe9a31b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e99780(uint param_1,long *param_2)

{
  ulong uVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  uint uVar12;
  ulong uVar13;
  void *local_a0;
  uint local_98;
  long *local_90;
  uint local_88;
  undefined4 local_84;
  long local_80 [16];
  
  if ((char)param_2[2] == '\r') {
    cVar2 = FUN_00f04408(*param_2,8);
    if (cVar2 != '\0') {
      uVar13 = (ulong)param_1;
      if (*(uint *)(param_2 + 4) < 0x41) {
        uVar12 = (uint)param_2[3];
      }
      else {
        uVar12 = (uint)*(undefined8 *)param_2[3];
      }
      local_90 = local_80;
      local_88 = 0;
      local_84 = 0x10;
      if (0x10 < uVar13) {
        FUN_00ffe354(&local_90,local_90,uVar13,1);
      }
      local_88 = param_1;
      memset(local_90,uVar12 & 0xff,uVar13);
      uVar5 = FUN_00f0e9b0(param_2);
      uVar5 = FUN_00e92f4c(uVar5,local_90,local_88);
      goto LAB_00e9985c;
    }
    cVar2 = FUN_00f04408(*param_2,0x10);
    if (cVar2 == '\0') {
      cVar2 = FUN_00f04408(*param_2,0x20);
      if (cVar2 == '\0') {
        uVar13 = (ulong)param_1;
        if (*(uint *)(param_2 + 4) < 0x41) {
          lVar7 = param_2[3];
        }
        else {
          lVar7 = *(long *)param_2[3];
        }
        local_90 = local_80;
        local_84 = 0x10;
        local_88 = 0;
        if (0x10 < uVar13) {
          FUN_00ffe354(&local_90,local_90,uVar13,8);
        }
        if (local_90 + uVar13 != local_90) {
          plVar11 = local_90 + 1;
          uVar10 = (ulong)local_90 >> 3 & 1;
          uVar8 = (ulong)((long)(local_90 + uVar13) - (long)plVar11) >> 3;
          uVar13 = uVar8 + 1;
          if (uVar13 < uVar10) {
            uVar10 = uVar13;
          }
          if (uVar13 < 7) {
            uVar10 = uVar13;
LAB_00e99dec:
            *local_90 = lVar7;
            if (uVar10 != 1) {
              local_90[1] = lVar7;
              plVar11 = local_90 + 2;
              if (uVar10 != 2) {
                local_90[2] = lVar7;
                plVar11 = local_90 + 3;
                if (uVar10 != 3) {
                  local_90[3] = lVar7;
                  plVar11 = local_90 + 4;
                  if (uVar10 != 4) {
                    local_90[4] = lVar7;
                    plVar11 = local_90 + 5;
                    if (uVar10 == 6) {
                      local_90[5] = lVar7;
                      plVar11 = local_90 + 6;
                    }
                  }
                }
              }
            }
            if (uVar13 == uVar10) goto LAB_00e99e90;
          }
          else {
            if (uVar10 != 0) goto LAB_00e99dec;
            plVar11 = local_90;
          }
          uVar1 = ((uVar13 - uVar10) - 2 >> 1) + 1;
          if (uVar8 != uVar10) {
            uVar8 = 0;
            plVar9 = local_90 + uVar10;
            do {
              plVar9[1] = lVar7;
              *plVar9 = lVar7;
              uVar8 = uVar8 + 1;
              plVar9 = plVar9 + 2;
            } while (uVar8 < uVar1);
            plVar11 = plVar11 + uVar1 * 2;
            if (uVar13 - uVar10 == uVar1 * 2) goto LAB_00e99e90;
          }
          *plVar11 = lVar7;
        }
LAB_00e99e90:
        local_88 = param_1;
        uVar5 = FUN_00f0e9b0(param_2);
        uVar5 = FUN_00e92ff4(uVar5,local_90,local_88);
        goto LAB_00e9985c;
      }
      uVar13 = (ulong)param_1;
      if (*(uint *)(param_2 + 4) < 0x41) {
        uVar4 = (undefined4)param_2[3];
      }
      else {
        uVar4 = (undefined4)*(undefined8 *)param_2[3];
      }
      local_90 = local_80;
      local_84 = 0x10;
      local_88 = 0;
      if (0x10 < uVar13) {
        FUN_00ffe354(&local_90,local_90,uVar13,4);
      }
      plVar11 = (long *)((long)local_90 + uVar13 * 4);
      if (plVar11 != local_90) {
        plVar9 = (long *)((long)local_90 + 4);
        uVar8 = (ulong)((long)plVar11 - (long)plVar9) >> 2;
        uVar10 = -((ulong)local_90 >> 2 & 3) & 3;
        uVar13 = uVar8 + 1;
        if (uVar13 < uVar10) {
          uVar10 = uVar13;
        }
        if (uVar13 < 7) {
          uVar10 = uVar13;
LAB_00e99b20:
          *(undefined4 *)local_90 = uVar4;
          if (uVar10 != 1) {
            *(undefined4 *)((long)local_90 + 4) = uVar4;
            plVar9 = local_90 + 1;
            if (uVar10 != 2) {
              *(undefined4 *)(local_90 + 1) = uVar4;
              plVar9 = (long *)((long)local_90 + 0xc);
              if (uVar10 != 3) {
                *(undefined4 *)((long)local_90 + 0xc) = uVar4;
                plVar9 = local_90 + 2;
                if (uVar10 != 4) {
                  *(undefined4 *)(local_90 + 2) = uVar4;
                  plVar9 = (long *)((long)local_90 + 0x14);
                  if (uVar10 == 6) {
                    *(undefined4 *)((long)local_90 + 0x14) = uVar4;
                    plVar9 = local_90 + 3;
                  }
                }
              }
            }
          }
          if (uVar10 == uVar13) goto LAB_00e99be8;
        }
        else {
          if (uVar10 != 0) goto LAB_00e99b20;
          plVar9 = local_90;
        }
        uVar1 = ((uVar13 - uVar10) - 4 >> 2) + 1;
        if (2 < uVar8 - uVar10) {
          uVar8 = 0;
          puVar6 = (undefined8 *)((long)local_90 + uVar10 * 4);
          do {
            puVar6[1] = CONCAT44(uVar4,uVar4);
            *puVar6 = CONCAT44(uVar4,uVar4);
            uVar8 = uVar8 + 1;
            puVar6 = puVar6 + 2;
          } while (uVar8 < uVar1);
          plVar9 = plVar9 + uVar1 * 2;
          if (uVar13 - uVar10 == uVar1 * 4) goto LAB_00e99be8;
        }
        *(undefined4 *)plVar9 = uVar4;
        if ((plVar11 != (long *)((long)plVar9 + 4)) &&
           (*(undefined4 *)((long)plVar9 + 4) = uVar4, plVar11 != plVar9 + 1)) {
          *(undefined4 *)(plVar9 + 1) = uVar4;
        }
      }
LAB_00e99be8:
      local_88 = param_1;
      uVar5 = FUN_00f0e9b0(param_2);
      uVar5 = FUN_00e92fbc(uVar5,local_90,local_88);
      goto LAB_00e9985c;
    }
    uVar13 = (ulong)param_1;
    if (*(uint *)(param_2 + 4) < 0x41) {
      uVar3 = (undefined2)param_2[3];
    }
    else {
      uVar3 = (undefined2)*(undefined8 *)param_2[3];
    }
    local_90 = local_80;
    local_84 = 0x10;
    local_88 = 0;
    if (0x10 < uVar13) {
      FUN_00ffe354(&local_90,local_90,uVar13,2);
    }
    plVar11 = (long *)((long)local_90 + uVar13 * 2);
    if (local_90 != plVar11) {
      plVar9 = (long *)((long)local_90 + 2);
      uVar8 = (ulong)((long)plVar11 - (long)plVar9) >> 1;
      uVar10 = -((ulong)local_90 >> 1 & 7) & 7;
      uVar13 = uVar8 + 1;
      if (uVar13 < uVar10) {
        uVar10 = uVar13;
      }
      if (uVar13 < 0xb) {
        uVar10 = uVar13;
LAB_00e99920:
        *(undefined2 *)local_90 = uVar3;
        if (uVar10 != 1) {
          *(undefined2 *)((long)local_90 + 2) = uVar3;
          plVar9 = (long *)((long)local_90 + 4);
          if (uVar10 != 2) {
            *(undefined2 *)((long)local_90 + 4) = uVar3;
            plVar9 = (long *)((long)local_90 + 6);
            if (uVar10 != 3) {
              *(undefined2 *)((long)local_90 + 6) = uVar3;
              plVar9 = local_90 + 1;
              if (uVar10 != 4) {
                *(undefined2 *)(local_90 + 1) = uVar3;
                plVar9 = (long *)((long)local_90 + 10);
                if (uVar10 != 5) {
                  *(undefined2 *)((long)local_90 + 10) = uVar3;
                  plVar9 = (long *)((long)local_90 + 0xc);
                  if (uVar10 != 6) {
                    *(undefined2 *)((long)local_90 + 0xc) = uVar3;
                    plVar9 = (long *)((long)local_90 + 0xe);
                    if (uVar10 != 7) {
                      *(undefined2 *)((long)local_90 + 0xe) = uVar3;
                      plVar9 = local_90 + 2;
                      if (uVar10 != 8) {
                        *(undefined2 *)(local_90 + 2) = uVar3;
                        plVar9 = (long *)((long)local_90 + 0x12);
                        if (uVar10 == 10) {
                          *(undefined2 *)((long)local_90 + 0x12) = uVar3;
                          plVar9 = (long *)((long)local_90 + 0x14);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        if (uVar10 == uVar13) goto LAB_00e99a70;
      }
      else {
        if (uVar10 != 0) goto LAB_00e99920;
        plVar9 = local_90;
      }
      uVar1 = ((uVar13 - uVar10) - 8 >> 3) + 1;
      if (6 < uVar8 - uVar10) {
        uVar8 = 0;
        puVar6 = (undefined8 *)((long)local_90 + uVar10 * 2);
        do {
          puVar6[1] = CONCAT26(uVar3,CONCAT24(uVar3,CONCAT22(uVar3,uVar3)));
          *puVar6 = CONCAT26(uVar3,CONCAT24(uVar3,CONCAT22(uVar3,uVar3)));
          uVar8 = uVar8 + 1;
          puVar6 = puVar6 + 2;
        } while (uVar8 < uVar1);
        plVar9 = plVar9 + uVar1 * 2;
        if (uVar13 - uVar10 == uVar1 * 8) goto LAB_00e99a70;
      }
      *(undefined2 *)plVar9 = uVar3;
      if (((((plVar11 != (long *)((long)plVar9 + 2)) &&
            (*(undefined2 *)((long)plVar9 + 2) = uVar3, plVar11 != (long *)((long)plVar9 + 4))) &&
           (*(undefined2 *)((long)plVar9 + 4) = uVar3, plVar11 != (long *)((long)plVar9 + 6))) &&
          ((*(undefined2 *)((long)plVar9 + 6) = uVar3, plVar11 != plVar9 + 1 &&
           (*(undefined2 *)(plVar9 + 1) = uVar3, plVar11 != (long *)((long)plVar9 + 10))))) &&
         (*(undefined2 *)((long)plVar9 + 10) = uVar3, plVar11 != (long *)((long)plVar9 + 0xc))) {
        *(undefined2 *)((long)plVar9 + 0xc) = uVar3;
      }
    }
LAB_00e99a70:
    local_88 = param_1;
    uVar5 = FUN_00f0e9b0(param_2);
    uVar5 = FUN_00e92f84(uVar5,local_90,local_88);
    goto LAB_00e9985c;
  }
  if ((char)param_2[2] != '\x0e') {
LAB_00e997ac:
    uVar5 = FUN_00e9822c(param_1,param_2);
    return uVar5;
  }
  cVar2 = *(char *)(*param_2 + 8);
  if (cVar2 != '\x01') {
    if (cVar2 != '\x02') {
      if (cVar2 != '\x03') goto LAB_00e997ac;
      uVar13 = (ulong)param_1;
      FUN_007c4da8(&local_a0,param_2 + 3);
      lVar7 = FUN_00e8e844(&local_a0);
      local_88 = 0;
      local_90 = local_80;
      local_84 = 0x10;
      if (0x10 < uVar13) {
        FUN_00ffe354(&local_90,local_90,uVar13,8);
      }
      if (local_90 != local_90 + uVar13) {
        plVar11 = local_90 + 1;
        uVar10 = (ulong)local_90 >> 3 & 1;
        uVar8 = (ulong)((long)(local_90 + uVar13) - (long)plVar11) >> 3;
        uVar13 = uVar8 + 1;
        if (uVar13 < uVar10) {
          uVar10 = uVar13;
        }
        if (uVar13 < 7) {
          uVar10 = uVar13;
LAB_00e99c9c:
          *local_90 = lVar7;
          if (uVar10 != 1) {
            local_90[1] = lVar7;
            plVar11 = local_90 + 2;
            if (uVar10 != 2) {
              local_90[2] = lVar7;
              plVar11 = local_90 + 3;
              if (uVar10 != 3) {
                local_90[3] = lVar7;
                plVar11 = local_90 + 4;
                if (uVar10 != 4) {
                  local_90[4] = lVar7;
                  plVar11 = local_90 + 5;
                  if (uVar10 == 6) {
                    local_90[5] = lVar7;
                    plVar11 = local_90 + 6;
                  }
                }
              }
            }
          }
          if (uVar13 == uVar10) goto LAB_00e99d40;
        }
        else {
          if (uVar10 != 0) goto LAB_00e99c9c;
          plVar11 = local_90;
        }
        uVar1 = ((uVar13 - uVar10) - 2 >> 1) + 1;
        if (uVar8 != uVar10) {
          uVar8 = 0;
          plVar9 = local_90 + uVar10;
          do {
            plVar9[1] = lVar7;
            *plVar9 = lVar7;
            uVar8 = uVar8 + 1;
            plVar9 = plVar9 + 2;
          } while (uVar8 < uVar1);
          plVar11 = plVar11 + uVar1 * 2;
          if (uVar13 - uVar10 == uVar1 * 2) goto LAB_00e99d40;
        }
        *plVar11 = lVar7;
      }
LAB_00e99d40:
      local_88 = param_1;
      if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
        operator_delete__(local_a0);
      }
      uVar5 = FUN_00f0e9b0(param_2);
      uVar5 = FUN_00e9309c(uVar5,local_90,local_88);
      goto LAB_00e9985c;
    }
    uVar13 = (ulong)param_1;
    FUN_007c4da8(&local_a0,param_2 + 3);
    uVar4 = FUN_00e8e844(&local_a0);
    local_88 = 0;
    local_90 = local_80;
    local_84 = 0x10;
    if (0x10 < uVar13) {
      FUN_00ffe354(&local_90,local_90,uVar13,4);
    }
    plVar11 = (long *)((long)local_90 + uVar13 * 4);
    if (local_90 != plVar11) {
      plVar9 = (long *)((long)local_90 + 4);
      uVar8 = (ulong)((long)plVar11 - (long)plVar9) >> 2;
      uVar10 = -((ulong)local_90 >> 2 & 3) & 3;
      uVar13 = uVar8 + 1;
      if (uVar13 < uVar10) {
        uVar10 = uVar13;
      }
      if (uVar13 < 7) {
        uVar10 = uVar13;
LAB_00e9a158:
        *(undefined4 *)local_90 = uVar4;
        if (uVar10 != 1) {
          *(undefined4 *)((long)local_90 + 4) = uVar4;
          plVar9 = local_90 + 1;
          if (uVar10 != 2) {
            *(undefined4 *)(local_90 + 1) = uVar4;
            plVar9 = (long *)((long)local_90 + 0xc);
            if (uVar10 != 3) {
              *(undefined4 *)((long)local_90 + 0xc) = uVar4;
              plVar9 = local_90 + 2;
              if (uVar10 != 4) {
                *(undefined4 *)(local_90 + 2) = uVar4;
                plVar9 = (long *)((long)local_90 + 0x14);
                if (uVar10 == 6) {
                  *(undefined4 *)((long)local_90 + 0x14) = uVar4;
                  plVar9 = local_90 + 3;
                }
              }
            }
          }
        }
        if (uVar13 == uVar10) goto LAB_00e9a220;
      }
      else {
        if (uVar10 != 0) goto LAB_00e9a158;
        plVar9 = local_90;
      }
      uVar1 = ((uVar13 - uVar10) - 4 >> 2) + 1;
      if (2 < uVar8 - uVar10) {
        uVar8 = 0;
        puVar6 = (undefined8 *)((long)local_90 + uVar10 * 4);
        do {
          puVar6[1] = CONCAT44(uVar4,uVar4);
          *puVar6 = CONCAT44(uVar4,uVar4);
          uVar8 = uVar8 + 1;
          puVar6 = puVar6 + 2;
        } while (uVar8 < uVar1);
        plVar9 = plVar9 + uVar1 * 2;
        if (uVar13 - uVar10 == uVar1 * 4) goto LAB_00e9a220;
      }
      *(undefined4 *)plVar9 = uVar4;
      if ((plVar11 != (long *)((long)plVar9 + 4)) &&
         (*(undefined4 *)((long)plVar9 + 4) = uVar4, plVar11 != plVar9 + 1)) {
        *(undefined4 *)(plVar9 + 1) = uVar4;
      }
    }
LAB_00e9a220:
    local_88 = param_1;
    if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
      operator_delete__(local_a0);
    }
    uVar5 = FUN_00f0e9b0(param_2);
    uVar5 = FUN_00e93064(uVar5,local_90,local_88);
    goto LAB_00e9985c;
  }
  uVar13 = (ulong)param_1;
  FUN_007c4da8(&local_a0,param_2 + 3);
  uVar3 = FUN_00e8e844(&local_a0);
  local_88 = 0;
  local_90 = local_80;
  local_84 = 0x10;
  if (0x10 < uVar13) {
    FUN_00ffe354(&local_90,local_90,uVar13,2);
  }
  plVar11 = (long *)((long)local_90 + uVar13 * 2);
  if (plVar11 != local_90) {
    plVar9 = (long *)((long)local_90 + 2);
    uVar8 = (ulong)((long)plVar11 - (long)plVar9) >> 1;
    uVar10 = -((ulong)local_90 >> 1 & 7) & 7;
    uVar13 = uVar8 + 1;
    if (uVar13 < uVar10) {
      uVar10 = uVar13;
    }
    if (uVar13 < 0xb) {
      uVar10 = uVar13;
LAB_00e99f50:
      *(undefined2 *)local_90 = uVar3;
      if (uVar10 != 1) {
        *(undefined2 *)((long)local_90 + 2) = uVar3;
        plVar9 = (long *)((long)local_90 + 4);
        if (uVar10 != 2) {
          *(undefined2 *)((long)local_90 + 4) = uVar3;
          plVar9 = (long *)((long)local_90 + 6);
          if (uVar10 != 3) {
            *(undefined2 *)((long)local_90 + 6) = uVar3;
            plVar9 = local_90 + 1;
            if (uVar10 != 4) {
              *(undefined2 *)(local_90 + 1) = uVar3;
              plVar9 = (long *)((long)local_90 + 10);
              if (uVar10 != 5) {
                *(undefined2 *)((long)local_90 + 10) = uVar3;
                plVar9 = (long *)((long)local_90 + 0xc);
                if (uVar10 != 6) {
                  *(undefined2 *)((long)local_90 + 0xc) = uVar3;
                  plVar9 = (long *)((long)local_90 + 0xe);
                  if (uVar10 != 7) {
                    *(undefined2 *)((long)local_90 + 0xe) = uVar3;
                    plVar9 = local_90 + 2;
                    if (uVar10 != 8) {
                      *(undefined2 *)(local_90 + 2) = uVar3;
                      plVar9 = (long *)((long)local_90 + 0x12);
                      if (uVar10 == 10) {
                        *(undefined2 *)((long)local_90 + 0x12) = uVar3;
                        plVar9 = (long *)((long)local_90 + 0x14);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      if (uVar13 == uVar10) goto LAB_00e9a0a0;
    }
    else {
      if (uVar10 != 0) goto LAB_00e99f50;
      plVar9 = local_90;
    }
    uVar1 = ((uVar13 - uVar10) - 8 >> 3) + 1;
    if (6 < uVar8 - uVar10) {
      uVar8 = 0;
      puVar6 = (undefined8 *)((long)local_90 + uVar10 * 2);
      do {
        puVar6[1] = CONCAT26(uVar3,CONCAT24(uVar3,CONCAT22(uVar3,uVar3)));
        *puVar6 = CONCAT26(uVar3,CONCAT24(uVar3,CONCAT22(uVar3,uVar3)));
        uVar8 = uVar8 + 1;
        puVar6 = puVar6 + 2;
      } while (uVar8 < uVar1);
      plVar9 = plVar9 + uVar1 * 2;
      if (uVar13 - uVar10 == uVar1 * 8) goto LAB_00e9a0a0;
    }
    *(undefined2 *)plVar9 = uVar3;
    if ((((plVar11 != (long *)((long)plVar9 + 2)) &&
         (*(undefined2 *)((long)plVar9 + 2) = uVar3, plVar11 != (long *)((long)plVar9 + 4))) &&
        (*(undefined2 *)((long)plVar9 + 4) = uVar3, plVar11 != (long *)((long)plVar9 + 6))) &&
       (((*(undefined2 *)((long)plVar9 + 6) = uVar3, plVar11 != plVar9 + 1 &&
         (*(undefined2 *)(plVar9 + 1) = uVar3, plVar11 != (long *)((long)plVar9 + 10))) &&
        (*(undefined2 *)((long)plVar9 + 10) = uVar3, plVar11 != (long *)((long)plVar9 + 0xc))))) {
      *(undefined2 *)((long)plVar9 + 0xc) = uVar3;
    }
  }
LAB_00e9a0a0:
  local_88 = param_1;
  if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
    operator_delete__(local_a0);
  }
  uVar5 = FUN_00f0e9b0(param_2);
  uVar5 = FUN_00e9302c(uVar5,local_90,local_88);
LAB_00e9985c:
  if (local_90 == local_80) {
    return uVar5;
  }
  free(local_90);
  return uVar5;
}

